###########################################################################
## Makefile generated for component 'machine_y'. 
## 
## Makefile     : machine_y.mk
## Generated on : Mon May 18 00:16:22 2026
## Final product: $(RELATIVE_PATH_TO_ANCHOR)/machine_y.elf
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

PRODUCT_NAME              = machine_y
MAKEFILE                  = machine_y.mk
MATLAB_ROOT               = C:/PROGRA~1/MATLAB/R2026a
MATLAB_BIN                = C:/PROGRA~1/MATLAB/R2026a/bin
MATLAB_ARCH_BIN           = $(MATLAB_BIN)/win64
START_DIR                 = C:/Users/jerrypark/hspmodels/cg/f8e75eb4ae2f/aurix_tc4x_ppu_ert
SOLVER                    = 
SOLVER_OBJ                = 
CLASSIC_INTERFACE         = 0
TGT_FCN_LIB               = None
MODEL_HAS_DYNAMICALLY_LOADED_SFCNS = 0
RELATIVE_PATH_TO_ANCHOR   = ..
COMPILER_COMMAND_FILE     = machine_y_comp.rsp
CMD_FILE                  = machine_y.rsp
C_STANDARD_OPTS           = 
CPP_STANDARD_OPTS         = 
LIBSSC_SLI_OBJS           = ./ssc_sli_01dba599.o ./ssc_sli_0267402d.o ./ssc_sli_050be629.o ./ssc_sli_06b10db7.o ./ssc_sli_0763c151.o ./ssc_sli_0bd269e6.o ./ssc_sli_10d0a0c3.o ./ssc_sli_1367f522.o ./ssc_sli_136f97a1.o ./ssc_sli_1e0f233a.o ./ssc_sli_256cd57f.o ./ssc_sli_27094491.o ./ssc_sli_2f6ea1cd.o ./ssc_sli_2f6ec032.o ./ssc_sli_360cfd63.o ./ssc_sli_37d957ac.o ./ssc_sli_3b68442e.o ./ssc_sli_3fb4607e.o ./ssc_sli_40d3bd6c.o ./ssc_sli_40d56d93.o ./ssc_sli_40d5da0a.o ./ssc_sli_43618287.o ./ssc_sli_4363e48f.o ./ssc_sli_466b08dd.o ./ssc_sli_4e028390.o ./ssc_sli_550a4805.o ./ssc_sli_56b8ac8d.o ./ssc_sli_59b886b8.o ./ssc_sli_5a0cb974.o ./ssc_sli_5d63155c.o ./ssc_sli_5d65a733.o ./ssc_sli_5d671b0e.o ./ssc_sli_5f0de15a.o ./ssc_sli_60b93a56.o ./ssc_sli_62d81790.o ./ssc_sli_65bed6fb.o ./ssc_sli_66095472.o ./ssc_sli_77063d8b.o ./ssc_sli_7a618260.o ./ssc_sli_7bb5f2e0.o ./ssc_sli_89d0f30a.o ./ssc_sli_8a64c4e2.o ./ssc_sli_8d09009a.o ./ssc_sli_9abcdb7f.o ./ssc_sli_9b61793b.o ./ssc_sli_9c030181.o ./ssc_sli_9c0cb889.o ./ssc_sli_9dd1cff8.o ./ssc_sli_a1da431d.o ./ssc_sli_a4dfa663.o ./ssc_sli_a9bd7181.o ./ssc_sli_af031838.o ./ssc_sli_af04cdba.o ./ssc_sli_b0d5246e.o ./ssc_sli_b10f504c.o ./ssc_sli_b2b1d316.o ./ssc_sli_b5d8ca33.o ./ssc_sli_b9610f5b.o ./ssc_sli_bad3eeab.o ./ssc_sli_c7dda239.o ./ssc_sli_d06e19e0.o ./ssc_sli_d3d59c3a.o ./ssc_sli_d56e4e2b.o ./ssc_sli_dcd66f69.o ./ssc_sli_eb0a5702.o ./ssc_sli_eb0f3853.o ./ssc_sli_edb7e1b3.o ./ssc_sli_f508a54a.o ./ssc_sli_f76be39c.o ./ssc_sli_fa09e530.o ./ssc_sli_fa0ce53e.o ./ssc_sli_fbdf29da.o
LIBSSC_CORE_OBJS          = ./ssc_core_01dcc633.o ./ssc_core_04da2c69.o ./ssc_core_05058dd9.o ./ssc_core_06ba68a6.o ./ssc_core_09b5fa6e.o ./ssc_core_0a03aa58.o ./ssc_core_0bd666aa.o ./ssc_core_0cb8a17f.o ./ssc_core_0d65be6c.o ./ssc_core_0f019bd9.o ./ssc_core_0f0420a6.o ./ssc_core_0f09282e.o ./ssc_core_18bf4d77.o ./ssc_core_1c6b0332.o ./ssc_core_1fd25120.o ./ssc_core_21bf98b7.o ./ssc_core_24b4cdee.o ./ssc_core_280c0222.o ./ssc_core_2cd54448.o ./ssc_core_3169e4b7.o ./ssc_core_32d8b307.o ./ssc_core_3306c008.o ./ssc_core_360a4baf.o ./ssc_core_37d4ea84.o ./ssc_core_39060ee7.o ./ssc_core_3e6774ce.o ./ssc_core_40db642d.o ./ssc_core_40dfdbdc.o ./ssc_core_41017299.o ./ssc_core_42b6ffa6.o ./ssc_core_4666b45b.o ./ssc_core_48b1386a.o ./ssc_core_4ad4a5e0.o ./ssc_core_4ad9135b.o ./ssc_core_4db6bd68.o ./ssc_core_4db86fcc.o ./ssc_core_4e03e39d.o ./ssc_core_4e04eecd.o ./ssc_core_4e06e3bd.o ./ssc_core_51d269ad.o ./ssc_core_54d55ae9.o ./ssc_core_5505224d.o ./ssc_core_56b1a2bf.o ./ssc_core_576cd129.o ./ssc_core_59b034b8.o ./ssc_core_5bde1cdd.o ./ssc_core_5d6ba758.o ./ssc_core_61629eca.o ./ssc_core_6607ea62.o ./ssc_core_67d1f118.o ./ssc_core_68da074b.o ./ssc_core_6b663a17.o ./ssc_core_6b6b89d2.o ./ssc_core_6dd833f3.o ./ssc_core_7209d3a5.o ./ssc_core_73d9c2b7.o ./ssc_core_76d825be.o ./ssc_core_770cead7.o ./ssc_core_7a613edb.o ./ssc_core_83db8762.o ./ssc_core_856738f2.o ./ssc_core_8569edc5.o ./ssc_core_89d7fa79.o ./ssc_core_8a6471dc.o ./ssc_core_8cd9cb37.o ./ssc_core_97dbda9c.o ./ssc_core_990fe1a4.o ./ssc_core_9b607b15.o ./ssc_core_9b671e57.o ./ssc_core_9c016445.o ./ssc_core_9c01d168.o ./ssc_core_9dd110ad.o ./ssc_core_9fb0e229.o ./ssc_core_9fb25b4f.o ./ssc_core_a269ab09.o ./ssc_core_a4d4c45e.o ./ssc_core_a4d6c217.o ./ssc_core_a4da1d0a.o ./ssc_core_a6b334b8.o ./ssc_core_a6b58a33.o ./ssc_core_a6b78ccc.o ./ssc_core_a761475b.o ./ssc_core_a76299bc.o ./ssc_core_a867d880.o ./ssc_core_a9bf1ff2.o ./ssc_core_aa09f23c.o ./ssc_core_abd05c18.o ./ssc_core_abd5e7b4.o ./ssc_core_acb64294.o ./ssc_core_acb6462e.o ./ssc_core_b1038cbb.o ./ssc_core_b10e34f4.o ./ssc_core_b2b3b239.o ./ssc_core_b369cd13.o ./ssc_core_b402b40d.o ./ssc_core_b5daad8d.o ./ssc_core_b7b88213.o ./ssc_core_b96ebc21.o ./ssc_core_bad68669.o ./ssc_core_bc648043.o ./ssc_core_bfdb08db.o ./ssc_core_c3003040.o ./ssc_core_c5b050d7.o ./ssc_core_c5b63cb2.o ./ssc_core_c8d83e88.o ./ssc_core_c9039339.o ./ssc_core_cab615c8.o ./ssc_core_cabdc251.o ./ssc_core_cc0bcab0.o ./ssc_core_ce6a84bb.o ./ssc_core_cfbc2ce1.o ./ssc_core_d06d763c.o ./ssc_core_d3d34d7c.o ./ssc_core_d4b9397b.o ./ssc_core_d70a6a09.o ./ssc_core_d807fa59.o ./ssc_core_deb7fd8d.o ./ssc_core_e2b61d72.o ./ssc_core_e400c1c2.o ./ssc_core_ead8f455.o ./ssc_core_edb836de.o ./ssc_core_ee000fbe.o ./ssc_core_ee01086d.o ./ssc_core_f9b6dbed.o ./ssc_core_fa09e9e6.o ./ssc_core_fbd34e62.o
LIBPM_ST_OBJS             = ./pm_st_12be8102.o ./pm_st_43603aca.o ./pm_st_59ba8c5e.o ./pm_st_65b906f8.o ./pm_st_7a6183ce.o ./pm_st_7f64b2fa.o ./pm_st_870f70cf.o ./pm_st_9465e905.o ./pm_st_a3b260e9.o ./pm_st_a7639c45.o ./pm_st_a868d115.o ./pm_st_b4080756.o ./pm_st_d56af4a2.o ./pm_st_d56c266e.o
LIBMC_OBJS                = ./mc_04d8264b.o ./mc_050786f6.o ./mc_050ee5c1.o ./mc_06b4b0db.o ./mc_0860ee8a.o ./mc_0cb8196b.o ./mc_0d63602b.o ./mc_0d66ba95.o ./mc_1361f5a5.o ./mc_15d544b1.o ./mc_1663c1db.o ./mc_1669178c.o ./mc_17b2b909.o ./mc_17b70a99.o ./mc_18be9741.o ./mc_1fd05351.o ./mc_256bba9e.o ./mc_27064e3e.o ./mc_2d0630db.o ./mc_2f6ba92e.o ./mc_30b92ba0.o ./mc_316e8ecd.o ./mc_38de7543.o ./mc_410dc6dd.o ./mc_42bcfe75.o ./mc_4368e8e9.o ./mc_436f3a90.o ./mc_4401f9e5.o ./mc_45d93f38.o ./mc_47b2c4ec.o ./mc_4c6caaa7.o ./mc_4dbcdca5.o ./mc_4e0fe18e.o ./mc_56bcae38.o ./mc_57680369.o ./mc_586d9cad.o ./mc_5a0a6cc3.o ./mc_5d67a19c.o ./mc_5ed62cca.o ./mc_6464144a.o ./mc_65b0d207.o ./mc_65b2d0c8.o ./mc_67dc4926.o ./mc_68dddb4b.o ./mc_690fc1bf.o ./mc_6b605e19.o ./mc_6ddde8f9.o ./mc_720ad3c3.o ./mc_720db216.o ./mc_7563a9d1.o ./mc_7803a56b.o ./mc_79deb076.o ./mc_7bb9909f.o ./mc_84b8497c.o ./mc_870c7565.o ./mc_880b5c40.o ./mc_8bbed717.o ./mc_916e0629.o ./mc_94605196.o ./mc_9b601681.o ./mc_9ddbabe4.o ./mc_9ddca961.o ./mc_9fbb8898.o ./mc_a1d39e4d.o ./mc_a1d627d1.o ./mc_a1d99098.o ./mc_a26aa4d4.o ./mc_a3b30e18.o ./mc_a5006377.o ./mc_a50a0cbe.o ./mc_aa099650.o ./mc_abd38dd6.o ./mc_aed8b9d2.o ./mc_aedf6e5a.o ./mc_af0477d5.o ./mc_b0dc45ca.o ./mc_b1035db7.o ./mc_b4000713.o ./mc_b7b18d60.o ./mc_b968d32c.o ./mc_bad68a7d.o ./mc_bfdd02f5.o ./mc_c16219bc.o ./mc_c162c223.o ./mc_c307e3dc.o ./mc_c46a93be.o ./mc_c90d9f89.o ./mc_cdd0dd5f.o ./mc_cdd8da52.o ./mc_d1b8dd6f.o ./mc_d204e67a.o ./mc_d6d6168f.o ./mc_d702d1e4.o ./mc_d9d8e9f3.o ./mc_dbb0a508.o ./mc_dbb3aff1.o ./mc_dbbfabc6.o ./mc_dcd0078a.o ./mc_e362bd71.o ./mc_e662eca6.o ./mc_e66336ff.o ./mc_e7b62a38.o ./mc_e8b1ba5c.o ./mc_edbe8c94.o ./mc_efd17762.o ./mc_f0002806.o ./mc_f1d0579f.o ./mc_f1d0e311.o ./mc_f1d15bd5.o ./mc_f3b173fc.o ./mc_f50bcfe0.o ./mc_f86b1ebb.o ./mc_f9b5db9f.o
LIBEX_OBJS                = ./ex_04d5441d.o ./ex_06bcd123.o ./ex_136645f8.o ./ex_17bc61ac.o ./ex_18b4440a.o ./ex_2bb3e2ac.o ./ex_2cdf97d7.o ./ex_2ebcd5b2.o ./ex_316a81de.o ./ex_316a8f13.o ./ex_36012fa7.o ./ex_40d5be33.o ./ex_440d4aba.o ./ex_45d28653.o ./ex_47b11894.o ./ex_47b17260.o ./ex_50027bf1.o ./ex_53bcffa7.o ./ex_57660158.o ./ex_60b4e4f8.o ./ex_690b7cd0.o ./ex_6dd531e9.o ./ex_6dd8e72d.o ./ex_76dd91b2.o ./ex_79d100f1.o ./ex_7cd25341.o ./ex_7d002618.o ./ex_81be18a2.o ./ex_8a6fc761.o ./ex_8ebb89cc.o ./ex_98d223a6.o ./ex_a1dafa44.o ./ex_acbcf277.o ./ex_aed5de1e.o ./ex_b2b40ad5.o ./ex_bb0efd4b.o ./ex_c9069dae.o ./ex_d9d686a8.o ./ex_debffef2.o ./ex_e10a4cd8.o ./ex_e40d74b8.o ./ex_eb0d559b.o ./ex_f26168b3.o ./ex_f6bb4c2d.o ./ex_f7688368.o ./ex_f866102d.o ./ex_f9b702ea.o
LIBPM_OBJS                = ./pm_26dc3230.o ./pm_3dd94032.o ./pm_466768a4.o ./pm_9dd7a82d.o ./pm_b103e88f.o ./pm_c60cb912.o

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

PRODUCT = $(RELATIVE_PATH_TO_ANCHOR)/machine_y.elf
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
DEFINES_SKIPFORSIL = -DIFX_ILLD_PPU_USAGE -DSTACK_SIZE=2048 -DMW_PPUPLL_FREQ=400000000.0f -DMW_NSIM_STEP_SIZE=1.000000e-01 -DMW_PPU_STEP_SIZE=1.000000e-04*MW_PPUPLL_FREQ -DMW_PPU_TIMER_PERIOD=(4294967295.0f*1.000000e-04) -D__PPU_TC4DX__ -DMW_TICKS_PER_MICROSECONDS=(MW_PPUPLL_FREQ/1000000) -DMW_GET_PPU_TICKS_FROM_MICROSECONDS(X)=((X)*MW_TICKS_PER_MICROSECONDS) -DMW_TICKS_PER_5NANOSECONDS=((5*MW_PPUPLL_FREQ)/1000000000) -DMW_GET_PPU_TICKS_FROM_5NANOSECONDS(X)=((X/5)*MW_TICKS_PER_5NANOSECONDS) -DMW_GTM_AVAILABLE=0 -DMW_EXMOD_AVAILABLE=1 -D__CPU_TC4DX__ -D__CPU__=TC4Dx -DMW_SYSPLL0_FREQ=400000000 -DMW_XTAL_FREQ=20000000
DEFINES_STANDARD = -DMODEL=machine_y -DNUMST=1 -DNCSTATES=0 -DHAVESTDIO -DMODEL_HAS_DYNAMICALLY_LOADED_SFCNS=0

DEFINES = $(DEFINES_) $(DEFINES_BUILD_ARGS) $(DEFINES_CUSTOM) $(DEFINES_OPTS) $(DEFINES_SKIPFORSIL) $(DEFINES_STANDARD)

###########################################################################
## SOURCE FILES
###########################################################################

SRCS = $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_log.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_act.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_il.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_all.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_exp.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1.c $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_gateway.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_log.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_act.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_il.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_tdxf_p.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_all.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_acon_p.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_exp.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1.c $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_gateway.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_log.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_act.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_il.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_all.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_exp.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1.c $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_gateway.c $(START_DIR)/machine_y_ert_rtw/rt_backsubrr_dbl.c $(START_DIR)/machine_y_ert_rtw/rt_forwardsubrr_dbl.c $(START_DIR)/machine_y_ert_rtw/rt_lu_real.c $(START_DIR)/machine_y_ert_rtw/rt_matrixlib_dbl.c $(START_DIR)/machine_y_ert_rtw/machine_y.c $(START_DIR)/machine_y_ert_rtw/rtGetInf.c $(START_DIR)/machine_y_ert_rtw/rtGetNaN.c $(START_DIR)/machine_y_ert_rtw/rt_nonfinite.c C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ARCTimerScheduler.c TC4DA/Src/Libraries/iLLD/TC4DA/CpuGeneric/Clock/Std/IfxClock.c C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ppuHelper.c $(START_DIR)/machine_y_ert_rtw/MW_PPU_SCHEDULER.c

MAIN_SRC = $(START_DIR)/machine_y_ert_rtw/ert_main.c

ALL_SRCS = $(SRCS) $(MAIN_SRC)

###########################################################################
## OBJECTS
###########################################################################

OBJS = machine_y_ac6adea4_1_ds.o machine_y_ac6adea4_1_ds_log.o machine_y_ac6adea4_1_ds_obs_act.o machine_y_ac6adea4_1_ds_obs_il.o machine_y_ac6adea4_1_ds_obs_all.o machine_y_ac6adea4_1_ds_obs_exp.o machine_y_ac6adea4_1.o machine_y_ac6adea4_1_gateway.o machine_y_4d193148_1_ds.o machine_y_4d193148_1_ds_log.o machine_y_4d193148_1_ds_obs_act.o machine_y_4d193148_1_ds_obs_il.o machine_y_4d193148_1_ds_tdxf_p.o machine_y_4d193148_1_ds_obs_all.o machine_y_4d193148_1_ds_acon_p.o machine_y_4d193148_1_ds_obs_exp.o machine_y_4d193148_1.o machine_y_4d193148_1_gateway.o machine_y_430a60f0_1_ds.o machine_y_430a60f0_1_ds_log.o machine_y_430a60f0_1_ds_obs_act.o machine_y_430a60f0_1_ds_obs_il.o machine_y_430a60f0_1_ds_obs_all.o machine_y_430a60f0_1_ds_obs_exp.o machine_y_430a60f0_1.o machine_y_430a60f0_1_gateway.o rt_backsubrr_dbl.o rt_forwardsubrr_dbl.o rt_lu_real.o rt_matrixlib_dbl.o machine_y.o rtGetInf.o rtGetNaN.o rt_nonfinite.o ARCTimerScheduler.o IfxClock.o ppuHelper.o MW_PPU_SCHEDULER.o

MAIN_OBJ = ert_main.o

ALL_OBJS = $(OBJS) $(MAIN_OBJ)

###########################################################################
## PREBUILT OBJECT FILES
###########################################################################

PREBUILT_OBJS = 

###########################################################################
## LIBRARIES
###########################################################################

LIBS = ./ssc_sli.a ./ssc_core.a ./pm_st.a ./mc.a ./ex.a ./pm.a C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xx/lib/iLLD_PPU.a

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


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ex/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ex/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ex/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ex/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ex/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/mc/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/mc/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/mc/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/mc/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/mc/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm_st/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm_st/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm_st/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm_st/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/pm_st/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_core/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_core/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_core/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_core/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_core/src/%.asm
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_sli/src/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_sli/src/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_sli/src/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_sli/src/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(MATLAB_ROOT)/extern/physmod/win64/ssc_sli/src/%.asm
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


%.o : $(START_DIR)/machine_y_ert_rtw/%.c
	$(CC) $(CFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/machine_y_ert_rtw/%.cpp
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/machine_y_ert_rtw/%.cc
	$(CPP) $(CPPFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/machine_y_ert_rtw/%.s
	$(AS) $(ASFLAGS) -o "$@" "$<"


%.o : $(START_DIR)/machine_y_ert_rtw/%.asm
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


machine_y_ac6adea4_1_ds.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_ds_log.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_log.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_ds_obs_act.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_act.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_ds_obs_il.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_il.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_ds_obs_all.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_all.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_ds_obs_exp.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_ds_obs_exp.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_ac6adea4_1_gateway.o : $(START_DIR)/machine_y_ert_rtw/machine_y_ac6adea4_1_gateway.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_log.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_log.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_obs_act.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_act.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_obs_il.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_il.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_tdxf_p.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_tdxf_p.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_obs_all.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_all.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_acon_p.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_acon_p.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_ds_obs_exp.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_ds_obs_exp.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_4d193148_1_gateway.o : $(START_DIR)/machine_y_ert_rtw/machine_y_4d193148_1_gateway.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds_log.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_log.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds_obs_act.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_act.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds_obs_il.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_il.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds_obs_all.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_all.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_ds_obs_exp.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_ds_obs_exp.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y_430a60f0_1_gateway.o : $(START_DIR)/machine_y_ert_rtw/machine_y_430a60f0_1_gateway.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_backsubrr_dbl.o : $(START_DIR)/machine_y_ert_rtw/rt_backsubrr_dbl.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_forwardsubrr_dbl.o : $(START_DIR)/machine_y_ert_rtw/rt_forwardsubrr_dbl.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_lu_real.o : $(START_DIR)/machine_y_ert_rtw/rt_lu_real.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_matrixlib_dbl.o : $(START_DIR)/machine_y_ert_rtw/rt_matrixlib_dbl.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ert_main.o : $(START_DIR)/machine_y_ert_rtw/ert_main.c
	$(CC) $(CFLAGS) -o "$@" "$<"


machine_y.o : $(START_DIR)/machine_y_ert_rtw/machine_y.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetInf.o : $(START_DIR)/machine_y_ert_rtw/rtGetInf.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rtGetNaN.o : $(START_DIR)/machine_y_ert_rtw/rtGetNaN.c
	$(CC) $(CFLAGS) -o "$@" "$<"


rt_nonfinite.o : $(START_DIR)/machine_y_ert_rtw/rt_nonfinite.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ARCTimerScheduler.o : C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ARCTimerScheduler.c
	$(CC) $(CFLAGS) -o "$@" "$<"


IfxClock.o : TC4DA/Src/Libraries/iLLD/TC4DA/CpuGeneric/Clock/Std/IfxClock.c
	$(CC) $(CFLAGS) -o "$@" "$<"


ppuHelper.o : C:/ProgramData/MATLAB/SupportPackages/R2026aPrerelease/toolbox/shared/supportpackages/aurix_target/tc4xppu/src/ppuHelper.c
	$(CC) $(CFLAGS) -o "$@" "$<"


MW_PPU_SCHEDULER.o : $(START_DIR)/machine_y_ert_rtw/MW_PPU_SCHEDULER.c
	$(CC) $(CFLAGS) -o "$@" "$<"


#------------------------
# BUILDABLE LIBRARIES
#------------------------

./ssc_sli.a : $(LIBSSC_SLI_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBSSC_SLI_OBJS)


./ssc_core.a : $(LIBSSC_CORE_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBSSC_CORE_OBJS)


./pm_st.a : $(LIBPM_ST_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBPM_ST_OBJS)


./mc.a : $(LIBMC_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBMC_OBJS)


./ex.a : $(LIBEX_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBEX_OBJS)


./pm.a : $(LIBPM_OBJS)
	@echo $(call FORMAT_FOR_ECHO,### Creating static library $@ ...)
	$(AR) $(ARFLAGS)  $@ $(LIBPM_OBJS)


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


