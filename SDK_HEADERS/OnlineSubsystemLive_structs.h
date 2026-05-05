#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: OnlineSubsystemLive_structs.h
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

// ScriptStruct OnlineSubsystemLive.LivePartyChat.PerUserPartyChatDelegates
// 0x0024
struct FPerUserPartyChatDelegates
{
	TArray< struct FScriptDelegate >                   GameInviteDelegates;                              		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   PartyMemberDelegates;                             		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   PartyMemberInfoDelegates;                         		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.TalkerPriority
// 0x0008
struct FTalkerPriority
{
	int                                                CurrentPriority;                                  		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                LastPriority;                                     		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.LiveRemoteTalker
// 0x0020(0x0054 - 0x0034)
struct FLiveRemoteTalker : FRemoteTalker
{
	struct FTalkerPriority                             LocalPriorities[ 0x4 ];                           		// 0x0034 (0x0020) [0x0000000000000000]              
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.CachedAchievements
// 0x001C
struct FCachedAchievements
{
	int                                                PlayerNum;                                        		// 0x0000 (0x0004) [0x0000000000000000]              
	int                                                TitleId;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
	TArray< struct FAchievementDetails >               Achievements;                                     		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      ReadState;                                        		// 0x0014 (0x0001) [0x0000000000000000]              
	class USurface*                                    TempImage;                                        		// 0x0018 (0x0004) [0x0000000000000002]              ( CPF_Const )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.InviteData
// 0x0014
struct FInviteData
{
	TArray< struct FScriptDelegate >                   InviteDelegates;                                  		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	struct FPointer                                    InviteData;                                       		// 0x000C (0x0004) [0x0000000000003002]              ( CPF_Const | CPF_Native | CPF_Transient )
	class UOnlineGameSearch*                           InviteSearch;                                     		// 0x0010 (0x0004) [0x0000000000000002]              ( CPF_Const )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.PerUserDelegateLists
// 0x003C
struct FPerUserDelegateLists
{
	TArray< struct FScriptDelegate >                   SpeechRecognitionDelegates;                       		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   AchievementDelegates;                             		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   AchievementReadDelegates;                         		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   PostImageDelegates;                               		// 0x0024 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   PostLinkDelegates;                                		// 0x0030 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.PlayerStorageSettingsCacheLocal
// 0x001C
struct FPlayerStorageSettingsCacheLocal
{
	class UOnlinePlayerStorage*                        PlayerStorage;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ReadDelegates;                                    		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   WriteDelegates;                                   		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.CrossTitleProfileEntry
// 0x0008
struct FCrossTitleProfileEntry
{
	int                                                TitleId;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	class UOnlineProfileSettings*                      Profile;                                          		// 0x0004 (0x0004) [0x0000000000000000]              
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.ProfileSettingsCache
// 0x0040
struct FProfileSettingsCache
{
	class UOnlineProfileSettings*                      Profile;                                          		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ReadDelegates;                                    		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   WriteDelegates;                                   		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   ProfileDataChangedDelegates;                      		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   CrossTitleReadDelegates;                          		// 0x0028 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FCrossTitleProfileEntry >           CrossTitleProfileCache;                           		// 0x0034 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.DeviceIdCache
// 0x001C
struct FDeviceIdCache
{
	int                                                DeviceID;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
	struct FScriptDelegate                             DeviceSelectionMulticast;                         		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   DeviceSelectionDelegates;                         		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.OnlineCrossTitleSaveGame
// 0x0004(0x0064 - 0x0060)
struct FOnlineCrossTitleSaveGame : FOnlineSaveGame
{
	int                                                TitleId;                                          		// 0x0060 (0x0004) [0x0000000000000000]              
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.ContentListCache
// 0x00CC
struct FContentListCache
{
	TArray< struct FOnlineContent >                    SaveGameContent;                                  		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      SaveGameReadState;                                		// 0x000C (0x0001) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   SaveGameReadCompleteDelegates;                    		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FOnlineContent >                    Content;                                          		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      ReadState;                                        		// 0x0028 (0x0001) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ContentChangeDelegates;                           		// 0x002C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   ReadCompleteDelegates;                            		// 0x0038 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	int                                                NewDownloadCount;                                 		// 0x0044 (0x0004) [0x0000000000000000]              
	int                                                TotalDownloadCount;                               		// 0x0048 (0x0004) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   QueryDownloadsDelegates;                          		// 0x004C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   ReadSaveGameDataCompleteDelegates;                		// 0x0058 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   WriteSaveGameDataCompleteDelegates;               		// 0x0064 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FOnlineSaveGame >                   SaveGames;                                        		// 0x0070 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   SaveGameReadCrossTitleCompleteDelegates;          		// 0x007C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      SaveGameCrossTitleReadState;                      		// 0x0088 (0x0001) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ReadCrossTitleCompleteDelegates;                  		// 0x008C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      ReadCrossTitleState;                              		// 0x0098 (0x0001) [0x0000000000000000]              
	TArray< struct FOnlineCrossTitleContent >          CrossTitleSaveGameContent;                        		// 0x009C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FOnlineCrossTitleContent >          CrossTitleContent;                                		// 0x00A8 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FOnlineCrossTitleSaveGame >         CrossTitleSaveGames;                              		// 0x00B4 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   ReadCrossTitleSaveGameDataCompleteDelegates;      		// 0x00C0 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.CachedLoginState
// 0x005C
struct FCachedLoginState
{
	unsigned char                                      LoginStatus;                                      		// 0x0000 (0x0001) [0x0000000000000002]              ( CPF_Const )
	struct FUniqueNetId                                OnlineXuid;                                       		// 0x0004 (0x002C) [0x0000000000000002]              ( CPF_Const )
	struct FUniqueNetId                                OfflineXuid;                                      		// 0x0030 (0x002C) [0x0000000000000002]              ( CPF_Const )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.LoginStatusDelegates
// 0x000C
struct FLoginStatusDelegates
{
	TArray< struct FScriptDelegate >                   Delegates;                                        		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.FriendsListCache
// 0x0028
struct FFriendsListCache
{
	TArray< struct FOnlineFriend >                     Friends;                                          		// 0x0000 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      ReadState;                                        		// 0x000C (0x0001) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ReadFriendsDelegates;                             		// 0x0010 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FScriptDelegate >                   FriendsChangeDelegates;                           		// 0x001C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// ScriptStruct OnlineSubsystemLive.OnlineSubsystemLive.PlayerStorageSettingsCacheRemote
// 0x0010
struct FPlayerStorageSettingsCacheRemote
{
	class UOnlinePlayerStorage*                        PlayerStorage;                                    		// 0x0000 (0x0004) [0x0000000000000000]              
	TArray< struct FScriptDelegate >                   ReadDelegates;                                    		// 0x0004 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif