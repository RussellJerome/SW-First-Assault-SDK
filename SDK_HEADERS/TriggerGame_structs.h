#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: TriggerGame_structs.h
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

// ScriptStruct TriggerGame.TrgAmmoPickupFactory.WeaponsToAmmo
// 0x0004
struct FWeaponsToAmmo
{
	class UClass*                                      WeaponClasses;                                    		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgAnimNodeBlendBase.TransitionTableColumn
// 0x000C
struct FTransitionTableColumn
{
	TArray< int >                                      Col;                                              		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgLoadoutManager.LoadoutItem
// 0x003C
struct FLoadoutItem
{
	struct FName                                       Category;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       ItemName;                                         		// 0x0008 (0x0008) [0x0000000000000000]              
	unsigned long                                      Custom : 1;                                       		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FString                                     Asset;                                            		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     FriendlyName;                                     		// 0x0020 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     Description;                                      		// 0x002C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	class UTexture2D*                                  Icon;                                             		// 0x0038 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgLoadoutManager.LoadoutItemCost
// 0x0014
struct FLoadoutItemCost
{
	struct FName                                       ItemName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                unlockLevel;                                      		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                costGC;                                           		// 0x000C (0x0004) [0x0000000000000000]              
	unsigned long                                      bOwned : 1;                                       		// 0x0010 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bUnlocked : 1;                                    		// 0x0010 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bVisible : 1;                                     		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgLoadoutManager.StockLoadoutKitItem
// 0x0010
struct FStockLoadoutKitItem
{
	int                                                KitIndex;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FName                                       ItemName;                                         		// 0x0004 (0x0008) [0x0000000000000000]              
	int                                                InvSlot;                                          		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgLoadoutManager.AnimInputGroup
// 0x0010
struct FAnimInputGroup
{
	struct FName                                       InputType;                                        		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       InputName;                                        		// 0x0008 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgLoadoutManager.FullItemIdentifier
// 0x0010
struct FFullItemIdentifier
{
	struct FName                                       ItemName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       ItemGuid;                                         		// 0x0008 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgLoadoutManager.LoadoutItemCreationContext
// 0x0010
struct FLoadoutItemCreationContext
{
	struct FFullItemIdentifier                         ItemId;                                           		// 0x0000 (0x0010) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgLoadoutManager.LoadoutKitItem
// 0x0018
struct FLoadoutKitItem
{
	int                                                KitIndex;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FFullItemIdentifier                         iid;                                              		// 0x0004 (0x0010) [0x0000000000000000]              
	int                                                InvSlot;                                          		// 0x0014 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGameActionLinkHolder.TrgGameActionsLink
// 0x0018
struct FTrgGameActionsLink
{
	TArray< class UTrgGameAction* >                    InlineGameActions;                                		// 0x0000 (0x000C) [0x0000000004400001]              ( CPF_Edit | CPF_NeedCtorLink | CPF_EditInline )
	TArray< class UTrgGameAction* >                    LinkedGameActions;                                		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionLinkHolder.TrgGameTasksLink
// 0x0018
struct FTrgGameTasksLink
{
	TArray< class UTrgGameTask* >                      InlineGameTasks;                                  		// 0x0000 (0x000C) [0x0000000004400001]              ( CPF_Edit | CPF_NeedCtorLink | CPF_EditInline )
	TArray< class UTrgGameTask* >                      LinkedGameTasks;                                  		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionLinkHolder.TrgGameActionContext
// 0x0074
struct FTrgGameActionContext
{
	class AActor*                                      SourceActor;                                      		// 0x0000 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	class AActor*                                      TargetActor;                                      		// 0x0004 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	struct FVector                                     SourceLocation;                                   		// 0x0008 (0x000C) [0x0000000000002000]              ( CPF_Transient )
	struct FVector                                     TargetLocation;                                   		// 0x0014 (0x000C) [0x0000000000002000]              ( CPF_Transient )
	struct FImpactInfo                                 ImpactInfo;                                       		// 0x0020 (0x0050) [0x0000000000082000]              ( CPF_Transient | CPF_Component )
	class UClass*                                      HitDamageType;                                    		// 0x0070 (0x0004) [0x0000000000002000]              ( CPF_Transient )
};

// ScriptStruct TriggerGame.TrgHUD_ComponentBase.hudShakeItem
// 0x000C
struct FhudShakeItem
{
	class UGFxObject*                                  itemToShake;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FVector2D                                   OriginalLocation;                                 		// 0x0004 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_ComponentBase.UiObjecTween
// 0x0038
struct FUiObjecTween
{
	float                                              tweenDuration;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              TimeRemaining;                                    		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              startingX;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              startingY;                                        		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              startingAlpha;                                    		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              startingScaleX;                                   		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              startingScaleY;                                   		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              finalX;                                           		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              finalY;                                           		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              finalAlpha;                                       		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              finalScaleX;                                      		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              finalScaleY;                                      		// 0x002C (0x0004) [0x0000000000000000]              
	unsigned long                                      bSetInvisibleAfterTween : 1;                      		// 0x0030 (0x0004) [0x0000000000000000] [0x80000000] 
	class UGFxObject*                                  TweeningObject;                                   		// 0x0034 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_ComponentBase.PercentageControlledMovieClip
// 0x000C
struct FPercentageControlledMovieClip
{
	class UGFxObject*                                  myMovieClip;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              myCurrentPercentage;                              		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              myTotalFrames;                                    		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_ComponentBase.PlayerOutlineInfo
// 0x000C
struct FPlayerOutlineInfo
{
	class ATrgPawn*                                    Pawn;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              ExpirationTime;                                   		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              FadeOutDuration;                                  		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_MatchStatus.MessageQueueItem
// 0x0020
struct FMessageQueueItem
{
	int                                                Priority;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned char                                      Placement;                                        		// 0x0004 (0x0001) [0x0000000000000000]              
	struct FString                                     Type;                                             		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     Message;                                          		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgScoreboard.KillCamItemDisplay
// 0x000C
struct FKillCamItemDisplay
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Glow;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Text;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgScoreboard.ReinforcementDisplay
// 0x0014
struct FReinforcementDisplay
{
	class UGFxObject*                                  Display;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Text;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                Count;                                            		// 0x000C (0x0004) [0x0000000000000000]              
	unsigned long                                      IsFlashing : 1;                                   		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgScoreboard.ScoreboardTeam
// 0x0114
struct FScoreboardTeam
{
	class UGFxObject*                                  MyMovie;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  TeamName;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  TeamIcon;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  TeamWinning;                                      		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  BackgroundTeamIcon;                               		// 0x0010 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  SocialIcons[ 0x8 ];                               		// 0x0014 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  Ranks[ 0x8 ];                                     		// 0x0034 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  Names[ 0x8 ];                                     		// 0x0054 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  Score[ 0x8 ];                                     		// 0x0074 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  KDSpread[ 0x8 ];                                  		// 0x0094 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  TeamPlays[ 0x8 ];                                 		// 0x00B4 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  Backgrounds[ 0x8 ];                               		// 0x00D4 (0x0020) [0x0000000000000000]              
	class UGFxObject*                                  PlayerIcon[ 0x8 ];                                		// 0x00F4 (0x0020) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_MatchStatus.MessageRow
// 0x0008
struct FMessageRow
{
	class ATrgLastFrameHiddenMovieClip*                LogMessage;                                       		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Text;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_MatchStatus.ObjectiveDisplay
// 0x0094
struct FObjectiveDisplay
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Details;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Upright;                                          		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ScaledObjects;                                    		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Name;                                             		// 0x0010 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Distance;                                         		// 0x0014 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0018 (0x0004) [0x0000000000000000]              
	struct FPercentageControlledMovieClip              ProgressBar;                                      		// 0x001C (0x000C) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Bar;                                  		// 0x0028 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Bar_Background;                       		// 0x002C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Bar_Glow;                             		// 0x0030 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Background;                                       		// 0x0034 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Arrow;                                            		// 0x0038 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Glow;                                             		// 0x003C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Char;                                             		// 0x0040 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  PlayerInside[ 0x4 ];                              		// 0x0044 (0x0010) [0x0000000000000000]              
	unsigned char                                      cachedObjState;                                   		// 0x0054 (0x0001) [0x0000000000000000]              
	unsigned char                                      cachedObjDisplayPos;                              		// 0x0055 (0x0001) [0x0000000000000000]              
	struct FString                                     cachedIconFrame;                                  		// 0x0058 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     cachedGlowFrame;                                  		// 0x0064 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     cachedProgressBarGlow;                            		// 0x0070 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FVector                                     cachedColor;                                      		// 0x007C (0x000C) [0x0000000000000000]              
	float                                              cachedAlpha;                                      		// 0x0088 (0x0004) [0x0000000000000000]              
	int                                                cachedPlayerInside;                               		// 0x008C (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsArrowVisible : 1;                              		// 0x0090 (0x0004) [0x0000000000000000] [0x08000000] 
	unsigned long                                      bIsWarningMessageActive : 1;                      		// 0x0090 (0x0004) [0x0000000000000000] [0x10000000] 
	unsigned long                                      bIsPlayerInside : 1;                              		// 0x0090 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bIsProgressBarVisible : 1;                        		// 0x0090 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsVisible : 1;                                   		// 0x0090 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_MatchStatus.RadarObjectiveDisplay
// 0x0050
struct FRadarObjectiveDisplay
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Glow;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Char;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Brackets;                                         		// 0x0010 (0x0004) [0x0000000000000000]              
	unsigned char                                      cachedObjState;                                   		// 0x0014 (0x0001) [0x0000000000000000]              
	struct FVector                                     cachedColor;                                      		// 0x0018 (0x000C) [0x0000000000000000]              
	float                                              cachedAlpha;                                      		// 0x0024 (0x0004) [0x0000000000000000]              
	struct FString                                     cachedChar;                                       		// 0x0028 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     cachedIconFrame;                                  		// 0x0034 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     cachedGlowFrame;                                  		// 0x0040 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      bIsVisible : 1;                                   		// 0x004C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_MatchStatus.TeamPoints
// 0x0019
struct FTeamPoints
{
	class UGFxObject*                                  Parent;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FPercentageControlledMovieClip              Bar;                                              		// 0x0004 (0x000C) [0x0000000000000000]              
	class UGFxObject*                                  ScoreText;                                        		// 0x0010 (0x0004) [0x0000000000000000]              
	int                                                ScoreCount;                                       		// 0x0014 (0x0004) [0x0000000000000000]              
	unsigned char                                      TeamType;                                         		// 0x0018 (0x0001) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgBotNavHandle.TrgBotNavHandleFireSettingsInfo
// 0x0020
struct FTrgBotNavHandleFireSettingsInfo
{
	unsigned long                                      bCrouchWhenIdle : 1;                              		// 0x0000 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      EnableFiring : 1;                                 		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              FiringRange;                                      		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              FiringRate;                                       		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Accuracy;                                         		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              PitchDeviation;                                   		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              YawDeviation;                                     		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BurstInterval;                                    		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              RestIntervalBetweenBurst;                         		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgBotScripted.TrgBotScriptedFireSettingsInfo
// 0x0020
struct FTrgBotScriptedFireSettingsInfo
{
	unsigned long                                      bStandOnFinish : 1;                               		// 0x0000 (0x0004) [0x0000000000000001] [0x08000000] ( CPF_Edit )
	unsigned long                                      bProne : 1;                                       		// 0x0000 (0x0004) [0x0000000000000001] [0x10000000] ( CPF_Edit )
	unsigned long                                      bCrouchWhenIdle : 1;                              		// 0x0000 (0x0004) [0x0000000000000001] [0x20000000] ( CPF_Edit )
	unsigned long                                      bCrouched : 1;                                    		// 0x0000 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      EnableFiring : 1;                                 		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              FiringRange;                                      		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              FiringRate;                                       		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Accuracy;                                         		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              PitchDeviation;                                   		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              YawDeviation;                                     		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BurstInterval;                                    		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              RestIntervalBetweenBurst;                         		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPawnStructs.TurretTargetsInfo
// 0x0018
struct FTurretTargetsInfo
{
	TArray< int >                                      TargetTeam;                                       		// 0x0000 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	TArray< class AActor* >                            TargetActors;                                     		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPawnStructs.TurretSettingsInfo
// 0x0028
struct FTurretSettingsInfo
{
	unsigned long                                      EnableFiring : 1;                                 		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              FiringRange;                                      		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              FiringRate;                                       		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Accuracy;                                         		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              AccuracyForMoving;                                		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BurstInterval;                                    		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              RestIntervalBetweenBurst;                         		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DeployingTime;                                    		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              SpinupFiringTime;                                 		// 0x0020 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bDebugAccuracy : 1;                               		// 0x0024 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgBrotherhoodManager.TeamPlayCounter
// 0x0014
struct FTeamPlayCounter
{
	struct FString                                     PlayerNickName;                                   		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	int                                                PlayerID;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	int                                                numTeamPlaysWith;                                 		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgBrotherhoodManager.TeamPlayCounterList
// 0x0010
struct FTeamPlayCounterList
{
	int                                                PlayerID;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FTeamPlayCounter >                  teamPlayCounters;                                 		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgCaptureTriggerVolume.cachedCVVisuals
// 0x0002
struct FcachedCVVisuals
{
	unsigned char                                      cachedVisualMode;                                 		// 0x0000 (0x0001) [0x0000000000000000]              
	unsigned char                                      relativeCaptureState;                             		// 0x0001 (0x0001) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.SquadBeaconRepInfo
// 0x0018
struct FSquadBeaconRepInfo
{
	class AActor*                                      ContextualActor;                                  		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FVector                                     WorldSpacePosition;                               		// 0x0004 (0x000C) [0x0000000000000000]              
	float                                              ShutoffTime;                                      		// 0x0010 (0x0004) [0x0000000000000000]              
	int                                                SetterPlayerID;                                   		// 0x0014 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgCheatManager.StartItem
// 0x0008
struct FStartItem
{
	class APlayerStart*                                P;                                                		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Angle;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgCustomAssetRefs.AssetReference
// 0x0008
struct FAssetReference
{
	struct FName                                       AssetID;                                          		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomAssetRefs.SkelMeshAssetRef
// 0x0004(0x000C - 0x0008)
struct FSkelMeshAssetRef : FAssetReference
{
	class UTrgSkeletalMeshComponent*                   SkelMeshComponent;                                		// 0x0008 (0x0004) [0x0000000004080009]              ( CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgCustomAssetRefs.StaticMeshAssetRef
// 0x0004(0x000C - 0x0008)
struct FStaticMeshAssetRef : FAssetReference
{
	class UStaticMeshComponent*                        StatMeshComponent;                                		// 0x0008 (0x0004) [0x0000000004080009]              ( CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgCustomAssetRefs.MaterialAssetRef
// 0x0004(0x000C - 0x0008)
struct FMaterialAssetRef : FAssetReference
{
	class UMaterialInstanceConstant*                   Material;                                         		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomFunctionalityPart_Sight.WeaponReticleInformation
// 0x0010
struct FWeaponReticleInformation
{
	unsigned long                                      bDisplaySniperAmmo : 1;                           		// 0x0000 (0x0004) [0x0000000000000001] [0x08000000] ( CPF_Edit )
	unsigned long                                      bDisplaySniperOverlay : 1;                        		// 0x0000 (0x0004) [0x0000000000000001] [0x10000000] ( CPF_Edit )
	unsigned long                                      bDisplayDot : 1;                                  		// 0x0000 (0x0004) [0x0000000000000001] [0x20000000] ( CPF_Edit )
	unsigned long                                      bDisplayCrosshairs : 1;                           		// 0x0000 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      bDisplayAccuracyHashParent : 1;                   		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FString                                     ReticleName;                                      		// 0x0004 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPawn.PawnActionRepInfo
// 0x0008
struct FPawnActionRepInfo
{
	unsigned char                                      ActionType;                                       		// 0x0000 (0x0001) [0x0000000000000000]              
	int                                                ActionId;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.PlayerInputForPawnActionRepInfo
// 0x0018
struct FPlayerInputForPawnActionRepInfo
{
	int                                                ActionId;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              InitForward;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              InitStrafe;                                       		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              Forward;                                          		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              Strafe;                                           		// 0x0010 (0x0004) [0x0000000000000000]              
	int                                                UpdateCount;                                      		// 0x0014 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.ParametersForPawnActionStunRepInfo
// 0x000C
struct FParametersForPawnActionStunRepInfo
{
	int                                                ActionId;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              StunDuration;                                     		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                UpdateCount;                                      		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.TrgTakeHitInfo
// 0x0041
struct FTrgTakeHitInfo
{
	struct FVector                                     HitLocation;                                      		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FVector                                     Momentum;                                         		// 0x000C (0x000C) [0x0000000000000000]              
	struct FVector                                     DamageCauserLocation;                             		// 0x0018 (0x000C) [0x0000000000000000]              
	int                                                HealthDamage;                                     		// 0x0024 (0x0004) [0x0000000000000000]              
	int                                                ShieldDamage;                                     		// 0x0028 (0x0004) [0x0000000000000000]              
	class UClass*                                      DamageType;                                       		// 0x002C (0x0004) [0x0000000000000000]              
	class UPhysicalMaterial*                           PhysicsMaterial;                                  		// 0x0030 (0x0004) [0x0000000000000000]              
	int                                                HitComponentIndex;                                		// 0x0034 (0x0004) [0x0000000000000000]              
	int                                                PlayerID;                                         		// 0x0038 (0x0004) [0x0000000000000000]              
	unsigned long                                      bWasHeadShot : 1;                                 		// 0x003C (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      ShieldsActive : 1;                                		// 0x003C (0x0004) [0x0000000000000000] [0x80000000] 
	unsigned char                                      HitBoneIndex;                                     		// 0x0040 (0x0001) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.ReplicatedBowcasterShotInfo
// 0x003C
struct FReplicatedBowcasterShotInfo
{
	struct FVector                                     StartPoint;                                       		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FVector                                     EndPoint;                                         		// 0x000C (0x000C) [0x0000000000000000]              
	struct FVector                                     BouncePoints[ 0x3 ];                              		// 0x0018 (0x0024) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn.SpottedEnemy
// 0x001C
struct FSpottedEnemy
{
	int                                                PlayerID;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Timer;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              DistSq;                                           		// 0x0008 (0x0004) [0x0000000000000000]              
	struct FVector                                     LastKnownLoc;                                     		// 0x000C (0x000C) [0x0000000000000000]              
	unsigned long                                      bSpottedByObserver : 1;                           		// 0x0018 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bSpottedLastFrame : 1;                            		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPawn.HealthRegenPoint
// 0x0008
struct FHealthRegenPoint
{
	float                                              factor;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned long                                      NoRegen : 1;                                      		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPawn_Player.AnimTransition
// 0x0008
struct FAnimTransition
{
	class UTrgAnimNotify_AnimTransition*               Notify;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	class UAnimNodeSequence*                           NodeSeq;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgCustomization.AssetRef
// 0x0009
struct FAssetRef
{
	struct FName                                       AssetID;                                          		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      AssetType;                                        		// 0x0008 (0x0001) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomization.AsyncAssetRef
// 0x0030
struct FAsyncAssetRef
{
	unsigned char                                      Type;                                             		// 0x0000 (0x0001) [0x0000000000000000]              
	struct FName                                       AssetName;                                        		// 0x0004 (0x0008) [0x0000000000000000]              
	struct FString                                     PackagePath;                                      		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     PackageName;                                      		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             PackageLoadDelegate;                              		// 0x0024 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgCustomization.CustomizationVFXParam
// 0x001C
struct FCustomizationVFXParam
{
	struct FName                                       ParamName;                                        		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	float                                              ParamScalar;                                      		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FColor                                      ParamColor;                                       		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     ParamVector;                                      		// 0x0010 (0x000C) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgFootstepManager.FootstepInfo
// 0x0020
struct FFootstepInfo
{
	unsigned long                                      bIsRight : 1;                                     		// 0x0000 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FVector                                     Location;                                         		// 0x0004 (0x000C) [0x0000000000000000]              
	struct FRotator                                    Orientation;                                      		// 0x0010 (0x000C) [0x0000000000000000]              
	float                                              Rotation;                                         		// 0x001C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn_Player.ReactionTransitionInfo
// 0x0008
struct FReactionTransitionInfo
{
	unsigned char                                      CurrState;                                        		// 0x0000 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      NextState;                                        		// 0x0001 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	float                                              TransitionSecs;                                   		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgModifier.TrgModifierTag
// 0x0028
struct FTrgModifierTag
{
	struct FName                                       PrimaryTag;                                       		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       SubTag1;                                          		// 0x0008 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       SubTag2;                                          		// 0x0010 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       SubTag3;                                          		// 0x0018 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       SubTag4;                                          		// 0x0020 (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPawn_Player.HitIndication
// 0x0020
struct FHitIndication
{
	struct FVector                                     StaticHitLocation;                                		// 0x0000 (0x000C) [0x0000000000000000]              
	unsigned char                                      IndicationMode;                                   		// 0x000C (0x0001) [0x0000000000000000]              
	int                                                AttackerID;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
	int                                                HealthDamage;                                     		// 0x0014 (0x0004) [0x0000000000000000]              
	int                                                ShieldDamage;                                     		// 0x0018 (0x0004) [0x0000000000000000]              
	unsigned long                                      bRequiresTimeReset : 1;                           		// 0x001C (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsActive : 1;                                    		// 0x001C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPawn_Player.SurfaceInfo
// 0x0010
struct FSurfaceInfo
{
	float                                              Height;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Depth;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              Dist;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              DropAfterDepth;                                   		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgDamageTypeInfo.LocationalDamageMapping
// 0x0014
struct FLocationalDamageMapping
{
	class UClass*                                      dmgType;                                          		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DamageScaleHead;                                  		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DamageScaleArms;                                  		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DamageScaleLegs;                                  		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DamageScaleTorso;                                 		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPawn_Player.TargetIndication
// 0x0010
struct FTargetIndication
{
	struct FVector                                     Location;                                         		// 0x0000 (0x000C) [0x0000000000000000]              
	int                                                TargetID;                                         		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgProjectile_Concussion.ChargeLevelInfo
// 0x0068
struct ATrgProjectile_Concussion_FChargeLevelInfo
{
	float                                              MaxDistance;                                      		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              StunDuration;                                     		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 SizeForDistance;                                  		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 DamageMultForDistanceTraveled;                    		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 DamageMultForDistanceFromExplosion;               		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 KnockbackMomentumForDistance;                     		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 SpeedForDistance;                                 		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 DamageRadiusForDistance;                          		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         OnShotFiredActions;                               		// 0x0020 (0x0018) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         OnHitActions;                                     		// 0x0038 (0x0018) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         OnExplodeActions;                                 		// 0x0050 (0x0018) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgMorphNodeDamage.MorphDamageTarget
// 0x0018
struct FMorphDamageTarget
{
	struct FName                                       MorphName;                                        		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      DamageAmount;                                     		// 0x0008 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	float                                              EnabledValue;                                     		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DisabledValue;                                    		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UMorphTarget*                                Morph;                                            		// 0x0014 (0x0004) [0x0000000000002000]              ( CPF_Transient )
};

// ScriptStruct TriggerGame.TrgMorphNodeDamage.MorphDamageItem
// 0x0018
struct FMorphDamageItem
{
	struct FName                                       Name;                                             		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      CurrentDamageAmount;                              		// 0x0008 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	TArray< struct FMorphDamageTarget >                Morphs;                                           		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgCustomVisualPart.CuzomizationMaterialParameterInfo
// 0x0014
struct FCuzomizationMaterialParameterInfo
{
	struct FName                                       ParameterName;                                    		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	int                                                MaterialIndex;                                    		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       MaterialParameterTag;                             		// 0x000C (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomVisualPart.CustomizationMaterialMapping
// 0x0014
struct FCustomizationMaterialMapping
{
	struct FAssetRef                                   CustomizationMaterialAssetRef;                    		// 0x0000 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	class UMaterialInstanceConstant*                   MIC;                                              		// 0x000C (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                MaterialIndex;                                    		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomVisualPart.MorphToDamageAmount
// 0x0015
struct FMorphToDamageAmount
{
	unsigned long                                      bActivateOnlyWhenDying : 1;                       		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	int                                                MinDamage;                                        		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                MaxDamage;                                        		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       MorphDamageName;                                  		// 0x000C (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      DamageAmount;                                     		// 0x0014 (0x0001) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgCustomVisualPart.CustomizationBoneMorphDamage
// 0x0020
struct FCustomizationBoneMorphDamage
{
	unsigned long                                      bAlreadyActivated : 1;                            		// 0x0000 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )
	int                                                CurrentDamage;                                    		// 0x0004 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	TArray< struct FName >                             Bones;                                            		// 0x0008 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	TArray< struct FMorphToDamageAmount >              MorphDamageAmounts;                               		// 0x0014 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPawnStructs.DamageStateInfo
// 0x0034
struct FDamageStateInfo
{
	float                                              HealthPercent;                                    		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         OnBeginState;                                     		// 0x0004 (0x0018) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         OnEndState;                                       		// 0x001C (0x0018) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgDamageTypeInfo.DamageTypeWeaponImageMapping
// 0x0010
struct FDamageTypeWeaponImageMapping
{
	class UClass*                                      dmgType;                                          		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FString                                     ImageName;                                        		// 0x0004 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgDamageTypeInfo.DamageTypeWeaponMapping
// 0x0008
struct FDamageTypeWeaponMapping
{
	class UClass*                                      dmgType;                                          		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class ATrgWeapon*                                  WeaponArchetype;                                  		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgDeathCameraManager_Base.ActorExpiration
// 0x0008
struct FActorExpiration
{
	class AActor*                                      Target;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              TimeStamp;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.LoadoutKitCustomization
// 0x0008
struct FLoadoutKitCustomization
{
	class UTrgCustomization*                           customization;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                KitIndex;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgProgressionInfo.GameModeProgressionCategoryMapping
// 0x0005
struct FGameModeProgressionCategoryMapping
{
	class UClass*                                      GameModeClass;                                    		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      ProgressionCategory;                              		// 0x0004 (0x0001) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgProgressionInfo.ProgressionCategoryMaxGameTimeMapping
// 0x0008
struct FProgressionCategoryMaxGameTimeMapping
{
	unsigned char                                      ProgressionCategory;                              		// 0x0000 (0x0001) [0x0000000000000000]              
	int                                                MaxGameTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgProgressionInfo.ProgressionEndMatchResultXPMultiplierMapping
// 0x0008
struct FProgressionEndMatchResultXPMultiplierMapping
{
	unsigned char                                      EndMatchResult;                                   		// 0x0000 (0x0001) [0x0000000000000000]              
	float                                              XPMultiplier;                                     		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgEffectEventManager.ActiveEffectInfo
// 0x000C
struct FActiveEffectInfo
{
	class UParticleSystemComponent*                    ActiveParticles;                                  		// 0x0000 (0x0004) [0x0000000004080008]              ( CPF_ExportObject | CPF_Component | CPF_EditInline )
	class ULightComponent*                             ActiveLight;                                      		// 0x0004 (0x0004) [0x0000000004080008]              ( CPF_ExportObject | CPF_Component | CPF_EditInline )
	float                                              StopTime;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerControllerEffectEventManager.PlayerControllerDelayedEffectEventInfo
// 0x0008
struct FPlayerControllerDelayedEffectEventInfo
{
	float                                              timeLeftToActivate;                               		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                effectIndex;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.ActionTypeItem
// 0x0010
struct FActionTypeItem
{
	struct FName                                       ActionTypeName;                                   		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                ActionTypeXP;                                     		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                ActionTypeGC;                                     		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.FOVChangeInfo
// 0x001C
struct FFOVChangeInfo
{
	struct FName                                       Id;                                               		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              FOV;                                              		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              Priority;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              TimeLeft;                                         		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              TotalTime;                                        		// 0x0014 (0x0004) [0x0000000000000000]              
	unsigned long                                      bSourceActivate : 1;                              		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPlayerController.GraphAssignment
// 0x0018
struct FGraphAssignment
{
	class UObject*                                     PropertyParent;                                   		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FName                                       LocalParentName;                                  		// 0x0004 (0x0008) [0x0000000000000000]              
	struct FName                                       PropertyName;                                     		// 0x000C (0x0008) [0x0000000000000000]              
	int                                                GraphId;                                          		// 0x0014 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.GraphData
// 0x001C
struct FGraphData
{
	struct FGraphAssignment                            Assignment;                                       		// 0x0000 (0x0018) [0x0000000000000000]              
	class UTrgGraphSet*                                GraphSet;                                         		// 0x0018 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.CommandMacro
// 0x0014
struct FCommandMacro
{
	struct FName                                       Name;                                             		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FString                                     Command;                                          		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPlayerController.NetDataSegment
// 0x010C
struct FNetDataSegment
{
	int                                                Tag;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                Offset;                                           		// 0x0004 (0x0004) [0x0000000000000000]              
	unsigned long                                      bFinal : 1;                                       		// 0x0008 (0x0004) [0x0000000000000000] [0x80000000] 
	unsigned char                                      Length;                                           		// 0x000C (0x0001) [0x0000000000000000]              
	unsigned char                                      Data[ 0xFF ];                                     		// 0x000D (0x00FF) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMPLobbyPersistentObject.WrapUpMatchData
// 0x0024
struct FWrapUpMatchData
{
	struct FString                                     PlayerName;                                       		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	int                                                Kills;                                            		// 0x000C (0x0004) [0x0000000000000000]              
	int                                                Deaths;                                           		// 0x0010 (0x0004) [0x0000000000000000]              
	int                                                Score;                                            		// 0x0014 (0x0004) [0x0000000000000000]              
	int                                                TeamPlays;                                        		// 0x0018 (0x0004) [0x0000000000000000]              
	int                                                TeamID;                                           		// 0x001C (0x0004) [0x0000000000000000]              
	int                                                PlayerID;                                         		// 0x0020 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMPLobbyPersistentObject.MatchmakingInputParameters
// 0x0008
struct FMatchmakingInputParameters
{
	int                                                GameMode;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                FactionBias;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerController.HoldInputInfo
// 0x001C
struct FHoldInputInfo
{
	unsigned char                                      Id;                                               		// 0x0000 (0x0001) [0x0000000000000000]              
	float                                              ElapsedTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              SelfExecuteTime;                                  		// 0x0008 (0x0004) [0x0000000000000000]              
	unsigned long                                      SelfExecute : 1;                                  		// 0x000C (0x0004) [0x0000000000000000] [0x80000000] 
	struct FScriptDelegate                             SelfExecuteFunction;                              		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPlayerController.PendingPickupInfo
// 0x0010
struct FPendingPickupInfo
{
	class AActor*                                      ActorToPickUp;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              ElapsedTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              PickupTime;                                       		// 0x0008 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsActive : 1;                                    		// 0x000C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPlayerController.LoadoutItemProperties
// 0x001C
struct FLoadoutItemProperties
{
	struct FFullItemIdentifier                         ItemId;                                           		// 0x0000 (0x0010) [0x0000000000000000]              
	unsigned long                                      bOwned : 1;                                       		// 0x0010 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bNew : 1;                                         		// 0x0010 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bUnlocked : 1;                                    		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
	int                                                quantity;                                         		// 0x0014 (0x0004) [0x0000000000000000]              
	int                                                WeaponXP;                                         		// 0x0018 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerControllerEffectEventList.TrgPlayerControllerEffectEventHolder
// 0x0010
struct FTrgPlayerControllerEffectEventHolder
{
	struct FString                                     EffectEventName;                                  		// 0x0000 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	class UTrgPlayerControllerEffectEvent*             EffectEventObject;                                		// 0x000C (0x0004) [0x0000000004000001]              ( CPF_Edit | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgTimestampedObject.EventTimestamp
// 0x0008
struct FEventTimestamp
{
	int                                                EventIDCrc;                                       		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                TimeStamp;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgDestructibleObject.DestroyedEffectParams
// 0x0020
struct FDestroyedEffectParams
{
	class UParticleSystem*                             ParticleEffect;                                   		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     RelativeOffset;                                   		// 0x0004 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FRotator                                    RelativeRotation;                                 		// 0x0010 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	float                                              Scale;                                            		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgDestructibleObject.ActorSpawnParams
// 0x0030
struct FActorSpawnParams
{
	class UActorFactory*                               Factory;                                          		// 0x0000 (0x0004) [0x0000000004400009]              ( CPF_Edit | CPF_ExportObject | CPF_NeedCtorLink | CPF_EditInline )
	struct FVector                                     RelativeOffset;                                   		// 0x0004 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FRotator                                    RelativeRotation;                                 		// 0x0010 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	float                                              LifeTimeSeconds;                                  		// 0x001C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	TArray< struct FDestroyedEffectParams >            ParticleEffects;                                  		// 0x0020 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	int                                                Damage;                                           		// 0x002C (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgDestructibleObject.ObjDamageModifierDependency
// 0x0010
struct FObjDamageModifierDependency
{
	struct FName                                       DependentSubObjName;                              		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaxHealthToAllow;                                 		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                DependentSubObjIdx;                               		// 0x000C (0x0004) [0x0000000000002000]              ( CPF_Transient )
};

// ScriptStruct TriggerGame.TrgDestructibleObject.ObjectDamageModifier
// 0x003C
struct FObjectDamageModifier
{
	struct FName                                       DamageModName;                                    		// 0x0000 (0x0008) [0x0000000000000003]              ( CPF_Edit | CPF_Const )
	float                                              HealthThreshold;                                  		// 0x0008 (0x0004) [0x0000000000000003]              ( CPF_Edit | CPF_Const )
	class UStaticMesh*                                 NewMesh;                                          		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bDestroySupportedObjects : 1;                     		// 0x0010 (0x0004) [0x0000000000000003] [0x40000000] ( CPF_Edit | CPF_Const )
	unsigned long                                      bSelfDestruct : 1;                                		// 0x0010 (0x0004) [0x0000000000000003] [0x80000000] ( CPF_Edit | CPF_Const )
	TArray< struct FDestroyedEffectParams >            DestroyedEffects;                                 		// 0x0014 (0x000C) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	TArray< struct FActorSpawnParams >                 ActorsToSpawn;                                    		// 0x0020 (0x000C) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	TArray< struct FObjDamageModifierDependency >      DependentSubObjs;                                 		// 0x002C (0x000C) [0x0000000000400003]              ( CPF_Edit | CPF_Const | CPF_NeedCtorLink )
	unsigned long                                      bApplied : 1;                                     		// 0x0038 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )
};

// ScriptStruct TriggerGame.TrgDestructibleObject.DestructibleSubobject
// 0x001C
struct FDestructibleSubobject
{
	struct FName                                       SubObjName;                                       		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UStaticMeshComponent*                        Mesh;                                             		// 0x0008 (0x0004) [0x0000000004080009]              ( CPF_Edit | CPF_ExportObject | CPF_Component | CPF_EditInline )
	TArray< struct FObjectDamageModifier >             DamageMods;                                       		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	float                                              DefaultHealth;                                    		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgDestructibleObject.ReplicatedDamageModInfo
// 0x0008
struct FReplicatedDamageModInfo
{
	unsigned char                                      ObjIdx;                                           		// 0x0000 (0x0001) [0x0000000000000000]              
	unsigned char                                      ModIdx;                                           		// 0x0001 (0x0001) [0x0000000000000000]              
	unsigned long                                      bPartial : 1;                                     		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgWeapon.AmmoReplicationInfo
// 0x0008
struct FAmmoReplicationInfo
{
	int                                                AmmoInClip;                                       		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                AmmoInReserve;                                    		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgTypes.DecalData
// 0x0014
struct FDecalData
{
	unsigned long                                      bIsValid : 1;                                     		// 0x0000 (0x0004) [0x0000000000000000] [0x80000000] 
	class UMaterialInterface*                          DecalMaterial;                                    		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Width;                                            		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Height;                                           		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DecalDuration;                                    		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgWeapon.WeaponCustomizationNameCrcs
// 0x0014
struct FWeaponCustomizationNameCrcs
{
	int                                                BarrelCustomizationNameCrc;                       		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                AmmoCustomizationNameCrc;                         		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                SightCustomizationNameCrc;                        		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                AuxCustomizationNameCrc;                          		// 0x000C (0x0004) [0x0000000000000000]              
	int                                                SkinCustomizationNameCrc;                         		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeapon.WeaponCustomizationNames
// 0x0028
struct FWeaponCustomizationNames
{
	struct FName                                       BarrelCustomizationName;                          		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       AmmoCustomizationName;                            		// 0x0008 (0x0008) [0x0000000000000000]              
	struct FName                                       SightCustomizationName;                           		// 0x0010 (0x0008) [0x0000000000000000]              
	struct FName                                       AuxCustomizationName;                             		// 0x0018 (0x0008) [0x0000000000000000]              
	struct FName                                       SkinCustomizationName;                            		// 0x0020 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeapon.MeleeImpactInfo
// 0x0004(0x0054 - 0x0050)
struct FMeleeImpactInfo : FImpactInfo
{
	float                                              Damage;                                           		// 0x0050 (0x0004) [0x0000000000100000]              
};

// ScriptStruct TriggerGame.TrgWeapon.ChargingVFXInfo
// 0x001C
struct FChargingVFXInfo
{
	struct FName                                       ChargingVFXGameTaskID;                            		// 0x0000 (0x0008) [0x0000000000000003]              ( CPF_Edit | CPF_Const )
	unsigned char                                      ParticleSystemParameterType;                      		// 0x0008 (0x0001) [0x0000000000000003]              ( CPF_Edit | CPF_Const )
	struct FName                                       ParticleSystemParameterName;                      		// 0x000C (0x0008) [0x0000000000000003]              ( CPF_Edit | CPF_Const )
	unsigned long                                      OnlyUpdateOnFire : 1;                             		// 0x0014 (0x0004) [0x0000000000000003] [0x80000000] ( CPF_Edit | CPF_Const )
	float                                              ChargeValueWhenFired;                             		// 0x0018 (0x0004) [0x0000000000002000]              ( CPF_Transient )
};

// ScriptStruct TriggerGame.TrgWeapon.WeaponMaterialParameterInfo
// 0x0014
struct FWeaponMaterialParameterInfo
{
	struct FName                                       ParameterName;                                    		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	int                                                MaterialIndex;                                    		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       MaterialParameterTag;                             		// 0x000C (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgEmitterPool.TemplateComponentList
// 0x0010
struct FTemplateComponentList
{
	class UParticleSystem*                             Template;                                         		// 0x0000 (0x0004) [0x0000000000002002]              ( CPF_Const | CPF_Transient )
	TArray< class UParticleSystemComponent* >          Comps;                                            		// 0x0004 (0x000C) [0x000000000448200A]              ( CPF_Const | CPF_ExportObject | CPF_Transient | CPF_Component | CPF_NeedCtorLink | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgEmitterPool.PSCTemplatePool
// 0x0010
struct FPSCTemplatePool
{
	class UParticleSystem*                             Template;                                         		// 0x0000 (0x0004) [0x0000000000002002]              ( CPF_Const | CPF_Transient )
	TArray< class UParticleSystemComponent* >          PoolComponents;                                   		// 0x0004 (0x000C) [0x000000000448200A]              ( CPF_Const | CPF_ExportObject | CPF_Transient | CPF_Component | CPF_NeedCtorLink | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgForceField.MaterialParameterInfo
// 0x0014
struct FMaterialParameterInfo
{
	struct FName                                       ParameterName;                                    		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	int                                                MaterialIndex;                                    		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       MaterialParameterTag;                             		// 0x000C (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgMainMenu_Screen.Option
// 0x0024
struct FOption
{
	struct FString                                     OptionName;                                       		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     OptionLabel;                                      		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     OptionDesc;                                       		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgMPLobbySchedulable.ScheduledFunctionData
// 0x0010
struct FScheduledFunctionData
{
	struct FName                                       FuncName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              Delay;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              Count;                                            		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMPLobbyClientBase.SearchedSessionResults
// 0x0010
struct FSearchedSessionResults
{
	class UClass*                                      GameSearchClass;                                  		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FOnlineGameSearchResult >           QualifyingSessions;                               		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgMPLobbyClientBase.InternalMatchmakingInputParameters
// 0x0040
struct FInternalMatchmakingInputParameters
{
	int                                                GameMode;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                FactionBias;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	struct FUniqueNetId                                PartyLeader;                                      		// 0x0008 (0x002C) [0x0000000000000000]              
	TArray< struct FPlayerReservation >                PartyMembers;                                     		// 0x0034 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgFrontEnd_TeamDeathmatchMultiplayer.MapOption
// 0x0018
struct FMapOption
{
	struct FString                                     OptionLabel;                                      		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     OptionMapName;                                    		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgFrontEnd_TeamDeathmatchMultiplayer.ModeOption
// 0x0018
struct FModeOption
{
	struct FString                                     OptionLabel;                                      		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     OptionModeName;                                   		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgFrontEnd_TeamDeathmatchMultiplayer.FactionOption
// 0x000D
struct FFactionOption
{
	struct FString                                     OptionLabel;                                      		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      OptionTeamIndex;                                  		// 0x000C (0x0001) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgFrontEnd_Options.FrontendOptions
// 0x0014
struct FFrontendOptions
{
	unsigned long                                      InvertYAxis : 1;                                  		// 0x0000 (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              VoiceVolume;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              SFXVolume;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              MusicVolume;                                      		// 0x000C (0x0004) [0x0000000000000000]              
	int                                                Gamma;                                            		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgUISoundTheme.TrgSoundEventMapping
// 0x000C
struct FTrgSoundEventMapping
{
	struct FName                                       SoundEventName;                                   		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UAkEvent*                                    SoundToPlay;                                      		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgMenuManager.ViewInfo
// 0x0020
struct FViewInfo
{
	struct FName                                       ViewName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FString                                     SWFName;                                          		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FName >                             DependantViews;                                   		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionAudio.AudioEventInfo
// 0x0005
struct FAudioEventInfo
{
	class UAkEvent*                                    AudioEvent;                                       		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      AudioLocation;                                    		// 0x0004 (0x0001) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgGameActionExecuteRandomGameAction.WeightedGameAction
// 0x001C
struct FWeightedGameAction
{
	float                                              ExecutionChanceWeight;                            		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         ActionsToExecute;                                 		// 0x0004 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionFilterDamageTypeTaken.DamageTypeTakenGameActionList
// 0x001D
struct FDamageTypeTakenGameActionList
{
	struct FTrgGameActionsLink                         DamageTypeActions;                                		// 0x0000 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	class UClass*                                      DamageTypeToCheck;                                		// 0x0018 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      FilterType;                                       		// 0x001C (0x0001) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgGameActionFilterDirection.GAFilterDirectionArea
// 0x0008
struct FGAFilterDirectionArea
{
	unsigned char                                      Direction;                                        		// 0x0000 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	float                                              DegreesFromDirection;                             		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgGameActionTrace.ExtraTraceFlagSettings
// 0x0004
struct FExtraTraceFlagSettings
{
	unsigned long                                      TRACEFLAG_Blocking : 1;                           		// 0x0000 (0x0004) [0x0000000000000001] [0x10000000] ( CPF_Edit )
	unsigned long                                      TRACEFLAG_SkipMovers : 1;                         		// 0x0000 (0x0004) [0x0000000000000001] [0x20000000] ( CPF_Edit )
	unsigned long                                      TRACEFLAG_PhysicsVolumes : 1;                     		// 0x0000 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      TRACEFLAG_Bullet : 1;                             		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgGameActionTrace.TraceActorInfo
// 0x0048
struct FTraceActorInfo
{
	unsigned char                                      TraceFrom;                                        		// 0x0000 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      TraceTo;                                          		// 0x0001 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	class UClass*                                      BaseActorClass;                                   		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Extent;                                           		// 0x0008 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FExtraTraceFlagSettings                     ExtraTraceFlags;                                  		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         AllHitActorsActions;                              		// 0x0018 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         FirstHitActorActions;                             		// 0x0030 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionTrace.FastTraceInfo
// 0x0044
struct FFastTraceInfo
{
	unsigned char                                      TraceFrom;                                        		// 0x0000 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      TraceTo;                                          		// 0x0001 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Extent;                                           		// 0x0004 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bTraceBullet : 1;                                 		// 0x0010 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FTrgGameActionsLink                         HitNothingActions;                                		// 0x0014 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         HitSomethingActions;                              		// 0x002C (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameActionTrace.RegularTraceInfo
// 0x0030
struct FRegularTraceInfo
{
	unsigned char                                      TraceFrom;                                        		// 0x0000 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      TraceTo;                                          		// 0x0001 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bTraceActors : 1;                                 		// 0x0004 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FVector                                     Extent;                                           		// 0x0008 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FExtraTraceFlagSettings                     ExtraTraceFlags;                                  		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         TraceResultGameActions;                           		// 0x0018 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgMapEventManager.MapEventRecord
// 0x0012
struct FMapEventRecord
{
	struct FVector                                     recordLocation;                                   		// 0x0000 (0x000C) [0x0000000000000000]              
	float                                              recordTime;                                       		// 0x000C (0x0004) [0x0000000000000000]              
	unsigned char                                      recordTeam;                                       		// 0x0010 (0x0001) [0x0000000000000000]              
	unsigned char                                      recordType;                                       		// 0x0011 (0x0001) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGameInfo.AttackedByInfo
// 0x0008
struct FAttackedByInfo
{
	class AController*                                 attacker;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                DamageDealt;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGameInfo.AttackingInfo
// 0x0018
struct FAttackingInfo
{
	class AController*                                 Victim;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              LastAttackTime;                                   		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              LastKillTime;                                     		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                DamageDealt;                                      		// 0x000C (0x0004) [0x0000000000000000]              
	int                                                Kills;                                            		// 0x0010 (0x0004) [0x0000000000000000]              
	unsigned long                                      InActiveCaptureVolumeWhenKilled : 1;              		// 0x0014 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgGameInfo.AttackInfo
// 0x001C
struct FAttackInfo
{
	class AController*                                 Subject;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FAttackedByInfo >                   AttackedByList;                                   		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FAttackingInfo >                    AttackingList;                                    		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameInfo.PlayerRespawnData
// 0x0008
struct FPlayerRespawnData
{
	class ATrgPlayerController*                        trgPC;                                            		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned long                                      bReadyToRespawn : 1;                              		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgSpawnWave.SpawnWaveInfo
// 0x0028
struct FSpawnWaveInfo
{
	unsigned long                                      bEnabled : 1;                                     		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              TimeBetweenWaves;                                 		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                PlayerCountForImmediateSpawn;                     		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FString                                     CustomizedMessageForPlayerLiving;                 		// 0x000C (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FString                                     CustomizedMessageForPlayerDead;                   		// 0x0018 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	unsigned long                                      bAutoStart : 1;                                   		// 0x0024 (0x0004) [0x0000000000000001] [0x20000000] ( CPF_Edit )
	unsigned long                                      bShowMessageForPlayerAlive : 1;                   		// 0x0024 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      bShowMessageForPlayerDead : 1;                    		// 0x0024 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgGameReplicationInfo.FloaterText
// 0x0034
struct FFloaterText
{
	struct FVector                                     WorldLocation;                                    		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FVector                                     worldVelocity;                                    		// 0x000C (0x000C) [0x0000000000000000]              
	float                                              Duration;                                         		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              fadeDuration;                                     		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              textscale;                                        		// 0x0020 (0x0004) [0x0000000000000000]              
	struct FColor                                      TextColor;                                        		// 0x0024 (0x0004) [0x0000000000000000]              
	struct FString                                     Text;                                             		// 0x0028 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgGameReplicationInfo.HitMarker
// 0x0020
struct FHitMarker
{
	unsigned long                                      bTerminator : 1;                                  		// 0x0000 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FColor                                      Color;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
	struct FVector                                     WorldLocation;                                    		// 0x0008 (0x000C) [0x0000000000000000]              
	struct FVector                                     Momentum;                                         		// 0x0014 (0x000C) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGameTaskPostProcess.PostProcessParameterFade
// 0x0020
struct FPostProcessParameterFade
{
	struct FName                                       ParameterName;                                    		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	float                                              ParameterFadeToValue;                             		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaterialStoredParameterValue;                     		// 0x000C (0x0004) [0x0000000000000000]              
	class URawDistributionFloatObject*                 FadeIn;                                           		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class URawDistributionFloatObject*                 FadeOut;                                          		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              FadeInTime;                                       		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              FadeOutTime;                                      		// 0x001C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGearSelectItem.gearSelectDetail
// 0x0014
struct FgearSelectDetail
{
	class USkeletalMesh*                               detMesh;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FString                                     detName;                                          		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	class USkeletalMeshComponent*                      detCmp;                                           		// 0x0010 (0x0004) [0x0000000004080008]              ( CPF_ExportObject | CPF_Component | CPF_EditInline )
};

// ScriptStruct TriggerGame.TrgGeom.HullPt
// 0x0010
struct FHullPt
{
	struct FVector                                     Position;                                         		// 0x0000 (0x000C) [0x0000000000000000]              
	float                                              Angle;                                            		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGraphLine.TrgGraphPt
// 0x000C
struct FTrgGraphPt
{
	float                                              T;                                                		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              X;                                                		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              Y;                                                		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGraphSet.TrgGraphRanges
// 0x0010
struct FTrgGraphRanges
{
	struct FVector2D                                   RangeX;                                           		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FVector2D                                   RangeY;                                           		// 0x0008 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgGraphSet.TrgGraphLayout
// 0x0020
struct FTrgGraphLayout
{
	struct FTrgGraphRanges                             valueRanges;                                      		// 0x0000 (0x0010) [0x0000000000000000]              
	struct FVector2D                                   UpperLeft;                                        		// 0x0010 (0x0008) [0x0000000000000000]              
	struct FVector2D                                   Extents;                                          		// 0x0018 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_WeaponStatus.WeaponReticle
// 0x0024
struct FWeaponReticle
{
	unsigned char                                      State;                                            		// 0x0000 (0x0001) [0x0000000000000000]              
	class UGFxObject*                                  Parent;                                           		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  AccuracyHashParent;                               		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Crosshairs;                                       		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Dot;                                              		// 0x0010 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  HitConfirmation;                                  		// 0x0014 (0x0004) [0x0000000000000000]              
	TArray< class UGFxObject* >                        AccuracyHashes;                                   		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUD_Minimap.SquadmateIconDisplay
// 0x0034
struct FSquadmateIconDisplay
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon_Ability;                                     		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon_Damage;                                      		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon_Death;                                       		// 0x000C (0x0004) [0x0000000000000000]              
	struct FString                                     CachedFrame_Root;                                 		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     CachedFrame_Ability;                              		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     CachedFrame_Damage;                               		// 0x0028 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUD_Minimap.MinimapPlayerBlip
// 0x004C
struct FMinimapPlayerBlip
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  FOV;                                              		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  PlayerIcon;                                       		// 0x0008 (0x0004) [0x0000000000000000]              
	struct FSquadmateIconDisplay                       SquadmateIconDisplay;                             		// 0x000C (0x0034) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      CachedState;                                      		// 0x0040 (0x0001) [0x0000000000000000]              
	int                                                cachedAlpha;                                      		// 0x0044 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsRotated : 1;                                   		// 0x0048 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bShowFOV : 1;                                     		// 0x0048 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_Minimap.ObjectiveBlip
// 0x000C
struct FObjectiveBlip
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsFriendly : 1;                                  		// 0x0008 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsRotated : 1;                                   		// 0x0008 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_Minimap.RadarJammedIconInfo
// 0x0028
struct FRadarJammedIconInfo
{
	struct FVector                                     Location;                                         		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FRotator                                    Rotation;                                         		// 0x000C (0x000C) [0x0000000000000000]              
	float                                              Speed;                                            		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              LifeSpan;                                         		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              RotationTime;                                     		// 0x0020 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsVisible : 1;                                   		// 0x0024 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_Minimap.SquadInfo
// 0x0068
struct FSquadInfo
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Details;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Name;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Strikethrough;                                    		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Background;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
	struct FSquadmateIconDisplay                       SquadmateIconDisplay;                             		// 0x0014 (0x0034) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FPercentageControlledMovieClip              Health;                                           		// 0x0048 (0x000C) [0x0000000000000000]              
	int                                                CachedSquadMemberId;                              		// 0x0054 (0x0004) [0x0000000000000000]              
	struct FString                                     CachedSquadMemberName;                            		// 0x0058 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      bIsInCritState : 1;                               		// 0x0064 (0x0004) [0x0000000000000000] [0x10000000] 
	unsigned long                                      bHasLeftSquad : 1;                                		// 0x0064 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bIsTalking : 1;                                   		// 0x0064 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsNear : 1;                                      		// 0x0064 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_PlayerCallouts.PlayerMarkerCallout
// 0x0090
struct FPlayerMarkerCallout
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon_HealthState;                                 		// 0x0008 (0x0004) [0x0000000000000000]              
	struct FPercentageControlledMovieClip              HealthBar;                                        		// 0x000C (0x000C) [0x0000000000000000]              
	class UGFxObject*                                  Pointer;                                          		// 0x0018 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Pointer_Sub;                                      		// 0x001C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Text_Clip;                                        		// 0x0020 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Text;                                             		// 0x0024 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  TextEx;                                           		// 0x0028 (0x0004) [0x0000000000000000]              
	unsigned long                                      IsHealthCritical : 1;                             		// 0x002C (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      IsFlashing : 1;                                   		// 0x002C (0x0004) [0x0000000000000000] [0x80000000] 
	struct FString                                     cachedIconFrame;                                  		// 0x0030 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     CachedIconFrame_HealthState;                      		// 0x003C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     CachedPointerFrame;                               		// 0x0048 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     CachedPointerSubFrame;                            		// 0x0054 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FVector                                     CachedPointerColor;                               		// 0x0060 (0x000C) [0x0000000000000000]              
	struct FString                                     CachedText;                                       		// 0x006C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FVector                                     CachedTextColor;                                  		// 0x0078 (0x000C) [0x0000000000000000]              
	struct FString                                     CachedTextEx;                                     		// 0x0084 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUD_PlayerCallouts.Revealable
// 0x001C
struct FRevealable
{
	class AActor*                                      Object;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FVector                                     LastKnownLoc;                                     		// 0x0004 (0x000C) [0x0000000000000000]              
	unsigned char                                      RevealState;                                      		// 0x0010 (0x0001) [0x0000000000000000]              
	float                                              Priority;                                         		// 0x0014 (0x0004) [0x0000000000000000]              
	unsigned long                                      bShouldFlash : 1;                                 		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_PlayerStatus.HitIndicator
// 0x0014
struct FHitIndicator
{
	unsigned char                                      State;                                            		// 0x0000 (0x0001) [0x0000000000000000]              
	float                                              Timer;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              CoreTimer;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              LastBrightness;                                   		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              FadeFromBrightness;                               		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_PlayerStatus.MatParamController
// 0x002C
struct FMatParamController
{
	struct FName                                       ParamName;                                        		// 0x0000 (0x0008) [0x0000000000000000]              
	float                                              oldValue;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              CurrentValue;                                     		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              NewValue;                                         		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              fade_Delay;                                       		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              fade_Timer;                                       		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              fade_Duration;                                    		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              fadeOut_Delay;                                    		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              fadeOut_Duration;                                 		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              fadeOut_Value;                                    		// 0x0028 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUD_WeaponStatus.GrenadeIndicator
// 0x001C
struct FGrenadeIndicator
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Type;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Wall;                                             		// 0x000C (0x0004) [0x0000000000000000]              
	class UClass*                                      projectileClass;                                  		// 0x0010 (0x0004) [0x0000000000000000]              
	unsigned char                                      State;                                            		// 0x0014 (0x0001) [0x0000000000000000]              
	unsigned long                                      bBehindWall : 1;                                  		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUD_WeaponStatus.UberAmmoDisplay
// 0x0044
struct FUberAmmoDisplay
{
	class UGFxObject*                                  Root;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ChargeCount;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Icon;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Brackets;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Background;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  Arrow;                                            		// 0x0014 (0x0004) [0x0000000000000000]              
	struct FPercentageControlledMovieClip              ProgressBar;                                      		// 0x0018 (0x000C) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Bar;                                  		// 0x0024 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Glow;                                 		// 0x0028 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  ProgressBar_Background;                           		// 0x002C (0x0004) [0x0000000000000000]              
	struct FName                                       cachedUberName;                                   		// 0x0030 (0x0008) [0x0000000000000000]              
	int                                                cachedUberCharges;                                		// 0x0038 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsUberFullyCharged : 1;                          		// 0x003C (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              chargeNotificationTimer;                          		// 0x0040 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeapon_Concussion.ChargeLevelInfo
// 0x0034
struct ATrgWeapon_Concussion_FChargeLevelInfo
{
	float                                              RelativeWeight;                                   		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         OnChargeLevelEnteredGameActions;                  		// 0x0004 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	struct FTrgGameActionsLink                         OnChargeLevelExitedGameActions;                   		// 0x001C (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUDWrapper.MessageDelegateListPair
// 0x0010
struct FMessageDelegateListPair
{
	class UClass*                                      MessageType;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   DelegateList;                                     		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUDWrapperMP.GFxPrepassMaterialDef
// 0x0014
struct FGFxPrepassMaterialDef
{
	class UMaterialInstanceConstant*                   MatInst;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              PosX;                                             		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              PosY;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              SizeX;                                            		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              SizeY;                                            		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWndBase.IdCallback
// 0x0010
struct FIdCallback
{
	unsigned char                                      eid;                                              		// 0x0000 (0x0001) [0x0000000000000000]              
	struct FScriptDelegate                             Callback;                                         		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgWndBase.TrgWndEdges
// 0x0010
struct FTrgWndEdges
{
	float                                              Left;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Top;                                              		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              Right;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              Bottom;                                           		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWndBase.TrgWndContext
// 0x0008
struct FTrgWndContext
{
	class UCanvas*                                     cv;                                               		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned long                                      parentChecked : 1;                                		// 0x0004 (0x0004) [0x0000000000000000] [0x10000000] 
	unsigned long                                      parentSelected : 1;                               		// 0x0004 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      focused : 1;                                      		// 0x0004 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      Rendering : 1;                                    		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgHUDWrapperMPDebug.CustomDebugCommand
// 0x0018
struct FCustomDebugCommand
{
	struct FString                                     Title;                                            		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     Cmd;                                              		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUDWrapperMPDebug.TrgDebugLoadableLevel
// 0x0018
struct FTrgDebugLoadableLevel
{
	struct FString                                     displayLevelName;                                 		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FString                                     LevelName;                                        		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUDWrapperMPDebug.TrgDebugAssociation
// 0x002C
struct FTrgDebugAssociation
{
	struct FName                                       FlagName;                                         		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FString                                     Help;                                             		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             HandleRender;                                     		// 0x0014 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FScriptDelegate                             HandleChange;                                     		// 0x0020 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgHUDWrapperMPDebug.TrgDebugWndNode
// 0x0004
struct FTrgDebugWndNode
{
	class UTrgWndBase*                                 wnd;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgHUDWrapperMPDebug.WorldToCanvasMapping
// 0x0080
struct FWorldToCanvasMapping
{
	struct FVector                                     vWorldOrg;                                        		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FVector                                     vWorldExtent;                                     		// 0x000C (0x000C) [0x0000000000000000]              
	struct FVector                                     vScreenOrg;                                       		// 0x0018 (0x000C) [0x0000000000000000]              
	struct FVector                                     vScreenExtent;                                    		// 0x0024 (0x000C) [0x0000000000000000]              
	float                                              fScale;                                           		// 0x0030 (0x0004) [0x0000000000000000]              
	unsigned char                                      UnknownData00[ 0xC ];                             		// 0x0034 (0x000C) MISSED OFFSET
	struct FMatrix                                     mtxWtoC;                                          		// 0x0040 (0x0040) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.TrgAimAssistTargetInfo
// 0x0008
struct FTrgAimAssistTargetInfo
{
	class AActor*                                      TargetActor;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Score;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.TrgInputRecord
// 0x000C
struct FTrgInputRecord
{
	float                                              X;                                                		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Y;                                                		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              DeltaTime;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.CustomInputBinding
// 0x0008(0x0020 - 0x0018)
struct FCustomInputBinding : FKeyBind
{
	struct FName                                       SchemeName;                                       		// 0x0018 (0x0008) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPlayerInput.TrgInputMap
// 0x0010
struct FTrgInputMap
{
	struct FName                                       MapName;                                          		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                MapStart;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                MapLength;                                        		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.SchemeRecord
// 0x0010
struct FSchemeRecord
{
	int                                                SchemeIndex;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FName                                       Tag;                                              		// 0x0004 (0x0008) [0x0000000000000000]              
	unsigned long                                      bAppendUnderlying : 1;                            		// 0x000C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPlayerInput.AimAssistTargetDebugInfo
// 0x0024
struct FAimAssistTargetDebugInfo
{
	class AActor*                                      TargetActor;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Distance;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              AngleDegrees;                                     		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              DistanceScore;                                    		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              AngleScore;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              TotalScore;                                       		// 0x0014 (0x0004) [0x0000000000000000]              
	int                                                R;                                                		// 0x0018 (0x0004) [0x0000000000000000]              
	int                                                G;                                                		// 0x001C (0x0004) [0x0000000000000000]              
	int                                                B;                                                		// 0x0020 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.AimAssistTargetingDebugParamsStruct
// 0x0010
struct FAimAssistTargetingDebugParamsStruct
{
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FAimAssistTargetDebugInfo >         AATargetInfos;                                    		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgPlayerInput.PreProcessDebugParamsStruct
// 0x0018
struct FPreProcessDebugParamsStruct
{
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              PreStickDirectionTurn;                            		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              PreStickDirectionLookUp;                          		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              PostStickDirectionTurn;                           		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              PostStickDirectionLookUp;                         		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              PreStickDirectionStickAngle;                      		// 0x0014 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.StickinessDebugParamsStruct
// 0x001C
struct FStickinessDebugParamsStruct
{
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                TotalYawMod;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                TotalPitchMod;                                    		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              XDistMax;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              XDistInValue;                                     		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              XDistMultiplier;                                  		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              Grip;                                             		// 0x0018 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.AdhesionDebugParamsStruct
// 0x0060
struct FAdhesionDebugParamsStruct
{
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              SidewaysInValue;                                  		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              SidewaysOutValue;                                 		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              SidewaysModValue;                                 		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              OffcenterYMultInValue;                            		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              OffcenterYMultOutValue;                           		// 0x0014 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsInBoxSideways : 1;                             		// 0x0018 (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              VerticalInValue;                                  		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              VerticalOutValue;                                 		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              VerticalModValue;                                 		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              OffcenterZMultInValue;                            		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              OffcenterZMultOutValue;                           		// 0x002C (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsInBoxVertically : 1;                           		// 0x0030 (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              OriginalYawRot;                                   		// 0x0034 (0x0004) [0x0000000000000000]              
	float                                              OriginalPitchRot;                                 		// 0x0038 (0x0004) [0x0000000000000000]              
	float                                              XDistInValue;                                     		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              XDistMultiplier;                                  		// 0x0040 (0x0004) [0x0000000000000000]              
	float                                              XDistMax;                                         		// 0x0044 (0x0004) [0x0000000000000000]              
	float                                              TargetSpeedMultInValue;                           		// 0x0048 (0x0004) [0x0000000000000000]              
	float                                              TargetSpeedMultOutValue;                          		// 0x004C (0x0004) [0x0000000000000000]              
	float                                              SelfSpeedMultInValue;                             		// 0x0050 (0x0004) [0x0000000000000000]              
	float                                              SelfSpeedMultOutValue;                            		// 0x0054 (0x0004) [0x0000000000000000]              
	float                                              HorizontalLookMultiplier;                         		// 0x0058 (0x0004) [0x0000000000000000]              
	float                                              VerticalLookMultiplier;                           		// 0x005C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.FrictionDebugParamsStruct
// 0x004C
struct FFrictionDebugParamsStruct
{
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              aTurnBefore;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              aTurnAfter;                                       		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              SidewaysInValue;                                  		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              SidewaysMultiplier;                               		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              OffcenterYMultInValue;                            		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              OffcenterYMultOutValue;                           		// 0x0018 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsInBoxSideways : 1;                             		// 0x001C (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bIsMovingOutSideways : 1;                         		// 0x001C (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsMovingInSideways : 1;                          		// 0x001C (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              aLookUpBefore;                                    		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              aLookUpAfter;                                     		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              VerticalInValue;                                  		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              VerticalMultiplier;                               		// 0x002C (0x0004) [0x0000000000000000]              
	float                                              OffcenterZMultInValue;                            		// 0x0030 (0x0004) [0x0000000000000000]              
	float                                              OffcenterZMultOutValue;                           		// 0x0034 (0x0004) [0x0000000000000000]              
	unsigned long                                      bIsInBoxVertically : 1;                           		// 0x0038 (0x0004) [0x0000000000000000] [0x20000000] 
	unsigned long                                      bIsMovingOutVertically : 1;                       		// 0x0038 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bIsMovingInVertically : 1;                        		// 0x0038 (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              XDistInValue;                                     		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              XDistMultiplier;                                  		// 0x0040 (0x0004) [0x0000000000000000]              
	float                                              XDistMax;                                         		// 0x0044 (0x0004) [0x0000000000000000]              
	float                                              Grip;                                             		// 0x0048 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerInput.ViewAccelDebugParamsStruct
// 0x0044
struct FViewAccelDebugParamsStruct
{
	float                                              OverallPitchSpeedMult;                            		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              OverallYawSpeedMult;                              		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              TurnSpeedMultForHeldStick;                        		// 0x0008 (0x0004) [0x0000000000000000]              
	class UTrgPlayerInputSettings*                     InputSettings;                                    		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              aLookUpBefore;                                    		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              aLookUpAfter;                                     		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              aTurnBefore;                                      		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              aTurnAfter;                                       		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              StickMag;                                         		// 0x0020 (0x0004) [0x0000000000000000]              
	float                                              StickMagMult;                                     		// 0x0024 (0x0004) [0x0000000000000000]              
	float                                              PitchToGetBackToCenter;                           		// 0x0028 (0x0004) [0x0000000000000000]              
	float                                              BackToCenterPitchAccelMultiplier;                 		// 0x002C (0x0004) [0x0000000000000000]              
	float                                              TimeHeldHorizontal;                               		// 0x0030 (0x0004) [0x0000000000000000]              
	float                                              TimeHeldVertical;                                 		// 0x0034 (0x0004) [0x0000000000000000]              
	float                                              MultForTimeHeldHorizontal;                        		// 0x0038 (0x0004) [0x0000000000000000]              
	float                                              MultForTimeHeldVertical;                          		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              VecticalMultForTurnSpeed;                         		// 0x0040 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgUtils.CountsRecord
// 0x0008
struct FCountsRecord
{
	int                                                CurrentCount;                                     		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                SnapshotCount;                                    		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgSquadManager.DynamicSquad
// 0x0010
struct FDynamicSquad
{
	unsigned char                                      TeamNum;                                          		// 0x0000 (0x0001) [0x0000000000000000]              
	TArray< class ATrgPawn* >                          mPawns;                                           		// 0x0004 (0x000C) [0x0000000000500000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgSquadManager.DynamicSquads
// 0x000C
struct FDynamicSquads
{
	TArray< struct FDynamicSquad >                     mSquads;                                          		// 0x0000 (0x000C) [0x0000000000500000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgInventoryManager.WeaponAnimData
// 0x0050
struct FWeaponAnimData
{
	int                                                WeaponID;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned long                                      bDiscardValid : 1;                                		// 0x0004 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bEquipValid : 1;                                  		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FName                                       NameOfFPPutdownAnim;                              		// 0x0008 (0x0008) [0x0000000000000000]              
	struct FName                                       NameofFPEquipAnim;                                		// 0x0010 (0x0008) [0x0000000000000000]              
	struct FName                                       NameOfTPPutdownAnim;                              		// 0x0018 (0x0008) [0x0000000000000000]              
	struct FName                                       NameofTPEquipAnim;                                		// 0x0020 (0x0008) [0x0000000000000000]              
	class UAnimNodeSequence*                           FPPutDownANS;                                     		// 0x0028 (0x0004) [0x0000000000000000]              
	class UAnimNodeSequence*                           TPPutDownANS;                                     		// 0x002C (0x0004) [0x0000000000000000]              
	float                                              QuickPutdownRate;                                 		// 0x0030 (0x0004) [0x0000000000000000]              
	float                                              OldPutDownRate;                                   		// 0x0034 (0x0004) [0x0000000000000000]              
	class UAnimNodeSequence*                           FPEquipANS;                                       		// 0x0038 (0x0004) [0x0000000000000000]              
	class UAnimNodeSequence*                           TPEquipANS;                                       		// 0x003C (0x0004) [0x0000000000000000]              
	float                                              QuickEquipRate;                                   		// 0x0040 (0x0004) [0x0000000000000000]              
	float                                              OldEquipRate;                                     		// 0x0044 (0x0004) [0x0000000000000000]              
	float                                              OldPutDownTime;                                   		// 0x0048 (0x0004) [0x0000000000000000]              
	float                                              OldEquipTime;                                     		// 0x004C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMapOverridesAudio.EventRulePair
// 0x0010
struct FEventRulePair
{
	struct FName                                       Call;                                             		// 0x0000 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UAkEvent*                                    Event;                                            		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      ContinuesAfterLevelIsUnloaded : 1;                		// 0x000C (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      ReactivateSkirmishMusicEventRule : 1;             		// 0x000C (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgMapOverridesAudio.SkirmishRules
// 0x0004
struct FSkirmishRules
{
	class UTrgMusicEventRule*                          SkirmishMusicEventRule;                           		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgMapOverridesAudio.IntensityRules
// 0x000C
struct FIntensityRules
{
	class UTrgMusicEventRule*                          Low;                                              		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UTrgMusicEventRule*                          Medium;                                           		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UTrgMusicEventRule*                          High;                                             		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPartyBeaconHost.CastVote
// 0x0030
struct FCastVote
{
	struct FUniqueNetId                                Elector;                                          		// 0x0000 (0x002C) [0x0000000000000000]              
	int                                                Choice;                                           		// 0x002C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgModifierPart.ActiveModifierSetInfo
// 0x000C
struct FActiveModifierSetInfo
{
	class UTrgModifierSet*                             ModSet;                                           		// 0x0000 (0x0004) [0x0000000000000000]              
	unsigned char                                      SourceType;                                       		// 0x0004 (0x0001) [0x0000000000000000]              
	class UObject*                                     SourceInstance;                                   		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgUIBindingsBase.GameModeInfo
// 0x0010
struct FGameModeInfo
{
	struct FName                                       FriendlyName;                                     		// 0x0000 (0x0008) [0x0000000000000000]              
	class UClass*                                      GameInfoClass;                                    		// 0x0008 (0x0004) [0x0000000000000000]              
	class UClass*                                      GameSearchClass;                                  		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMPLobbySearchClient.ClientSideSearchFilterParameters
// 0x0008
struct FClientSideSearchFilterParameters
{
	int                                                MaxPing;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              MinMatchQuality;                                  		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMPLobbySearchClient.SearchFilterParameters
// 0x0010
struct FSearchFilterParameters
{
	TArray< struct FClientSideSearchFilterParameters > ClientSideFilters;                                		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      bUseFactionBias : 1;                              		// 0x000C (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgMPWrapUpScreen.WrapUpPlayerWidget
// 0x0010
struct FWrapUpPlayerWidget
{
	class UGFxObject*                                  PlayerName;                                       		// 0x0000 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  KDRatio;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  TeamPlays;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
	class UGFxObject*                                  playerScore;                                      		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgMusicAction.CounterRule
// 0x0008
struct FCounterRule
{
	class UTrgMusicCounter*                            Counter;                                          		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Delta;                                            		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgObjectivesState.PairKeyInt
// 0x000C
struct FPairKeyInt
{
	struct FName                                       Key;                                              		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                Value;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgObjectivesState.PairKeyString
// 0x0014
struct FPairKeyString
{
	struct FName                                       Key;                                              		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FString                                     Value;                                            		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgObjectivesState.PairKeyObject
// 0x000C
struct FPairKeyObject
{
	struct FName                                       Key;                                              		// 0x0000 (0x0008) [0x0000000000000000]              
	class UObject*                                     Value;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn_HolographicDecoy.HolographicDecoyTunables
// 0x000C
struct FHolographicDecoyTunables
{
	float                                              HolographicTimesToFlickerOff;                     		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              HolographicFlickerOnTime;                         		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              HolographicFlickerOffTime;                        		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawn_HolographicDecoy.MaterialInfo
// 0x0010
struct FMaterialInfo
{
	class UMeshComponent*                              MeshComponent;                                    		// 0x0000 (0x0004) [0x0000000004080008]              ( CPF_ExportObject | CPF_Component | CPF_EditInline )
	int                                                MaterialIndex;                                    		// 0x0004 (0x0004) [0x0000000000000000]              
	class UMaterialInstanceConstant*                   CurrentMaterial;                                  		// 0x0008 (0x0004) [0x0000000000000000]              
	class UMaterialInstanceConstant*                   HolographicMaterial;                              		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawnAction.AnimationRootParams
// 0x0008
struct FAnimationRootParams
{
	unsigned char                                      rootBoneAxis;                                     		// 0x0000 (0x0001) [0x0000000000000000]              
	unsigned long                                      bZeroRootRotation : 1;                            		// 0x0004 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      bZeroRootTranslation : 1;                         		// 0x0004 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPawnAction.AnimationStateInfo
// 0x0028
struct FAnimationStateInfo
{
	struct FName                                       ThirdPersonAnimName;                              		// 0x0000 (0x0008) [0x0000000000000000]              
	struct FName                                       FirstPersonAnimName;                              		// 0x0008 (0x0008) [0x0000000000000000]              
	float                                              HorizontalSpeedPct;                               		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              HorizontalAccelRatePct;                           		// 0x0014 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BlendInTime;                                      		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              BlendOutTime;                                     		// 0x001C (0x0004) [0x0000000000000000]              
	struct FAnimationRootParams                        RootParams;                                       		// 0x0020 (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPawnPart_MobilityModifier.SpeedPenaltyAfterHitWhenMovingToInstigatorInfo
// 0x0028
struct FSpeedPenaltyAfterHitWhenMovingToInstigatorInfo
{
	float                                              TimeStamp;                                        		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Duration;                                         		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                InstigatorID;                                     		// 0x0008 (0x0004) [0x0000000000000000]              
	struct FVector                                     InstigatorLocWhenHit;                             		// 0x000C (0x000C) [0x0000000000000000]              
	float                                              MultForInstigatorDist;                            		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              MultForDamageTaken;                               		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              MultTotalPenaltyForVelDirInFOV;                   		// 0x0020 (0x0004) [0x0000000000000000]              
	unsigned long                                      bDoesAffectMobility : 1;                          		// 0x0024 (0x0004) [0x0000000000000000] [0x80000000] 
};

// ScriptStruct TriggerGame.TrgPhysicalMaterialProperty.ImpactFXData
// 0x0020
struct FImpactFXData
{
	class UClass*                                      DamageType;                                       		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UParticleSystem*                             ImpactParticleSystem;                             		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      ImpactAudioSwitch;                                		// 0x0008 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	struct FDecalData                                  ImpactDecalData;                                  		// 0x000C (0x0014) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgPlayerReplicationInfo.CompositeMeshInfo
// 0x0010
struct FCompositeMeshInfo
{
	TArray< struct FName >                             Sources;                                          		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	class USkeletalMesh*                               CompositeMesh;                                    		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerReplicationInfo.WeaponInfo
// 0x0010
struct FWeaponInfo
{
	struct FName                                       WeaponTag;                                        		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                KitIndex;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                InvSlot;                                          		// 0x000C (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerReplicationInfo.WeaponCustomizationInfo
// 0x0034
struct FWeaponCustomizationInfo
{
	struct FName                                       WeaponTag;                                        		// 0x0000 (0x0008) [0x0000000000000000]              
	int                                                KitIndex;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	struct FName                                       BarrelCustomizationName;                          		// 0x000C (0x0008) [0x0000000000000000]              
	struct FName                                       AmmoCustomizationName;                            		// 0x0014 (0x0008) [0x0000000000000000]              
	struct FName                                       SightCustomizationName;                           		// 0x001C (0x0008) [0x0000000000000000]              
	struct FName                                       AuxCustomizationName;                             		// 0x0024 (0x0008) [0x0000000000000000]              
	struct FName                                       SkinCustomizationName;                            		// 0x002C (0x0008) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerReplicationInfo.CharacterCustomizationInfo
// 0x0034
struct FCharacterCustomizationInfo
{
	int                                                KitIndex;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FName                                       CustomizationNames[ 0x6 ];                        		// 0x0004 (0x0030) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgPlayerStartGroup.DelayedRelease
// 0x000C
struct FDelayedRelease
{
	class ATrgPawn*                                    pwn;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	class APlayerStart*                                PS;                                               		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              ReleaseTime;                                      		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgProjectile.CheckForPassByEventInfo
// 0x0010
struct FCheckForPassByEventInfo
{
	class ATrgPawn*                                    PawnToCheck;                                      		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< int >                                      OnPassByEventIndices;                             		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgProjectile.ProjectilePassByGAEvent
// 0x001C
struct FProjectilePassByGAEvent
{
	float                                              PassByDistance;                                   		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FTrgGameActionsLink                         OnPassByActions;                                  		// 0x0004 (0x0018) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgProjectileManager.QueuedExplosion
// 0x001C
struct FQueuedExplosion
{
	class ATrgProjectile*                              Proj;                                             		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FVector                                     HitLocation;                                      		// 0x0004 (0x000C) [0x0000000000000000]              
	struct FVector                                     HitNormal;                                        		// 0x0010 (0x000C) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgReplayHistoryElement_Player.ReplayDamageInfo
// 0x0054
struct FReplayDamageInfo
{
	int                                                DamageAmount;                                     		// 0x0000 (0x0004) [0x0000000000000000]              
	class AController*                                 EventInstigator;                                  		// 0x0004 (0x0004) [0x0000000000000000]              
	struct FVector                                     HitLocation;                                      		// 0x0008 (0x000C) [0x0000000000000000]              
	struct FVector                                     Momentum;                                         		// 0x0014 (0x000C) [0x0000000000000000]              
	class UClass*                                      DamageType;                                       		// 0x0020 (0x0004) [0x0000000000000000]              
	struct FTraceHitInfo                               HitInfo;                                          		// 0x0024 (0x001C) [0x0000000000080000]              ( CPF_Component )
	class AActor*                                      DamageCauser;                                     		// 0x0040 (0x0004) [0x0000000000000000]              
	unsigned long                                      WasKilled : 1;                                    		// 0x0044 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      WasHit : 1;                                       		// 0x0044 (0x0004) [0x0000000000000000] [0x80000000] 
	int                                                WasHitBy;                                         		// 0x0048 (0x0004) [0x0000000000000000]              
	int                                                WasHitByTeam;                                     		// 0x004C (0x0004) [0x0000000000000000]              
	class AActor*                                      ReplayKilledBy;                                   		// 0x0050 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgSeqAct_SetCaptureVolumeExtendedSettings.CheckedInt
// 0x0008
struct FCheckedInt
{
	unsigned long                                      Use : 1;                                          		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	int                                                Value;                                            		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgSeqAct_SetCaptureVolumeExtendedSettings.CheckedFloat
// 0x0008
struct FCheckedFloat
{
	unsigned long                                      Use : 1;                                          		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              Value;                                            		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgSeqAct_SetCaptureVolumeExtendedSettings.CheckedBool
// 0x0004
struct FCheckedBool
{
	unsigned long                                      Value : 1;                                        		// 0x0000 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      Use : 1;                                          		// 0x0000 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgSeqEvent_SpawnLimitChanged.SLCEventInfo
// 0x000C
struct FSLCEventInfo
{
	int                                                Id;                                               		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                TeamIndex;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
	int                                                RemainingLives;                                   		// 0x0008 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgTurretEvaluator.EnemyClassRatingInfo
// 0x0008
struct FEnemyClassRatingInfo
{
	class UClass*                                      EnemyClass;                                       		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              ThreatRating;                                     		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgTurretAuto.EnemyDamageInfo
// 0x000C
struct FEnemyDamageInfo
{
	class AActor*                                      Enemy;                                            		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                DamageCaused;                                     		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              TimeStamp;                                        		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgWeapon_Bowcaster.BowcasterShotInfo
// 0x017C
struct FBowcasterShotInfo
{
	struct FVector                                     StartPoint;                                       		// 0x0000 (0x000C) [0x0000000000000000]              
	struct FVector                                     EndPoint;                                         		// 0x000C (0x000C) [0x0000000000000000]              
	struct FVector                                     BouncePoints[ 0x3 ];                              		// 0x0018 (0x0024) [0x0000000000000000]              
	struct FImpactInfo                                 BouncePointsImpactInfo[ 0x3 ];                    		// 0x003C (0x00F0) [0x0000000000080000]              ( CPF_Component )
	struct FImpactInfo                                 EndPointImpactInfo;                               		// 0x012C (0x0050) [0x0000000000080000]              ( CPF_Component )
};

// ScriptStruct TriggerGame.TrgWeapon_Deployable.DeployableBufferedActorDamageInfo
// 0x0058
struct FDeployableBufferedActorDamageInfo
{
	class AActor*                                      ActorToDamage;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FImpactInfo                                 Impact;                                           		// 0x0004 (0x0050) [0x0000000000080000]              ( CPF_Component )
	float                                              Damage;                                           		// 0x0054 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeapon_RiotShield.DamageScaleMapping
// 0x000C
struct FDamageScaleMapping
{
	class UClass*                                      dmgType;                                          		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              DamageScale;                                      		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      DisableOnHit : 1;                                 		// 0x0008 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgWeapon_Shotgun.PelletPattern
// 0x000C
struct FPelletPattern
{
	TArray< struct FVector2D >                         PelletCoords;                                     		// 0x0000 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
};

// ScriptStruct TriggerGame.TrgWeapon_Shotgun.PelletHitInfo
// 0x0064
struct FPelletHitInfo
{
	class AActor*                                      HitActor;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              Damage;                                           		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              Momentum;                                         		// 0x0008 (0x0004) [0x0000000000000000]              
	int                                                NumHits;                                          		// 0x000C (0x0004) [0x0000000000000000]              
	unsigned long                                      bIncludesHeadshot : 1;                            		// 0x0010 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FImpactInfo                                 PelletImpactInfo;                                 		// 0x0014 (0x0050) [0x0000000000080000]              ( CPF_Component )
};

// ScriptStruct TriggerGame.TrgWeaponRecoil.ActiveRotationRecoil
// 0x0028
struct FActiveRotationRecoil
{
	class UTrgWeaponRecoilSettings*                    Settings;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              CurrentTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              BaseYaw;                                          		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              BasePitch;                                        		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              CurrentYaw;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              CurrentPitch;                                     		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              GripMult;                                         		// 0x0018 (0x0004) [0x0000000000000000]              
	float                                              WiggleMult;                                       		// 0x001C (0x0004) [0x0000000000000000]              
	float                                              AngleMult;                                        		// 0x0020 (0x0004) [0x0000000000000000]              
	int                                                AngleRangeIndex;                                  		// 0x0024 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeaponRecoil.ActiveLinearRecoil
// 0x0014
struct FActiveLinearRecoil
{
	class UTrgWeaponRecoilSettings*                    Settings;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              CurrentTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              CurrentOffset;                                    		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              GripMult;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              WiggleMult;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeaponRecoil.ActiveFOVRecoil
// 0x0014
struct FActiveFOVRecoil
{
	class UTrgWeaponRecoilSettings*                    Settings;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              CurrentTime;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              CurrentFOV;                                       		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              GripMult;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              WiggleMult;                                       		// 0x0010 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeaponRecoil.DebugSpreadInfo
// 0x001C
struct FDebugSpreadInfo
{
	class UTrgWeaponRecoilSettings*                    Settings;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	float                                              randomAngle;                                      		// 0x0004 (0x0004) [0x0000000000000000]              
	float                                              Grip;                                             		// 0x0008 (0x0004) [0x0000000000000000]              
	float                                              Wiggle;                                           		// 0x000C (0x0004) [0x0000000000000000]              
	float                                              AngleRangeIndex;                                  		// 0x0010 (0x0004) [0x0000000000000000]              
	float                                              AngleMult;                                        		// 0x0014 (0x0004) [0x0000000000000000]              
	float                                              SpreadAngle;                                      		// 0x0018 (0x0004) [0x0000000000000000]              
};

// ScriptStruct TriggerGame.TrgWeaponRecoilSettings.RecoilWithTimeCurve
// 0x0008
struct FRecoilWithTimeCurve
{
	class URawDistributionFloatObject*                 RecoilDistMultForTime;                            		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Duration;                                         		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};

// ScriptStruct TriggerGame.TrgWeaponRecoilSettings.AngleRange
// 0x0014
struct FAngleRange
{
	float                                              MinAngle;                                         		// 0x0000 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaxAngle;                                         		// 0x0004 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MinMultForRange;                                  		// 0x0008 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MaxMultForRange;                                  		// 0x000C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              ProbabilityForRange;                              		// 0x0010 (0x0004) [0x0000000000000001]              ( CPF_Edit )
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif