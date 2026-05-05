#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECAudio_structs.h
# ========================================================================================= #
# Credits: uNrEaL, Tamimego, SystemFiles, R00T88, _silencer, the1domo, K@N@VEL
# Thanks: HOOAH07, lowHertz
# Forums: www.uc-forum.com, www.gamedeception.net
#############################################################################################
*/

#ifdef _MSC_VER
	#pragma pack ( push, 0x4 )
#endif

/*
# ========================================================================================= #
# Script Structs
# ========================================================================================= #
*/

// ScriptStruct LECAudio.AudioVolume.AudioReverbSettings
// 0x0018
struct FAudioReverbSettings
{
	struct FString                                     ShareSet;                                         		// 0x0000 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	float                                              MinDistanceToSend;                                		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaxDistanceToSend;                                		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bOverridesListener : 1;                           		// 0x0014 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct LECAudio.AudioVolume.AudioAmbienceSettings
// 0x0004
struct FAudioAmbienceSettings
{
	class UAkEvent*                                    Event;                                            		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct LECAudio.AudioVolume.AudioMixerSettings
// 0x0004
struct FAudioMixerSettings
{
	class ULECAudioDynamicMixerProfile*                DynamicMixerProfile;                              		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct LECAudio.InterpTrackAkEvent.AkEventTrackKey
// 0x000C
struct FAkEventTrackKey
{
	float                                              Time;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Duration;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
	class UAkEvent*                                    Event;                                            		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct LECAudio.LECAudioDynamicMixerConfig.LECAudioMixerChannel
// 0x0040
struct FLECAudioMixerChannel
{
	int                                                ChannelId;                                        		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FString                                     Name;                                             		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     InputRTPC;                                        		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     OutputRTPC;                                       		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     PitchRTPC;                                        		// 0x0028 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     LPFRTPC;                                          		// 0x0034 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct LECAudio.LECAudioEditorConfig.PackageAlignment
// 0x0010
struct FPackageAlignment
{
	struct FString                                     Platform;                                         		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	int                                                Alignment;                                        		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct LECAudio.LECAudioEngineConfig.PerlinNoiseVariable
// 0x0018
struct FPerlinNoiseVariable
{
	struct FString                                     Name;                                             		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< float >                                    Wavelengths;                                      		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif