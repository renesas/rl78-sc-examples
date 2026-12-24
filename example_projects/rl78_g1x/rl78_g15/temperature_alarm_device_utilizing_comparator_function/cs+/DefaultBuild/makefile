################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include makefile.init

RM := rm -rf *.sni *.dbg *.lst *.lis *.lpp *.map *.x *.lbp *.h *.bls *.libelf *.rel *.lbk *.abs *.prn *.mi *.fsy *.ud *.udm 1st/*.abs 1st/*.fsy

# All of the sources participating in the build are defined here
-include sources.mk
-include Smart\ Configurator/general/subdir.mk
-include Smart\ Configurator/r_bsp/board/generic_rl78_g15/subdir.mk
-include Smart\ Configurator/Config_COMP0/subdir.mk
-include subdir.mk
-include Smart\ Configurator/Config_PCLBUZ0/subdir.mk
-include Smart\ Configurator/r_bsp/mcu/all/subdir.mk
-include Smart\ Configurator/r_bsp/mcu/rl78_g15/subdir.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif 
ifneq ($(strip $(C_UPPER_DEPS)),)
-include $(C_UPPER_DEPS)
endif 
ifneq ($(strip $(CPP_DEPS)),)
-include $(CPP_DEPS)
endif 
ifneq ($(strip $(CXX_DEPS)),)
-include $(CXX_DEPS)
endif 
ifneq ($(strip $(CC_DEPS)),)
-include $(CC_DEPS)
endif 
ifneq ($(strip $(C++_DEPS)),)
-include $(C++_DEPS)
endif 
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif 
ifneq ($(strip $(ASM_DEPS)),)
-include $(ASM_DEPS)
endif 
ifneq ($(strip $(SX_DEPS)),)
-include $(SX_DEPS)
endif 
ifneq ($(strip $(JMP_DEPS)),)
-include $(JMP_DEPS)
endif 
ifneq ($(strip $(SRC_DEPS)),)
-include $(SRC_DEPS)
endif 
ifneq ($(strip $(PP_DEPS)),)
-include $(PP_DEPS)
endif 
ifneq ($(strip $(P_DEPS)),)
-include $(P_DEPS)
endif 
ifneq ($(strip $(FSY_DEPS)),)
-include $(FSY_DEPS)
endif 
endif

ifneq ($(strip $(SRC_UPPER_SRCS)),)
ALL_ASMS += $(SRC_UPPER_SRCS) 
endif
ifneq ($(strip $(SRC_SRCS)),)
ALL_ASMS += $(SRC_SRCS) 
endif
ifneq ($(strip $(S_UPPER_SRCS)),)
ALL_ASMS += $(S_UPPER_SRCS) 
endif
ifneq ($(strip $(S_SRCS)),)
ALL_ASMS += $(S_SRCS) 
endif


-include ../makefile.defs

# Add inputs and outputs from these tool invocations to the build variables
LINKER_OUTPUT_OUTPUTS += \
r01an6913.abs

CONVERTOR_OUTPUT_OUTPUTS += \
r01an6913.mot

OBJS := \
$(COMPILER_OBJS) \
$(INDIVIDUAL_COMPILER_OBJS) \
$(ASSEMBLER_OBJS) \
$(CUSTOM_OBJS)


# All Target
all: $(CONVERTOR_OUTPUT_OUTPUTS) r01an6913.x r01an6913.udm

	@echo 'Build complete.'

r01an6913.mot: $(LINKER_OUTPUT_OUTPUTS) 
	@echo 'Invoking: Converter'
	@echo 'Building target:'
	@echo Converterr01an6913.tmp=
	@sed -e "s/^/    /" "Converterr01an6913.tmp"
	rlink "r01an6913.abs" -subcommand="Converterr01an6913.tmp"
	@echo 'Finished building target:'
	@echo ''


r01an6913.abs: $(OBJS)  $(ALL_ASMS)
	@echo 'Invoking: Linker'
	@echo Linkerr01an6913.tmp=
	@sed -e "s/^/    /" "Linkerr01an6913.tmp"
	rlink -subcommand="Linkerr01an6913.tmp"
	@echo 'Finished building:'
	@echo ''


r01an6913.x: r01an6913.abs
		-C:\Users\a5134608\.eclipse\com.renesas.platform_159243414\Utilities\\ccrl\renesas_cc_converter r01an6913.abs r01an6913.x

r01an6913.udm: $(LINKER_OUTPUT_OUTPUTS) $(CONVERTOR_OUTPUT_OUTPUTS)
	udcollector -subcommand=udSubcommand.tmp -output=r01an6913.udm

# Other Targets
clean:
	-$(RM) $(LINKER_OUTPUT_OUTPUTS) $(CONVERTOR_OUTPUT_OUTPUTS)
ifneq ($(strip $(OBJS)),)
	-$(file > clean_OBJS.tmp, $(OBJS))
	-@xargs -s 4000 -t -a clean_OBJS.tmp rm -rf
	-@rm -rf clean_OBJS.tmp
endif
ifneq ($(strip $(C_DEPS)),)
	-$(file > clean_C_DEPS.tmp, $(C_DEPS))
	-@xargs -s 4000 -t -a clean_C_DEPS.tmp rm -rf
	-@rm -rf clean_C_DEPS.tmp
endif
ifneq ($(strip $(CPP_DEPS)),)
	-$(file > clean_CPP_DEPS.tmp, $(CPP_DEPS))
	-@xargs -s 4000 -t -a clean_CPP_DEPS.tmp rm -rf
	-@rm -rf clean_CPP_DEPS.tmp
endif
ifneq ($(strip $(ASM_DEPS)),)
	-$(file > clean_ASM_DEPS.tmp, $(ASM_DEPS))
	-@xargs -s 4000 -t -a clean_ASM_DEPS.tmp rm -rf
	-@rm -rf clean_ASM_DEPS.tmp
endif
ifneq ($(strip $(DSP_DEPS)),)
	-$(file > clean_DSP_DEPS.tmp, $(DSP_DEPS))
	-@xargs -s 4000 -t -a clean_DSP_DEPS.tmp rm -rf
	-@rm -rf clean_DSP_DEPS.tmp
endif
	-rm -rf Smart?Configurator/general/*.asm Smart?Configurator/general/*.p Smart?Configurator/general/*.pp Smart?Configurator/general/*.src Smart?Configurator/general/*.jmp Smart?Configurator/general/*.lst Smart?Configurator/general/*.prn Smart?Configurator/general/*.i Smart?Configurator/general/*.ud 
	-rm -rf Smart?Configurator/r_bsp/board/generic_rl78_g15/*.asm Smart?Configurator/r_bsp/board/generic_rl78_g15/*.p Smart?Configurator/r_bsp/board/generic_rl78_g15/*.pp Smart?Configurator/r_bsp/board/generic_rl78_g15/*.src Smart?Configurator/r_bsp/board/generic_rl78_g15/*.jmp Smart?Configurator/r_bsp/board/generic_rl78_g15/*.lst Smart?Configurator/r_bsp/board/generic_rl78_g15/*.prn Smart?Configurator/r_bsp/board/generic_rl78_g15/*.i Smart?Configurator/r_bsp/board/generic_rl78_g15/*.ud 
	-rm -rf Smart?Configurator/Config_COMP0/*.asm Smart?Configurator/Config_COMP0/*.p Smart?Configurator/Config_COMP0/*.pp Smart?Configurator/Config_COMP0/*.src Smart?Configurator/Config_COMP0/*.jmp Smart?Configurator/Config_COMP0/*.lst Smart?Configurator/Config_COMP0/*.prn Smart?Configurator/Config_COMP0/*.i Smart?Configurator/Config_COMP0/*.ud 
	-rm -rf /*.asm /*.p /*.pp /*.src /*.jmp /*.lst /*.prn /*.i /*.ud 
	-rm -rf Smart?Configurator/Config_PCLBUZ0/*.asm Smart?Configurator/Config_PCLBUZ0/*.p Smart?Configurator/Config_PCLBUZ0/*.pp Smart?Configurator/Config_PCLBUZ0/*.src Smart?Configurator/Config_PCLBUZ0/*.jmp Smart?Configurator/Config_PCLBUZ0/*.lst Smart?Configurator/Config_PCLBUZ0/*.prn Smart?Configurator/Config_PCLBUZ0/*.i Smart?Configurator/Config_PCLBUZ0/*.ud 
	-rm -rf Smart?Configurator/r_bsp/mcu/all/*.asm Smart?Configurator/r_bsp/mcu/all/*.p Smart?Configurator/r_bsp/mcu/all/*.pp Smart?Configurator/r_bsp/mcu/all/*.src Smart?Configurator/r_bsp/mcu/all/*.jmp Smart?Configurator/r_bsp/mcu/all/*.lst Smart?Configurator/r_bsp/mcu/all/*.prn Smart?Configurator/r_bsp/mcu/all/*.i Smart?Configurator/r_bsp/mcu/all/*.ud 
	-rm -rf Smart?Configurator/r_bsp/mcu/rl78_g15/*.asm Smart?Configurator/r_bsp/mcu/rl78_g15/*.p Smart?Configurator/r_bsp/mcu/rl78_g15/*.pp Smart?Configurator/r_bsp/mcu/rl78_g15/*.src Smart?Configurator/r_bsp/mcu/rl78_g15/*.jmp Smart?Configurator/r_bsp/mcu/rl78_g15/*.lst Smart?Configurator/r_bsp/mcu/rl78_g15/*.prn Smart?Configurator/r_bsp/mcu/rl78_g15/*.i Smart?Configurator/r_bsp/mcu/rl78_g15/*.ud 
	@echo ''
	@echo 'Clean complete.'

.PHONY: all clean $(CONVERTOR_OUTPUT_OUTPUTS)  $(LINKER_OUTPUT_OUTPUTS)  
-include ../makefile.targets