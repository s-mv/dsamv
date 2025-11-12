PS = 550A
CXX = clang++

run: out/$(PS).out | out
	@mkdir -p out
	@out/$(PS).out < txt/$(PS).txt
	@echo ""

out/$(PS).out: cpp/$(PS).cpp | out 
	@$(CXX) cpp/$(PS).cpp -o out/$(PS).out

new: txt
	@if [ -f cpp/$(PS).cpp ]; then \
		echo "cpp/$(PS).cpp already exists. Aborting."; \
	else \
		cp template.cpp cpp/$(PS).cpp; \
	fi
	@touch txt/$(PS).txt

new-force: txt
	@cp template.cpp cpp/$(PS).cpp
	@touch txt/$(PS).txt

txt:
	@mkdir -p txt

out:
	@mkdir -p out

clean:
	@rm -rf out/*.out

.PHONY: run new clean

