###########################################################################
## Makefile generated for component 'UDSservices'. 
## 
## Makefile     : UDSservices.mk
## Generated on : Mon May 18 00:19:14 2026
## Final product: $(RELATIVE_PATH_TO_ANCHOR)/UDSservices.elf
## Product type : executable
## 
###########################################################################

###########################################################################
## MACROS
###########################################################################

# Macro Descriptions:
# PRODUCT_NAME            Name of the system to build
# MAKEFILE                Name of this makefile
# COMPILER_COMMAND_FILE   Compiler command listing model reference header paths
# CMD_FILE                Command file

PRODUCT_NAME              = UDSservices
MAKEFILE                  = UDSservices.mk
MATLAB_ROOT               = C:/PROGRA~1/MATLAB/R2026a
MATLAB_BIN                = C:/PROGRA~1/MATLAB/R2026a/bin
MATLAB_ARCH_BIN           = $(MATLAB_BIN)/win64
START_DIR                 = C:/Users/jerrypark/hspmodels/cg/9940e233b9be/aurix_tc4x_ppu_ert
SOLVER                    = 
SOLVER_OBJ                = 
CLASSIC_INTERFACE         = 0
TGT_FCN_LIB               = None
MODEL_HAS_DYNAMICALLY_LOADED_SFCNS = 0
RELATIVE_PATH_TO_ANCHOR   = ..
COMPILER_COMMAND_FILE     = UDSservices_comp.rsp
CMD_FILE                  = UDSservices.rsp
C_STANDARD_OPTS           = 
CPP_STANDARD_OPTS         = 

###########################################################################
## TOOLCHAIN SPECIFICATIONS
###########################################################################

# Toolchain Name:          Synopsys(R) MetaWare for Infineon AURIX TC4x
# Supported Version(s):    
# ToolchainInfo Version:   2026a
# Specification Revision:  1.0
# 
#-------------------------------------------
# Macros assumed to be defined elsewhere
#-------------------------------------------

# MW_SYNOPSYSMWDT_TOOLS_PATH
# MW_SYNOPSYSMWDT_ROOT_PATH

#-----------
# MACROS
#-----------

PRODUCT_NAME_WITHOUT_EXTN  = $(basename $(PRODUCT))
PRODUCT_HEX                = $(PRODUCT_NAME_WITHOUT_EXTN).hex
PRODUCT_BIN                = $(PRODUCT_NAME_WITHOUT_EXTN).bin
SHELL                      = %SystemRoot%/system32/cmd.exe

TOOLCHAIN_SRCS = 
TOOLCHAIN_INCS = 
TOOLCHAIN_LIBS = 

FORMAT_FOR_ECHO_CMD              = $(strip $(subst >,^>,\
	$(subst <,^<,\
	$(subst |,^|,\
	$(subst &,^&,\
	$(subst ",^",\
	$(subst ^,^^,\
	$1)))))))
FORMAT_FOR_ECHO                  = $(FORMAT_FOR_ECHO_CMD)
HASH                             = \#
SEMICOLON                        = ;
UNESCAPE_SEMICOLONS              = $(subst \;,;,$1)
ADD_QUOTES                       = $(foreach aPath,$1,"$(aPath)")

#------------------------
# BUILD TOOL COMMANDS
#------------------------

# Assembler: Synopsys MetaWare Assembler
AS_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
AS = "$(AS_PATH)/ccac"

# C Compiler: Synopsys MetaWare C Compiler
CC_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
CC = "$(CC_PATH)/ccac"

# Linker: Synopsys MetaWare Linker
LD_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
LD = "$(LD_PATH)/ccac"

# C++ Compiler: Synopsys MetaWare C++ Compiler
CPP_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
CPP = "$(CPP_PATH)/ccac"

# C++ Linker: Synopsys MetaWare C++ Linker
CPP_LD_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
CPP_LD = "$(CPP_LD_PATH)/ccac"

# Archiver: Synopsys MetaWare Archiver
AR_PATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
AR = "$(AR_PATH)/arac"

# MEX Tool: MEX Tool
MEX_PATH = $(MATLAB_ARCH_BIN)
MEX = "$(MEX_PATH)/mex"

# Hex Converter: Hex Converter
FROMELFPATH = $(MW_SYNOPSYSMWDT_ROOT_PATH)/MetaWare/arc/bin
ELF_TO_HEX = "$(FROMELFPATH)/elf2hex"

# Executable Size: Executable Size
FROMELFPATH = $(MW_SYNOPSYSMWDT_TOOLS_PATH)
EXESIZE = "$(FROMELFPATH)/sizeac"

# Download: Download
DOWNLOAD =

# Execute: Execute
EXECUTE = $(PRODUCT)

# Builder: GMAKE Utility
MAKE_PATH = %MATLAB%\bin\win64
MAKE = "$(MAKE_PATH)/gmake"


#-------------------------
# Directives/Utilities
#-------------------------

ASDEBUG             = -g
AS_OUTPUT_FLAG      = -o
CDEBUG              = -g
C_OUTPUT_FLAG       = -o
LDDEBUG             = -g
OUTPUT_FLAG         = -o
CPPDEBUG            = -g
CPP_OUTPUT_FLAG     = -o
CPPLDDEBUG          = -g
OUTPUT_FLAG         = -o
ARDEBUG             =
STATICLIB_OUTPUT_FLAG =
MEX_DEBUG           = -g
RM                  = @del /f/q
ECHO                = @echo
MV                  = @move
RUN                 =

#----------------------------------------
# "Faster Builds" Build Configuration
#----------------------------------------

ARFLAGS              = -ruvs
ASFLAGS              = $(ASFLAGS_ADDITIONAL) \
                       $(DEFINES) \
                       $(INCLUDES) \
                       -tcf_core_config \
                       -ffunction-sections \
                       -fdata-sections \
                       -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" \
                       -c \
                       -ffp-contract=off \
                       -tcf_core_config
CFLAGS               = -ffunction-sections \
                       -fdata-sections \
                       -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" \
                       -c \
                       -ffp-contract=off \
                       -tcf_core_config \
                       
CPPFLAGS             = -fno-rtti \
                       -fno-exceptions \
                       -ffunction-sections \
                       -fdata-sections \
                       -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" \
                       -c \
                       -ffp-contract=off \
                       -tcf_core_config \
                       
CPP_LDFLAGS          = -m \
                       -Hldopt=-Coutput="$(PRODUCT_NAME).map" \
                       -tcf_core_config
CPP_SHAREDLIB_LDFLAGS  =
DOWNLOAD_FLAGS       =
EXESIZE_FLAGS        = $(PRODUCT)
EXECUTE_FLAGS        =
OBJCOPYFLAGS_HEX     = -I -o $(PRODUCT_HEX) $(PRODUCT)
LDFLAGS              = -m \
                       -Hldopt=-Coutput="$(PRODUCT_NAME).map" \
                       -tcf_core_config
MEX_CPPFLAGS         =
MEX_CPPLDFLAGS       =
MEX_CFLAGS           =
MEX_LDFLAGS          =
MAKE_FLAGS           = -f $(MAKEFILE)
SHAREDLIB_LDFLAGS    =



###########################################################################
## OUTPUT INFO
###########################################################################

PRODUCT = $(RELATIVE_PATH_TO_ANCHOR)/UDSservices.elf
PRODUCT_TYPE = "executable"
BUILD_TYPE = "Top-Level Standalone Executable"

###########################################################################
## INCLUDE PATHS
###########################################################################

INCLUDES_BUILDINFO = 

INCLUDES = $(INCLUDES_BUILDINFO)

###########################################################################
## DEFINES
###########################################################################

DEFINES_ = -D__MW_TARGET_USE_HARDWARE_RESOURCES_H__ -DMW_NOT_NSIM -DMW_RUN_ON_PPU
DEFINES_BUILD_ARGS = -DCLASSIC_INTERFACE=0 -DALLOCATIONFCN=0 -DTERMFCN=1 -DONESTEPFCN=1 -DMAT_FILE=0 -DMULTI_INSTANCE_CODE=0 -DINTEGER_CODE=0
DEFINES_CUSTOM = 
DEFINES_OPTS = -DTID01EQ=0
DEFINES_SKIPFORSIL = -DIFX_ILLD_PPU_USAGE -DSTACK_SIZE=2048 -DMW_PPUPLL_FREQ=400000000.0f -DMW_NSIM_STEP_SIZE=10 -DMW_PPU_STEP_SIZE=1.000000e-02*MW_PPUPLL_FREQ -DMW_PPU_TIMER_PERIOD=(4294967295.0f*1.000000e-02) -D__PPU_TC4DX__ -DMW_TICKS_PER_MICROSECONDS=(MW_PPUPLL_FREQ/1000000) -DMW_GET_PPU_TICKS_FROM_MICROSECONDS(X)=((X)*MW_TICKS_PER_MICROSECONDS) -DMW_TICKS_PER_5NANOSECONDS=((5*MW_PPUPLL_FREQ)/1000000000) -DMW_GET_PPU_TICKS_FROM_5NANOSECONDS(X)=((X/5)*MW_TICKS_PER_5NANOSECONDS) -DMW_GTM_AVAILABLE=0 -DMW_EXMOD_AVAILABLE=1 -D__CPU_TC4DX__ -D__CPU__=TC4Dx -DMW_SYSPLL0_FREQ=400000000 -DMW_XTAL_FREQ=20000000
DEFINES_STANDARD = -DMODEL=UDSservices -DNUMST=1 -DNCSTATES=0 -DHAVESTDIO -DMODEL_HAS_DYNAMICALLY_LOADED_SFCNS=0

DEFINES = $(DEFINES_) $(DEFINES_BUILD_ARGS) $(DEFINES_CUSTOM) $(DEFINES_OPTS) $(DEFINES_SKIPFORSIL) $(DEFINES_STANDARD)

###########################################################################
## SOURCE FILES
###########################################################################

SRCS = $(MATLAB_ROOT)/toolbox/eml/externalDependency/general/coder_filestats.c $(MATLAB_ROOT)/toolbox/eml/externalDependency/oss/coder_platform.c $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/DAHostLib_rtw.c $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/hostlib_vntcan.c $(START_DIR)/UDSservices_ert_rtw/UDSservices.c $(START_DIR)/UDSservices_ert_rtw/UDSservices_data.c $(START_DIR)/UDSservices_ert_rtw/can_datatype_ground.c C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ARCTimerScheduler.c TC4DA/Src/Libraries/iLLD/TC4DA/CpuGeneric/Clock/Std/IfxClock.c C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ppuHelper.c $(START_DIR)/UDSservices_ert_rtw/MW_PPU_SCHEDULER.c

MAIN_SRC = $(START_DIR)/UDSservices_ert_rtw/ert_main.c

ALL_SRCS = $(SRCS) $(MAIN_SRC)

###########################################################################
## OBJECTS
###########################################################################

OBJS = coder_filestats.o coder_platform.o DAHostLib_rtw.o hostlib_vntcan.o UDSservices.o UDSservices_data.o can_datatype_ground.o ARCTimerScheduler.o IfxClock.o ppuHelper.o MW_PPU_SCHEDULER.o

MAIN_OBJ = ert_main.o

ALL_OBJS = $(OBJS) $(MAIN_OBJ)

###########################################################################
## PREBUILT OBJECT FILES
###########################################################################

PREBUILT_OBJS = 

###########################################################################
## LIBRARIES
###########################################################################

LIBS = C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xx/lib/iLLD_PPU.a

###########################################################################
## SYSTEM LIBRARIES
###########################################################################

SYSTEM_LIBS = 

###########################################################################
## ADDITIONAL TOOLCHAIN FLAGS
###########################################################################

#---------------
# C Compiler
#---------------

CFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf
CFLAGS_BASIC = $(DEFINES) $(INCLUDES) @$(COMPILER_COMMAND_FILE)

CFLAGS += $(CFLAGS_SKIPFORSIL) $(CFLAGS_BASIC)

#-----------------
# C++ Compiler
#-----------------

CPPFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf
CPPFLAGS_BASIC = $(DEFINES) $(INCLUDES) @$(COMPILER_COMMAND_FILE)

CPPFLAGS += $(CPPFLAGS_SKIPFORSIL) $(CPPFLAGS_BASIC)

#---------------
# C++ Linker
#---------------

CPP_LDFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -L "$(MW_SYNOPSYSMWDT_ROOT_PATH)\prebuilt\TC4DA_PPU_release\lib" -lspeed_bundle -lclc -lhal -lstu -lcrt -lfusa_libc_wrapper -lc_fusa -Bgrouplib -Hnocrt -Hhostlib=  -Hheap=32768 -Hpurge -Hldopt=-Xnocompress -u speed_hal_initcall_ptr -u speed_StuInitCall_ptr -u speed_StuDestructCall_ptr -u _ZN8snps_arc8metaware5speed3hal21do_initcalls_instanceE "C:\ProgramData\MATLAB\SupportPackages\R2026aPrerelease\toolbox\shared\supportpackages\aurix_target\tc4xppu\src\TC4Dx\Lcf_Metaware_ArcEV_Ppu.lsl" -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf -bd=$(MW_SYNOPSYSMWDT_ROOT_PATH)/prebuilt/TC4DA_PPU_release -Hlib=mwlib

CPP_LDFLAGS += $(CPP_LDFLAGS_SKIPFORSIL)

#------------------------------
# C++ Shared Library Linker
#------------------------------

CPP_SHAREDLIB_LDFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -L "$(MW_SYNOPSYSMWDT_ROOT_PATH)\prebuilt\TC4DA_PPU_release\lib" -lspeed_bundle -lclc -lhal -lstu -lcrt -lfusa_libc_wrapper -lc_fusa -Bgrouplib -Hnocrt -Hhostlib=  -Hheap=32768 -Hpurge -Hldopt=-Xnocompress -u speed_hal_initcall_ptr -u speed_StuInitCall_ptr -u speed_StuDestructCall_ptr -u _ZN8snps_arc8metaware5speed3hal21do_initcalls_instanceE "C:\ProgramData\MATLAB\SupportPackages\R2026aPrerelease\toolbox\shared\supportpackages\aurix_target\tc4xppu\src\TC4Dx\Lcf_Metaware_ArcEV_Ppu.lsl" -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf -bd=$(MW_SYNOPSYSMWDT_ROOT_PATH)/prebuilt/TC4DA_PPU_release -Hlib=mwlib

CPP_SHAREDLIB_LDFLAGS += $(CPP_SHAREDLIB_LDFLAGS_SKIPFORSIL)

#-----------
# Linker
#-----------

LDFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -L "$(MW_SYNOPSYSMWDT_ROOT_PATH)\prebuilt\TC4DA_PPU_release\lib" -lspeed_bundle -lclc -lhal -lstu -lcrt -lfusa_libc_wrapper -lc_fusa -Bgrouplib -Hnocrt -Hhostlib=  -Hheap=32768 -Hpurge -Hldopt=-Xnocompress -u speed_hal_initcall_ptr -u speed_StuInitCall_ptr -u speed_StuDestructCall_ptr -u _ZN8snps_arc8metaware5speed3hal21do_initcalls_instanceE "C:\ProgramData\MATLAB\SupportPackages\R2026aPrerelease\toolbox\shared\supportpackages\aurix_target\tc4xppu\src\TC4Dx\Lcf_Metaware_ArcEV_Ppu.lsl" -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf -bd=$(MW_SYNOPSYSMWDT_ROOT_PATH)/prebuilt/TC4DA_PPU_release -Hlib=mwlib

LDFLAGS += $(LDFLAGS_SKIPFORSIL)

#---------------------
# MEX C++ Compiler
#---------------------

MEX_CPP_Compiler_BASIC =  @$(COMPILER_COMMAND_FILE)

MEX_CPPFLAGS += $(MEX_CPP_Compiler_BASIC)

#-----------------
# MEX Compiler
#-----------------

MEX_Compiler_BASIC =  @$(COMPILER_COMMAND_FILE)

MEX_CFLAGS += $(MEX_Compiler_BASIC)

#--------------------------
# Shared Library Linker
#--------------------------

SHAREDLIB_LDFLAGS_SKIPFORSIL = -Hnosdata -Hvdsplib -Hveclib -buildlib -Hon=verbose_buildlib -Hvdsp_generated_vector_c -Hvdsp_vector_c -L "$(MW_SYNOPSYSMWDT_ROOT_PATH)\prebuilt\TC4DA_PPU_release\lib" -lspeed_bundle -lclc -lhal -lstu -lcrt -lfusa_libc_wrapper -lc_fusa -Bgrouplib -Hnocrt -Hhostlib=  -Hheap=32768 -Hpurge -Hldopt=-Xnocompress -u speed_hal_initcall_ptr -u speed_StuInitCall_ptr -u speed_StuDestructCall_ptr -u _ZN8snps_arc8metaware5speed3hal21do_initcalls_instanceE "C:\ProgramData\MATLAB\SupportPackages\R2026aPrerelease\toolbox\shared\supportpackages\aurix_target\tc4xppu\src\TC4Dx\Lcf_Metaware_ArcEV_Ppu.lsl" -tcf=$(MW_SYNOPSYSMWDT_ROOT_PATH)\config\set\TC4DA_PPU\arc.tcf -bd=$(MW_SYNOPSYSMWDT_ROOT_PATH)/prebuilt/TC4DA_PPU_release -Hlib=mwlib

SHAREDLIB_LDFLAGS += $(SHAREDLIB_LDFLAGS_SKIPFORSIL)

###########################################################################
## INLINED COMMANDS
###########################################################################


ALL_DEPS:=$(patsubst %.o,%.d,$(ALL_OBJS))
all:



-include codertarget_assembly_flags.mk
-include ../codertarget_assembly_flags.mk
-include ../../codertarget_assembly_flags.mk
-include $(ALL_DEPS)


###########################################################################
## PHONY TARGETS
###########################################################################

.PHONY : all build buildobj clean info prebuild postbuild download execute


all : build postbuild
	@echo $(call FORMAT_FOR_ECHO,### Successfully generated all binary outputs.)


build : prebuild $(PRODUCT)


buildobj : prebuild $(OBJS) $(PREBUILT_OBJS) $(LIBS)
	@echo $(call FORMAT_FOR_ECHO,### Successfully generated all binary outputs.)


prebuild : 


postbuild : $(PRODUCT)
	@echo $(call FORMAT_FOR_ECHO,### Invoking postbuild tool Hex Converter ...)
	$(ELF_TO_HEX) $(OBJCOPYFLAGS_HEX)
	@echo $(call FORMAT_FOR_ECHO,### Done invoking postbuild tool.)
	@echo $(call FORMAT_FOR_ECHO,### Invoking postbuild tool Executable Size ...)
	$(EXESIZE) $(EXESIZE_FLAGS)
	@echo $(call FORMAT_FOR_ECHO,### Done invoking postbuild tool.)


download : postbuild


execute : download
	@echo $(call FORMAT_FOR_ECHO,### Invoking postbuild tool Execute ...)
	$(EXECUTE) $(EXECUTE_FLAGS)
	@echo $(call FORMAT_FOR_ECHO,### Done invoking postbuild tool.)


###########################################################################
## FINAL TARGET
###########################################################################

#-------------------------------------------
# Create a standalone executable            
#-------------------------------------------

$(PRODUCT) : $(OBJS) $(PREBUILT_OBJS) $(LIBS) $(MAIN_OBJ)
	@echo $(call FORMAT_FOR_ECHO,### Creating standalone executable "$(PRODUCT)" ...)
	$(LD) $(LDFLAGS) -o $(PRODUCT) @$(CMD_FILE) $(LIBS) $(SYSTEM_LIBS) $(TOOLCHAIN_LIBS)
	@echo $(call FORMAT_FOR_ECHO,### Created: "$(PRODUCT)")


###########################################################################
## INTERMEDIATE TARGETS
###########################################################################

#---------------------
# SOURCE-TO-OBJECT
#---------------------

%.o : %.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : %.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : %.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : %.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : %.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(RELATIVE_PATH_TO_ANCHOR)/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/can/src/scanutil/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/can/src/scanutil/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/can/src/scanutil/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/can/src/scanutil/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/shared/can/src/scanutil/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/UDSservices_ert_rtw/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/UDSservices_ert_rtw/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/UDSservices_ert_rtw/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/UDSservices_ert_rtw/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/UDSservices_ert_rtw/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/rtw/c/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/simulink/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/toolbox/simulink/blocks/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


coder_filestats.o : $(MATLAB_ROOT)/toolbox/eml/externalDependency/general/coder_filestats.c
	$(CC) $(CFLAGS) -o "$@" "$<"


coder_platform.o : $(MATLAB_ROOT)/toolbox/eml/externalDependency/oss/coder_platform.c
	$(CC) $(CFLAGS) -o "$@" "$<"


DAHostLib_rtw.o : $(MATLAB_ROOT)/toolbox/shared/spc/src_ml/extern/src/DAHostLib_rtw.c
	$(CC) $(CFLAGS) -o "$@" "$<"


hostlib_vntcan.o : $(MATLAB_ROOT)/toolbox/vnt/vntblks/include/hostlib_vntcan.c
	$(CC) $(CFLAGS) -o "$@" "$<"


UDSservices.o : $(START_DIR)/UDSservices_ert_rtw/UDSservices.c
	$(CC) $(CFLAGS) -o "$@" "$<"


UDSservices_data.o : $(START_DIR)/UDSservices_ert_rtw/UDSservices_data.c
	$(CC) $(CFLAGS) -o "$@" "$<"


can_datatype_ground.o : $(START_DIR)/UDSservices_ert_rtw/can_datatype_ground.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ert_main.o : $(START_DIR)/UDSservices_ert_rtw/ert_main.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ARCTimerScheduler.o : C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ARCTimerScheduler.c
	$(CC) $(CFLAGS) -o "$@" "$<"


IfxClock.o : TC4DA/Src/Libraries/iLLD/TC4DA/CpuGeneric/Clock/Std/IfxClock.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ppuHelper.o : C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ppuHelper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_PPU_SCHEDULER.o : $(START_DIR)/UDSservices_ert_rtw/MW_PPU_SCHEDULER.c
	$(CC) $(CFLAGS) -o "$@" "$<"


###########################################################################
## DEPENDENCIES
###########################################################################

$(ALL_OBJS) : rtw_proj.tmw $(COMPILER_COMMAND_FILE) $(MAKEFILE)


###########################################################################
## MISCELLANEOUS TARGETS
###########################################################################

info : 
	@echo $(call FORMAT_FOR_ECHO,### PRODUCT = $(PRODUCT))
	@echo $(call FORMAT_FOR_ECHO,### PRODUCT_TYPE = $(PRODUCT_TYPE))
	@echo $(call FORMAT_FOR_ECHO,### BUILD_TYPE = $(BUILD_TYPE))
	@echo $(call FORMAT_FOR_ECHO,### INCLUDES = $(INCLUDES))
	@echo $(call FORMAT_FOR_ECHO,### DEFINES = $(DEFINES))
	@echo $(call FORMAT_FOR_ECHO,### ALL_SRCS = $(ALL_SRCS))
	@echo $(call FORMAT_FOR_ECHO,### ALL_OBJS = $(ALL_OBJS))
	@echo $(call FORMAT_FOR_ECHO,### LIBS = $(LIBS))
	@echo $(call FORMAT_FOR_ECHO,### MODELREF_LIBS = $(MODELREF_LIBS))
	@echo $(call FORMAT_FOR_ECHO,### SYSTEM_LIBS = $(SYSTEM_LIBS))
	@echo $(call FORMAT_FOR_ECHO,### TOOLCHAIN_LIBS = $(TOOLCHAIN_LIBS))
	@echo $(call FORMAT_FOR_ECHO,### ASFLAGS = $(ASFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### CFLAGS = $(CFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### LDFLAGS = $(LDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### SHAREDLIB_LDFLAGS = $(SHAREDLIB_LDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### CPPFLAGS = $(CPPFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### CPP_LDFLAGS = $(CPP_LDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### CPP_SHAREDLIB_LDFLAGS = $(CPP_SHAREDLIB_LDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### ARFLAGS = $(ARFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### MEX_CFLAGS = $(MEX_CFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### MEX_CPPFLAGS = $(MEX_CPPFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### MEX_LDFLAGS = $(MEX_LDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### MEX_CPPLDFLAGS = $(MEX_CPPLDFLAGS))
	@echo $(call FORMAT_FOR_ECHO,### OBJCOPYFLAGS_HEX = $(OBJCOPYFLAGS_HEX))
	@echo $(call FORMAT_FOR_ECHO,### EXESIZE_FLAGS = $(EXESIZE_FLAGS))
	@echo $(call FORMAT_FOR_ECHO,### DOWNLOAD_FLAGS = $(DOWNLOAD_FLAGS))
	@echo $(call FORMAT_FOR_ECHO,### EXECUTE_FLAGS = $(EXECUTE_FLAGS))
	@echo $(call FORMAT_FOR_ECHO,### MAKE_FLAGS = $(MAKE_FLAGS))


clean : 
	$(ECHO) "### Deleting all derived files ..."
	$(RM) $(subst /,\,$(PRODUCT))
	$(RM) $(subst /,\,$(ALL_OBJS))
	$(RM) *.d
	$(ECHO) "### Deleted all derived files."


