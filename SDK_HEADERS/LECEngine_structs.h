#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECEngine_structs.h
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

// ScriptStruct LECEngine.CharacterAssociationsManager.Association
// 0x0024
struct FAssociation
{
	struct FName                                       GameName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       EventSettingsGroup;                               		// 0x0008 (0x0008) [0x0000000000000000]              
	struct FName                                       CharacterContext;                                 		// 0x0010 (0x0008) [0x0000000000000000]              
	TArray< class UDubConversation* >                  Conversations;                                    		// 0x0018 (0x000C) [0x0000000000502000]              ( CPF_Transient | CPF_NeedCtorLink )
};

// ScriptStruct LECEngine.CharacterAssociationsManager.AssociationMode
// 0x001C
struct FAssociationMode
{
	struct FName                                       Path;                                             		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       ModeName;                                         		// 0x0008 (0x0008) [0x0000000000002000]              ( CPF_Transient )
	TArray< struct FAssociation >                      Settings;                                         		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct LECEngine.CharacterContextManager.ContextTable
// 0x001C
struct FContextTable
{
	struct FName                                       AIEvent;                                          		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       PackageName;                                      		// 0x0008 (0x0008) [0x0000000000000000]              
	struct FName                                       Conversation;                                     		// 0x0010 (0x0008) [0x0000000000000000]              
	unsigned long                                      OverrideParent : 1;                               		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct LECEngine.CharacterContextManager.context
// 0x0028
struct Fcontext
{
	struct FName                                       Path;                                             		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       DefaultPackage;                                   		// 0x0008 (0x0008) [0x0000000000000000]              
	TArray< struct FContextTable >                     Settings;                                         		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FName >                             Groups;                                           		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct LECEngine.CharacterContextManager.BarkAddressGame
// 0x0010
struct FBarkAddressGame
{
	struct FName                                       ContextName;                                      		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       VO;                                               		// 0x0008 (0x0008) [0x0000000000000000]              
};

// ScriptStruct LECEngine.CharacterContextManager.BarkAddressDub
// 0x0010
struct FBarkAddressDub
{
	struct FName                                       PackageName;                                      		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       Conversation;                                     		// 0x0008 (0x0008) [0x0000000000000000]              
};

// ScriptStruct LECEngine.DubAIEvents.AIEventInfo
// 0x0014
struct FAIEventInfo
{
	struct FName                                       AIEvent;                                          		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       GroupName;                                        		// 0x0008 (0x0008) [0x0000000000000000]              
	unsigned long                                      IsPlayerDeath : 1;                                		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct LECEngine.DubPriorityManager.PriorityRow
// 0x0020
struct FPriorityRow
{
	struct FName                                       ConvType;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              Cooldown;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                Priority;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	unsigned long                                      Vocalization : 1;                                 		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
	TArray< unsigned char >                            Interaction;                                      		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct LECEngine.EventSettingsGroupManager.DefaultEventSettings
// 0x0048
struct FDefaultEventSettings
{
	struct FName                                       DefaultPriority;                                  		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              DefaultDelay;                                     		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              DefaultTimeout;                                   		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              DefaultProbability;                               		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              DefaultMaxListenerDistance;                       		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              DefaultPawnRetriggerTime;                         		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              DefaultPawnRetriggerRandom;                       		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              DefaultArchetypeRetriggerTime;                    		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              DefaultArchetypeRetriggerRandom;                  		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              DefaultTeamCooldown;                              		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              DefaultTeamCooldownRandom;                        		// 0x002C (0x0004) [0x0000000000000000]              
	struct FName                                       DefaultResponseAIEvent;                           		// 0x0030 (0x0008) [0x0000000000000000]              
	unsigned char                                      DefaultResponseTeam;                              		// 0x0038 (0x0001) [0x0000000000000000]              
	float                                              DefaultMaxResponseTime;                           		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              DefaultMaxResponseDistance;                       		// 0x0040 (0x0004) [0x0000000000000000]              
	unsigned long                                      Solo : 1;                                         		// 0x0044 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      Mute : 1;                                         		// 0x0044 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct LECEngine.EventSettingsGroupManager.EventSettings
// 0x0050
struct FEventSettings
{
	struct FName                                       Priority;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              Delay;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              TimeOut;                                          		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              Probability;                                      		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              MaxListenerDistance;                              		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              PawnRetriggerTime;                                		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              PawnRetriggerRandom;                              		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              ArchetypeRetriggerTime;                           		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              ArchetypeRetriggerRandom;                         		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              TeamCooldown;                                     		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              TeamCooldownRandom;                               		// 0x002C (0x0004) [0x0000000000000000]              
	struct FName                                       ResponseAIEvent;                                  		// 0x0030 (0x0008) [0x0000000000000000]              
	unsigned char                                      ResponseTeam;                                     		// 0x0038 (0x0001) [0x0000000000000000]              
	float                                              MaxResponseTime;                                  		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              MaxResponseDistance;                              		// 0x0040 (0x0004) [0x0000000000000000]              
	struct FName                                       AIEvent;                                          		// 0x0044 (0x0008) [0x0000000000000000]              
	unsigned long                                      Solo : 1;                                         		// 0x004C (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      Mute : 1;                                         		// 0x004C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct LECEngine.EventSettingsGroupManager.SettingsGroup
// 0x0020
struct FSettingsGroup
{
	struct FName                                       Path;                                             		// 0x0000 (0x0008) [0x0000000000000000]              
	TArray< struct FDefaultEventSettings >             DefaultSettings;                                  		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FEventSettings >                    Settings;                                         		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct LECEngine.InterpTrackDub.DubTrackKey
// 0x000C
struct FDubTrackKey
{
	class USeqAct_DubConversation*                     Sequence;                                         		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Time;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                LineIndex;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct LECEngine.SeqAct_MultiLevelVisibility.LevelVisibilityNameCombo
// 0x000C
struct FLevelVisibilityNameCombo
{
	class ULevelStreaming*                             Level;                                            		// 0x0000 (0x0004) [0x0000000000000002]              ( CPF_Const )
	struct FName                                       LevelName;                                        		// 0x0004 (0x0008) [0x0000000000000001]              ( CPF_Edit )
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif