PS  = 550A
CXX = clang++

CONTEST := $(shell echo $(PS) | sed 's/[A-Z]//')
PROB    := $(shell echo $(PS) | sed 's/[0-9]*//')
PAD     := $(shell printf "%04d" $(CONTEST))
TOP     := $(shell echo $(PAD) | cut -c1-2)

CPP = cpp/$(TOP)/$(CONTEST)/$(PROB).cpp
TXT = txt/$(TOP)/$(CONTEST)/$(PROB).txt
OUT = out/$(TOP)/$(CONTEST)/$(PROB).out


run: $(OUT)
	@$(OUT) < $(TXT)
	@echo ""

$(OUT): $(CPP)
	@mkdir -p $(dir $(OUT))
	@$(CXX) $(CPP) -o $(OUT)

new:
	@if [ -f $(CPP) ]; then \
		echo "$(CPP) already exists. Aborting."; \
	else \
		mkdir -p $(dir $(CPP)) $(dir $(TXT)); \
		cp template.cpp $(CPP); \
		touch $(TXT); \
	fi

new-force:
	@mkdir -p $(dir $(CPP)) $(dir $(TXT))
	@cp template.cpp $(CPP)
	@touch $(TXT)

clean:
	@rm -rf out

.PHONY: run new new-force clean

