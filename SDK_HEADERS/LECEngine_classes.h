#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECEngine_classes.h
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

#define CONST_DUBFLAG_NameOnly                                   1

/*
# ========================================================================================= #
# Enums
# ========================================================================================= #
*/

// Enum LECEngine.DubConversation.DubConvType
/*enum DubConvType
{
	DubCT_SCR                                          = 0,
	DubCT_PRC                                          = 1,
	DubCT_AIB                                          = 2,
	DubCT_TXTCmpl                                      = 3,
	DubCT_TXTGame                                      = 4,
	DubCT_TXTRchP                                      = 5,
	DubCT_TXTAchv                                      = 6,
	DubCT_MAX                                          = 7
};*/

// Enum LECEngine.DubConversation.DubPlaybackStyle
/*enum DubPlaybackStyle
{
	DubPS_SeqLinear                                    = 0,
	DubPS_SeqOneShot                                   = 1,
	DubPS_RandShuffled                                 = 2,
	DubPS_MAX                                          = 3
};*/

// Enum LECEngine.DubConversation.DubRepeatLimitType
/*enum DubRepeatLimitType
{
	DubRL_NumberOfTriggers                             = 0,
	DubRL_NumberOfReshuffles                           = 1,
	DubRL_MAX                                          = 2
};*/

// Enum LECEngine.DubConversation.DubRepeatResetType
/*enum DubRepeatResetType
{
	DubRT_Never                                        = 0,
	DubRT_OnRespawn                                    = 1,
	DubRT_OnNewZone                                    = 2,
	DubRT_OnNewLevel                                   = 3,
	DubRT_MAX                                          = 4
};*/

// Enum LECEngine.DubConversation.DubPlaybackMode
/*enum DubPlaybackMode
{
	DubPM_SubtitleOnly                                 = 0,
	DubPM_AudioOnly                                    = 1,
	DubPM_Both                                         = 2,
	DubPM_MAX                                          = 3
};*/

// Enum LECEngine.DubPriorityManager.DubAIInteraction
/*enum DubAIInteraction
{
	DubAII_KillActive                                  = 0,
	DubAII_Queue                                       = 1,
	DubAII_DontPlay                                    = 2,
	DubAII_MAX                                         = 3
};*/

// Enum LECEngine.EventSettingsGroupManager.DubAIResponseTeam
/*enum DubAIResponseTeam
{
	DubAIR_Same                                        = 0,
	DubAIR_Enemy                                       = 1,
	DubAIR_Player                                      = 2,
	DubAIR_Any                                         = 3,
	DubAIR_MAX                                         = 4
};*/

// Enum LECEngine.SeqAct_BarkRequest.BarkRequestMode
/*enum BarkRequestMode
{
	BRM_Direct                                         = 0,
	BRM_NearbyActorOnTeam                              = 1,
	BRM_FilterTeam                                     = 2,
	BRM_MAX                                            = 3
};*/

// Enum LECEngine.SeqAct_DubConversation.ConversationState
/*enum ConversationState
{
	DubCS_Uninitialized                                = 0,
	DubCS_Standby                                      = 1,
	DubCS_Running                                      = 2,
	DubCS_Paused                                       = 3,
	DubCS_MAX                                          = 4
};*/


/*
# ========================================================================================= #
# Classes
# ========================================================================================= #
*/

// Class LECEngine.AnimNotify_DubAIBark
// 0x0008 (0x0044 - 0x003C)
class UAnimNotify_DubAIBark : public UAnimNotify
{
public:
	struct FName                                       Event;                                            		// 0x003C (0x0008) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1450 ];

		return pClassPointer;
	};

};

UClass* UAnimNotify_DubAIBark::pClassPointer = NULL;

// Class LECEngine.AnimNotify_DubConversation
// 0x0004 (0x0040 - 0x003C)
class UAnimNotify_DubConversation : public UAnimNotify
{
public:
	class UDubConversation*                            Conversation;                                     		// 0x003C (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1451 ];

		return pClassPointer;
	};

};

UClass* UAnimNotify_DubConversation::pClassPointer = NULL;

// Class LECEngine.CharacterAssociationsManager
// 0x0010 (0x004C - 0x003C)
class UCharacterAssociationsManager : public UObject
{
public:
	TArray< struct FAssociationMode >                  CharacterAssociations;                            		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	class UDubConversationGroup*                       CookedConversations;                              		// 0x0048 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1452 ];

		return pClassPointer;
	};

};

UClass* UCharacterAssociationsManager::pClassPointer = NULL;

// Class LECEngine.CharacterContextManager
// 0x000C (0x0048 - 0x003C)
class UCharacterContextManager : public UObject
{
public:
	TArray< struct Fcontext >                          CharacterContexts;                                		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1453 ];

		return pClassPointer;
	};

};

UClass* UCharacterContextManager::pClassPointer = NULL;

// Class LECEngine.DubAIEvents
// 0x003C (0x0078 - 0x003C)
class UDubAIEvents : public UObject
{
public:
	TArray< struct FAIEventInfo >                      AIEvents;                                         		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FScriptDelegate                             BarkStartedDelegate;                              		// 0x0048 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             BarkFinishedDelegate;                             		// 0x0054 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             __OnBarkStarted__Delegate;                        		// 0x0060 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             __OnBarkFinished__Delegate;                       		// 0x006C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1454 ];

		return pClassPointer;
	};

	void OnBarkFinished ( struct FName VO, class AActor* Speaker );
	void OnBarkStarted ( struct FName VO, class AActor* Speaker );
};

UClass* UDubAIEvents::pClassPointer = NULL;

// Class LECEngine.DubConversation
// 0x005C (0x0098 - 0x003C)
class UDubConversation : public UObject
{
public:
	unsigned char                                      PlayMode;                                         		// 0x003C (0x0001) [0x0000000000000000]              
	unsigned char                                      Type;                                             		// 0x003D (0x0001) [0x0000000000000000]              
	unsigned char                                      PlaybackStyle;                                    		// 0x003E (0x0001) [0x0000000000000000]              
	unsigned char                                      RepeatLimitType;                                  		// 0x003F (0x0001) [0x0000000000000000]              
	unsigned char                                      RepeatResetType;                                  		// 0x0040 (0x0001) [0x0000000000000000]              
	float                                              DatabaseID;                                       		// 0x0044 (0x0004) [0x0000000000000000]              
	struct FString                                     DatabaseName;                                     		// 0x0048 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FName                                       PackageName;                                      		// 0x0054 (0x0008) [0x0000000000000000]              
	float                                              Probability;                                      		// 0x005C (0x0004) [0x0000000000000000]              
	float                                              Cooldown;                                         		// 0x0060 (0x0004) [0x0000000000000000]              
	int                                                RepeatLimit;                                      		// 0x0064 (0x0004) [0x0000000000000000]              
	struct FName                                       Priority;                                         		// 0x0068 (0x0008) [0x0000000000000000]              
	TArray< class UDubLine* >                          Lines;                                            		// 0x0070 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	int                                                PlayCount;                                        		// 0x007C (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                References;                                       		// 0x0080 (0x0004) [0x0000000000000000]              
	TArray< int >                                      LineIndices;                                      		// 0x0084 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	int                                                CurrentLine;                                      		// 0x0090 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	unsigned long                                      ZeroLinesErrorSent : 1;                           		// 0x0094 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1455 ];

		return pClassPointer;
	};

	void eventIncrementLine ( );
	class UDubLine* eventGetCurrentLineInclusive ( struct FName inclusionTone );
	class UDubLine* eventGetCurrentLineExclusive ( struct FName exclusionTone );
	class UDubLine* eventGetCurrentLine ( );
	struct FString eventGetText ( struct FString Id );
	struct FString eventGetTextAt ( int Index );
	struct FString eventCurrentText ( );
	void eventResetPosition ( );
	void eventResetPlayCount ( );
};

UClass* UDubConversation::pClassPointer = NULL;

// Class LECEngine.DubConversationGroup
// 0x0014 (0x0050 - 0x003C)
class UDubConversationGroup : public UObject
{
public:
	struct FName                                       DubPackageName;                                   		// 0x003C (0x0008) [0x0000000000000000]              
	TArray< class UDubConversation* >                  Conversations;                                    		// 0x0044 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1456 ];

		return pClassPointer;
	};

};

UClass* UDubConversationGroup::pClassPointer = NULL;

// Class LECEngine.DubLine
// 0x0040 (0x007C - 0x003C)
class UDubLine : public UObject
{
public:
	float                                              DatabaseID;                                       		// 0x003C (0x0004) [0x0000000000000000]              
	struct FString                                     actorName;                                        		// 0x0040 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FName                                       StringID;                                         		// 0x004C (0x0008) [0x0000000000000000]              
	struct FName                                       Tone;                                             		// 0x0054 (0x0008) [0x0000000000000000]              
	struct FName                                       AnimGesturePreset;                                		// 0x005C (0x0008) [0x0000000000000000]              
	float                                              Delay;                                            		// 0x0064 (0x0004) [0x0000000000000000]              
	int                                                SequencePosition;                                 		// 0x0068 (0x0004) [0x0000000000000000]              
	unsigned long                                      UseFaceFX : 1;                                    		// 0x006C (0x0004) [0x0000000000000000] [0x80000000] 
	class UAkEvent*                                    Event;                                            		// 0x0070 (0x0004) [0x0000000000000000]              
	class UAkExternalSource*                           Source;                                           		// 0x0074 (0x0004) [0x0000000000000000]              
	class UDubTake*                                    Take;                                             		// 0x0078 (0x0004) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1457 ];

		return pClassPointer;
	};

};

UClass* UDubLine::pClassPointer = NULL;

// Class LECEngine.DubPriorityManager
// 0x0028 (0x0064 - 0x003C)
class UDubPriorityManager : public UObject
{
public:
	int                                                MaxSimultaneousVocalizations;                     		// 0x003C (0x0004) [0x0000000000004000]              ( CPF_Config )
	int                                                MaxSimultaneousSpokenLines;                       		// 0x0040 (0x0004) [0x0000000000004000]              ( CPF_Config )
	TArray< struct FPriorityRow >                      InteractionMap;                                   		// 0x0044 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	TArray< struct FName >                             ExclusiveTones;                                   		// 0x0050 (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FName                                       CurrentTone;                                      		// 0x005C (0x0008) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1458 ];

		return pClassPointer;
	};

};

UClass* UDubPriorityManager::pClassPointer = NULL;

// Class LECEngine.DubTake
// 0x0020 (0x005C - 0x003C)
class UDubTake : public UObject
{
public:
	float                                              TakeID;                                           		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              LineID;                                           		// 0x0040 (0x0004) [0x0000000000000000]              
	struct FName                                       Language;                                         		// 0x0044 (0x0008) [0x0000000000000000]              
	struct FString                                     Text;                                             		// 0x004C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	float                                              Duration;                                         		// 0x0058 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1459 ];

		return pClassPointer;
	};

};

UClass* UDubTake::pClassPointer = NULL;

// Class LECEngine.EventSettingsGroupManager
// 0x001C (0x0058 - 0x003C)
class UEventSettingsGroupManager : public UObject
{
public:
	TArray< struct FSettingsGroup >                    EventSettingsGroups;                              		// 0x003C (0x000C) [0x0000000000404000]              ( CPF_Config | CPF_NeedCtorLink )
	struct FName                                       CurrentLevel;                                     		// 0x0048 (0x0008) [0x0000000000000000]              
	struct FName                                       CurrentSubmap;                                    		// 0x0050 (0x0008) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1460 ];

		return pClassPointer;
	};

};

UClass* UEventSettingsGroupManager::pClassPointer = NULL;

// Class LECEngine.InterpTrackDub
// 0x0014 (0x007C - 0x0068)
class UInterpTrackDub : public UInterpTrack
{
public:
	TArray< struct FDubTrackKey >                      Sequences;                                        		// 0x0068 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      UsingDatabaseTimes : 1;                           		// 0x0074 (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              SequenceStartTime;                                		// 0x0078 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1461 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackDub::pClassPointer = NULL;

// Class LECEngine.InterpTrackInstDub
// 0x0004 (0x0040 - 0x003C)
class UInterpTrackInstDub : public UInterpTrackInst
{
public:
	float                                              LastUpdatePosition;                               		// 0x003C (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1462 ];

		return pClassPointer;
	};

};

UClass* UInterpTrackInstDub::pClassPointer = NULL;

// Class LECEngine.SeqAct_BarkRequest
// 0x0010 (0x00D4 - 0x00C4)
class USeqAct_BarkRequest : public USequenceAction
{
public:
	struct FName                                       VO;                                               		// 0x00C4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      RequestMode;                                      		// 0x00CC (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      Team;                                             		// 0x00CD (0x0001) [0x0000000000000001]              ( CPF_Edit )
	class AActor*                                      TargetActor;                                      		// 0x00D0 (0x0004) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1463 ];

		return pClassPointer;
	};

	void Activated ( );
	void PostBarkAreaRequest ( struct FName bark, unsigned char TeamNum, struct FVector Position, struct FScriptDelegate callbackStarted, struct FScriptDelegate callbackFinished );
	void PostBarkRequest ( struct FName bark, class AActor* Speaker, struct FScriptDelegate callbackStarted, struct FScriptDelegate callbackFinished );
	void OnBarkFinished ( struct FName bark, class AActor* Speaker );
	void OnBarkStarted ( struct FName bark, class AActor* Speaker );
};

UClass* USeqAct_BarkRequest::pClassPointer = NULL;

// Class LECEngine.SeqAct_DubConversation
// 0x004C (0x0124 - 0x00D8)
class USeqAct_DubConversation : public USeqAct_Latent
{
public:
	class UDubConversation*                            Conversation;                                     		// 0x00D8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      ProcessDelay : 1;                                 		// 0x00DC (0x0004) [0x0000000000002000] [0x40000000] ( CPF_Transient )
	unsigned long                                      FilterEnabled : 1;                                		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	unsigned char                                      Team;                                             		// 0x00E0 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      CurrentState;                                     		// 0x00E1 (0x0001) [0x0000000000000000]              
	unsigned char                                      RequestedState;                                   		// 0x00E2 (0x0001) [0x0000000000002000]              ( CPF_Transient )
	float                                              StartTime;                                        		// 0x00E4 (0x0004) [0x0000000000000000]              
	float                                              StopTime;                                         		// 0x00E8 (0x0004) [0x0000000000000000]              
	int                                                ForceLine;                                        		// 0x00EC (0x0004) [0x0000000000000000]              
	struct FDouble                                     LastPlayTime;                                     		// 0x00F0 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	float                                              ElapsedTime;                                      		// 0x00F8 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	float                                              NextEventTime;                                    		// 0x00FC (0x0004) [0x0000000000002000]              ( CPF_Transient )
	class APawn*                                       LastPawn;                                         		// 0x0100 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	class UAkEvent*                                    LastEvent;                                        		// 0x0104 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                LastPlayID;                                       		// 0x0108 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	TArray< class APawn* >                             ActorsToSpeak;                                    		// 0x010C (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )
	TArray< class APawn* >                             ActorsToListen;                                   		// 0x0118 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1464 ];

		return pClassPointer;
	};

	void AllConversations ( class UClass* BaseClass, class UDubConversation** Node );
	void Activated ( );
};

UClass* USeqAct_DubConversation::pClassPointer = NULL;

// Class LECEngine.SeqAct_MultiLevelVisibility
// 0x0010 (0x00E8 - 0x00D8)
class USeqAct_MultiLevelVisibility : public USeqAct_Latent
{
public:
	TArray< struct FLevelVisibilityNameCombo >         Levels;                                           		// 0x00D8 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	unsigned long                                      bStatusIsOk : 1;                                  		// 0x00E4 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1465 ];

		return pClassPointer;
	};

};

UClass* USeqAct_MultiLevelVisibility::pClassPointer = NULL;

// Class LECEngine.SeqAct_SwitchConversationMode
// 0x0014 (0x00EC - 0x00D8)
class USeqAct_SwitchConversationMode : public USeqAct_Latent
{
public:
	struct FName                                       Mode;                                             		// 0x00D8 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       LastMode;                                         		// 0x00E0 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	unsigned long                                      RequestedState : 1;                               		// 0x00E8 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1466 ];

		return pClassPointer;
	};

};

UClass* USeqAct_SwitchConversationMode::pClassPointer = NULL;

// Class LECEngine.SeqAct_SwitchConversationTone
// 0x0014 (0x00EC - 0x00D8)
class USeqAct_SwitchConversationTone : public USeqAct_Latent
{
public:
	struct FName                                       Tone;                                             		// 0x00D8 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       LastTone;                                         		// 0x00E0 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	unsigned long                                      RequestedState : 1;                               		// 0x00E8 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1467 ];

		return pClassPointer;
	};

};

UClass* USeqAct_SwitchConversationTone::pClassPointer = NULL;

// Class LECEngine.AnimNodeEdgeAnim
// 0x0013 (0x00F4 - 0x00E1)
class UAnimNodeEdgeAnim : public UAnimNodeBlendBase
{
public:
	unsigned char                                      UnknownData00[ 0xF ];                             		// 0x00E1 (0x000F) MISSED OFFSET
	float                                              Weight;                                           		// 0x00F0 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1468 ];

		return pClassPointer;
	};

};

UClass* UAnimNodeEdgeAnim::pClassPointer = NULL;


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif