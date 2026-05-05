#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECAudio_classes.h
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
# Constants
# ========================================================================================= #
*/


/*
# ========================================================================================= #
# Enums
# ========================================================================================= #
*/

// Enum LECAudio.AkAmbientSound.PlayStatus
/*enum PlayStatus
{
	PlayStatus_NotPlaying                              = 0,
	PlayStatus_Queued                                  = 1,
	PlayStatus_Playing                                 = 2,
	PlayStatus_Failed                                  = 3,
	PlayStatus_MAX                                     = 4
};*/

// Enum LECAudio.AudioVolume.AudioVolumeType
/*enum AudioVolumeType
{
	AudioVolumeType_Outdoor                            = 0,
	AudioVolumeType_Indoor                             = 1,
	AudioVolumeType_MAX                                = 2
};*/

// Enum LECAudio.LECAudioMixerAutoDuckRule.MixerDuckCurveShape
/*enum MixerDuckCurveShape
{
	MixerDC_Linear                                     = 0,
	MixerDC_ConstantPower                              = 1,
	MixerDC_Logarithmic                                = 2,
	MixerDC_MAX                                        = 3
};*/


/*
# ========================================================================================= #
# Classes
# ========================================================================================= #
*/

// Class LECAudio.ActorFactoryAkAmbientSound
// 0x0004 (0x0060 - 0x005C)
class UActorFactoryAkAmbientSound : public UActorFactory
{
public:
	class UAkEvent*                                    AmbientEvent;                                     		// 0x005C (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1418 ];

		return pClassPointer;
	};

};

UClass* UActorFactoryAkAmbientSound::pClassPointer = NULL;

// Class LECAudio.AkAmbientSound
// 0x0009 (0x01D5 - 0x01CC)
class AAkAmbientSound : public AKeypoint
{
public:
	unsigned long                                      StopWhenOwnerIsDestroyed : 1;                     		// 0x01CC (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      bAutoPlay : 1;                                    		// 0x01CC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	class UAkEvent*                                    PlayEvent;                                        		// 0x01D0 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      Status;                                           		// 0x01D4 (0x0001) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1419 ];

		return pClassPointer;
	};

};

UClass* AAkAmbientSound::pClassPointer = NULL;

// Class LECAudio.AkAudioDevice
// 0x0000 (0x0040 - 0x0040)
class UAkAudioDevice : public USubsystem
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1420 ];

		return pClassPointer;
	};

};

UClass* UAkAudioDevice::pClassPointer = NULL;

// Class LECAudio.AkComponent
// 0x001B (0x0070 - 0x0055)
class UAkComponent : public UActorComponent
{
public:
	struct FName                                       BoneName;                                         		// 0x0058 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UAkEvent*                                    mEventSlot;                                       		// 0x0060 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	float                                              mParamSlot1;                                      		// 0x0064 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	float                                              mParamSlot2;                                      		// 0x0068 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                mFlags;                                           		// 0x006C (0x0004) [0x0000000000003000]              ( CPF_Native | CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1421 ];

		return pClassPointer;
	};

};

UClass* UAkComponent::pClassPointer = NULL;

// Class LECAudio.AudioVolume
// 0x0034 (0x0228 - 0x01F4)
class AAudioVolume : public AVolume
{
public:
	class UAkEvent*                                    EnterEvent;                                       		// 0x01F4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UAkEvent*                                    ExitEvent;                                        		// 0x01F8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Priority;                                         		// 0x01FC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      VolumeType;                                       		// 0x0200 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bRegistered : 1;                                  		// 0x0204 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bEnabled : 1;                                     		// 0x0204 (0x0004) [0x0000000000000021] [0x40000000] ( CPF_Edit | CPF_Net )
	unsigned long                                      IsOccluder : 1;                                   		// 0x0204 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FAudioMixerSettings                         MixerSettings;                                    		// 0x0208 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FAudioAmbienceSettings                      AmbienceSettings;                                 		// 0x020C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FAudioReverbSettings                        EnvironmentalSettings;                            		// 0x0210 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1422 ];

		return pClassPointer;
	};

};

UClass* AAudioVolume::pClassPointer = NULL;

// Class LECAudio.AudioVolumeDrawComponent
// 0x0008 (0x01E0 - 0x01D8)
class UAudioVolumeDrawComponent : public UPrimitiveComponent
{
public:
	unsigned char                                      UnknownData00[ 0x8 ];                             		// 0x01D8 (0x0008) MISSED OFFSET

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1423 ];

		return pClassPointer;
	};

};

UClass* UAudioVolumeDrawComponent::pClassPointer = NULL;

// Class LECAudio.BuildEditorAudioPackageCommandlet
// 0x0000 (0x007C - 0x007C)
class UBuildEditorAudioPackageCommandlet : public UCommandlet
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1424 ];

		return pClassPointer;
	};

	int eventMain ( struct FString Params );
};

UClass* UBuildEditorAudioPackageCommandlet::pClassPointer = NULL;

// Class LECAudio.InterpTrackAkEvent
// 0x0010 (0x0078 - 0x0068)
class UInterpTrackAkEvent : public UInterpTrack
{
public:
	TArray< struct FAkEventTrackKey >                  AkEvents;                                         		// 0x0068 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      IsMasterClock : 1;                                		// 0x0074 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1425 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackAkEvent::pClassPointer = NULL;

// Class LECAudio.InterpTrackAkRTPC
// 0x000C (0x0088 - 0x007C)
class UInterpTrackAkRTPC : public UInterpTrackFloatBase
{
public:
	struct FString                                     Param;                                            		// 0x007C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1426 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackAkRTPC::pClassPointer = NULL;

// Class LECAudio.InterpTrackInstAkEvent
// 0x0004 (0x0040 - 0x003C)
class UInterpTrackInstAkEvent : public UInterpTrackInst
{
public:
	float                                              LastUpdatePosition;                               		// 0x003C (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1427 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackInstAkEvent::pClassPointer = NULL;

// Class LECAudio.InterpTrackInstAkRTPC
// 0x0000 (0x003C - 0x003C)
class UInterpTrackInstAkRTPC : public UInterpTrackInst
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1428 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackInstAkRTPC::pClassPointer = NULL;

// Class LECAudio.LECAudioDynamicMixerConfig
// 0x0014 (0x0050 - 0x003C)
class ULECAudioDynamicMixerConfig : public UObject
{
public:
	TArray< struct FLECAudioMixerChannel >             MixerChannels;                                    		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	class ULECAudioDynamicMixerProfile*                DefaultProfile;                                   		// 0x0048 (0x0004) [0x0000000000100000]              
	class ULECAudioDynamicMixerTool*                   MixerTool;                                        		// 0x004C (0x0004) [0x0000000000100000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1429 ];

		return pClassPointer;
	};

};

UClass* ULECAudioDynamicMixerConfig::pClassPointer = NULL;

// Class LECAudio.LECAudioDynamicMixerProfile
// 0x0034 (0x0070 - 0x003C)
class ULECAudioDynamicMixerProfile : public UObject
{
public:
	class ULECAudioMixerSnapshot*                      Snapshots;                                        		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	TArray< class ULECAudioMixerAutoDuckSet* >         AutoDuckRuleSets;                                 		// 0x0040 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	class ULECAudioMixerPerceptualDuckSet*             PerceptualDuckingRuleSet;                         		// 0x004C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       NameSnapshots;                                    		// 0x0050 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	TArray< struct FName >                             NameAutoDuckRuleSets;                             		// 0x0058 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	struct FName                                       NamePerceptualDuckingRuleSet;                     		// 0x0064 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	unsigned long                                      Requested : 1;                                    		// 0x006C (0x0004) [0x0000000000002000] [0x20000000] ( CPF_Transient )
	unsigned long                                      Active : 1;                                       		// 0x006C (0x0004) [0x0000000000002000] [0x40000000] ( CPF_Transient )
	unsigned long                                      IsDirty : 1;                                      		// 0x006C (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1430 ];

		return pClassPointer;
	};

};

UClass* ULECAudioDynamicMixerProfile::pClassPointer = NULL;

// Class LECAudio.LECAudioDynamicMixerTool
// 0x0040 (0x007C - 0x003C)
class ULECAudioDynamicMixerTool : public UObject
{
public:
	TArray< struct FString >                           ChannelNames;                                     		// 0x003C (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	TArray< class ULECAudioDynamicMixerProfile* >      AllTheProfiles;                                   		// 0x0048 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	TArray< class ULECAudioMixerSnapshot* >            AllTheSnapshots;                                  		// 0x0054 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	TArray< class ULECAudioMixerAutoDuckSet* >         AllTheAutoDuckSets;                               		// 0x0060 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	TArray< class ULECAudioMixerPerceptualDuckSet* >   AllThePerceptualDuckSets;                         		// 0x006C (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	unsigned long                                      IsRunning : 1;                                    		// 0x0078 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1431 ];

		return pClassPointer;
	};

};

UClass* ULECAudioDynamicMixerTool::pClassPointer = NULL;

// Class LECAudio.LECAudioEditorConfig
// 0x00B4 (0x00F0 - 0x003C)
class ULECAudioEditorConfig : public UObject
{
public:
	struct FString                                     RootDir_PathStrip;                                		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_WwiseAssetsFolder;                        		// 0x0048 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_ExternalSourcesManifestFolder;            		// 0x0054 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_WwiseProjectFile;                         		// 0x0060 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_WwiseEditor;                              		// 0x006C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_WwiseCLI;                                 		// 0x0078 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_FilePackager;                             		// 0x0084 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     RootDir_WwiseDataSchema;                          		// 0x0090 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_TempFolder;                              		// 0x009C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_SummariesFolder;                         		// 0x00A8 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_StartupEventsFile;                       		// 0x00B4 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_PackageDefinitionsFolder;                		// 0x00C0 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_PrebuiltPackagesFolder;                  		// 0x00CC (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FString                                     AudioDir_LocalPackagesFolder;                     		// 0x00D8 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	TArray< struct FPackageAlignment >                 PackageAlignments;                                		// 0x00E4 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1432 ];

		return pClassPointer;
	};

};

UClass* ULECAudioEditorConfig::pClassPointer = NULL;

// Class LECAudio.LECAudioEngineConfig
// 0x006C (0x00A8 - 0x003C)
class ULECAudioEngineConfig : public UObject
{
public:
	TArray< struct FPerlinNoiseVariable >              PerlinNoise;                                      		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	int                                                NumPositionalObjects;                             		// 0x0048 (0x0004) [0x0000000000004000]              ( CPF_Config )
	unsigned long                                      AudioDisabled : 1;                                		// 0x004C (0x0004) [0x0000000000004000] [0x80000000] ( CPF_Config )
	float                                              PCCooked_Budget_Media_Global_MB;                  		// 0x0050 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCCooked_Budget_Media_Static_MB;                  		// 0x0054 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCCooked_Budget_Media_Dynamic_MB;                 		// 0x0058 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCCooked_Budget_Wwise_UpperDefaultPool_MB;        		// 0x005C (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCCooked_Budget_Wwise_LowerDefaultPool_MB;        		// 0x0060 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCUncooked_Budget_Media_Global_MB;                		// 0x0064 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCUncooked_Budget_Media_Static_MB;                		// 0x0068 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCUncooked_Budget_Media_Dynamic_MB;               		// 0x006C (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCUncooked_Budget_Wwise_UpperDefaultPool_MB;      		// 0x0070 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PCUncooked_Budget_Wwise_LowerDefaultPool_MB;      		// 0x0074 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              X360_Budget_Media_Global_MB;                      		// 0x0078 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              X360_Budget_Media_Static_MB;                      		// 0x007C (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              X360_Budget_Media_Dynamic_MB;                     		// 0x0080 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              X360_Budget_Wwise_UpperDefaultPool_MB;            		// 0x0084 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              X360_Budget_Wwise_LowerDefaultPool_MB;            		// 0x0088 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Media_Global_MB;                       		// 0x008C (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Media_Static_MB;                       		// 0x0090 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Media_Dynamic_MB;                      		// 0x0094 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Media_RSX_Transfer_MB;                 		// 0x0098 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Media_RSX_Buffer_MB;                   		// 0x009C (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Wwise_UpperDefaultPool_MB;             		// 0x00A0 (0x0004) [0x0000000000004000]              ( CPF_Config )
	float                                              PS3_Budget_Wwise_LowerDefaultPool_MB;             		// 0x00A4 (0x0004) [0x0000000000004000]              ( CPF_Config )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1433 ];

		return pClassPointer;
	};

};

UClass* ULECAudioEngineConfig::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerAutoDuckRule
// 0x0015 (0x0051 - 0x003C)
class ULECAudioMixerAutoDuckRule : public UObject
{
public:
	int                                                TargetChannelId;                                  		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DuckGainDB;                                       		// 0x0040 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                AttackTimeMS;                                     		// 0x0044 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                HoldTimeMS;                                       		// 0x0048 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                ReleaseTimeMS;                                    		// 0x004C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      CurveShape;                                       		// 0x0050 (0x0001) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1434 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerAutoDuckRule::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerAutoDuckSet
// 0x0014 (0x0050 - 0x003C)
class ULECAudioMixerAutoDuckSet : public UObject
{
public:
	int                                                SourceChannelId;                                  		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              SignalThresholdDB;                                		// 0x0040 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	TArray< class ULECAudioMixerAutoDuckRule* >        Rules;                                            		// 0x0044 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1435 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerAutoDuckSet::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerPerceptualDuckRule
// 0x0020 (0x005C - 0x003C)
class ULECAudioMixerPerceptualDuckRule : public UObject
{
public:
	int                                                ChannelId;                                        		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                Priority;                                         		// 0x0040 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              CognitiveRatio;                                   		// 0x0044 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              SignalThresholdDB;                                		// 0x0048 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DuckGainDB;                                       		// 0x004C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                AttackTimeMS;                                     		// 0x0050 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                HoldTimeMS;                                       		// 0x0054 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                ReleaseTimeMS;                                    		// 0x0058 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1436 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerPerceptualDuckRule::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerPerceptualDuckSet
// 0x000C (0x0048 - 0x003C)
class ULECAudioMixerPerceptualDuckSet : public UObject
{
public:
	TArray< class ULECAudioMixerPerceptualDuckRule* >  Rules;                                            		// 0x003C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1437 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerPerceptualDuckSet::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerSnapshot
// 0x000C (0x0048 - 0x003C)
class ULECAudioMixerSnapshot : public UObject
{
public:
	TArray< class ULECAudioMixerSnapshotRule* >        Rules;                                            		// 0x003C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1438 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerSnapshot::pClassPointer = NULL;

// Class LECAudio.LECAudioMixerSnapshotRule
// 0x0010 (0x004C - 0x003C)
class ULECAudioMixerSnapshotRule : public UObject
{
public:
	int                                                ChannelId;                                        		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              GainDB;                                           		// 0x0040 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Pitch;                                            		// 0x0044 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              LowPassFilter;                                    		// 0x0048 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1439 ];

		return pClassPointer;
	};

};

UClass* ULECAudioMixerSnapshotRule::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkPostEvent
// 0x0010 (0x00E8 - 0x00D8)
class USeqAct_AkPostEvent : public USeqAct_Latent
{
public:
	int                                                Signal;                                           		// 0x00D8 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	class UAkEvent*                                    Event;                                            		// 0x00DC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       TargetBone;                                       		// 0x00E0 (0x0008) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1440 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkPostEvent::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkPostTrigger
// 0x000C (0x00D0 - 0x00C4)
class USeqAct_AkPostTrigger : public USequenceAction
{
public:
	struct FString                                     Trigger;                                          		// 0x00C4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1441 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkPostTrigger::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkSetPassBy
// 0x000C (0x00D0 - 0x00C4)
class USeqAct_AkSetPassBy : public USequenceAction
{
public:
	class UAkEvent*                                    Event;                                            		// 0x00C4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              ApproachDurationSeconds;                          		// 0x00C8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaxDistanceUU;                                    		// 0x00CC (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1442 ];

		return pClassPointer;
	};

	int eventGetObjClassVersion ( );
};

UClass* USeqAct_AkSetPassBy::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkSetRTPCValue
// 0x0014 (0x00EC - 0x00D8)
class USeqAct_AkSetRTPCValue : public USeqAct_Latent
{
public:
	struct FString                                     Param;                                            		// 0x00D8 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	float                                              Value;                                            		// 0x00E4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      Running : 1;                                      		// 0x00E8 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1443 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkSetRTPCValue::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkSetState
// 0x0018 (0x00DC - 0x00C4)
class USeqAct_AkSetState : public USequenceAction
{
public:
	struct FString                                     StateGroup;                                       		// 0x00C4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FString                                     State;                                            		// 0x00D0 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1444 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkSetState::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkSetSwitch
// 0x0018 (0x00DC - 0x00C4)
class USeqAct_AkSetSwitch : public USequenceAction
{
public:
	struct FString                                     SwitchGroup;                                      		// 0x00C4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FString                                     Switch;                                           		// 0x00D0 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1445 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkSetSwitch::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkStartAmbientSound
// 0x0000 (0x00C4 - 0x00C4)
class USeqAct_AkStartAmbientSound : public USequenceAction
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1446 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkStartAmbientSound::pClassPointer = NULL;

// Class LECAudio.SeqAct_AkStopAll
// 0x0000 (0x00C4 - 0x00C4)
class USeqAct_AkStopAll : public USequenceAction
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1447 ];

		return pClassPointer;
	};

};

UClass* USeqAct_AkStopAll::pClassPointer = NULL;

// Class LECAudio.SeqAct_SetDynamicMixerProfile
// 0x0008 (0x00CC - 0x00C4)
class USeqAct_SetDynamicMixerProfile : public USequenceAction
{
public:
	class ULECAudioDynamicMixerProfile*                DynamicMixerProfile;                              		// 0x00C4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                FadeTimeMS;                                       		// 0x00C8 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1448 ];

		return pClassPointer;
	};

};

UClass* USeqAct_SetDynamicMixerProfile::pClassPointer = NULL;

// Class LECAudio.UpdateAudioEventsPackageCommandlet
// 0x0000 (0x007C - 0x007C)
class UUpdateAudioEventsPackageCommandlet : public UCommandlet
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1449 ];

		return pClassPointer;
	};

	int eventMain ( struct FString Params );
};

UClass* UUpdateAudioEventsPackageCommandlet::pClassPointer = NULL;


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif