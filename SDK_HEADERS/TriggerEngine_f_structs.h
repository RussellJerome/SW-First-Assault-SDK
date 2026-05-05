#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: TriggerEngine_f_structs.h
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
# Function Structs
# ========================================================================================= #
*/

// Function TriggerEngine.TrgGameViewportClient.DrawTransition
// [0x00020002] 
struct UTrgGameViewportClient_execDrawTransition_Parms
{
	class UCanvas*                                     Canvas;                                           		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function TriggerEngine.TrgGameViewportClient.NotifyConnectionError
// [0x00024002] 
struct UTrgGameViewportClient_execNotifyConnectionError_Parms
{
	unsigned char                                      MessageType;                                      		// 0x0000 (0x0001) [0x0000000000000080]              ( CPF_Parm )
	struct FString                                     Message;                                          		// 0x0004 (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
	struct FString                                     Title;                                            		// 0x0010 (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
	// class AWorldInfo*                               WI;                                               		// 0x001C (0x0004) [0x0000000000000000]              
	// struct FString                                  TrgTitle;                                         		// 0x0020 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	// struct FString                                  TrgMessage;                                       		// 0x002C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	// struct FName                                    InitialScreen;                                    		// 0x0038 (0x0008) [0x0000000000000000]              
};

// Function TriggerEngine.TrgGameViewportClient.GetLoadingTip
// [0x00020002] 
struct UTrgGameViewportClient_execGetLoadingTip_Parms
{
	struct FString                                     ReturnValue;                                      		// 0x0000 (0x000C) [0x0000000000400580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
	// struct FString                                  GameType;                                         		// 0x000C (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	// struct FString                                  CountStr;                                         		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	// int                                             Count;                                            		// 0x0024 (0x0004) [0x0000000000000000]              
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyPlayerRemoved
// [0x00020400] ( FUNC_Native )
struct UTrgUIWebKitInteraction_execNotifyPlayerRemoved_Parms
{
	int                                                PlayerIndex;                                      		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	class ULocalPlayer*                                RemovedPlayer;                                    		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyPlayerAdded
// [0x00020400] ( FUNC_Native )
struct UTrgUIWebKitInteraction_execNotifyPlayerAdded_Parms
{
	int                                                PlayerIndex;                                      		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	class ULocalPlayer*                                AddedPlayer;                                      		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyGameSessionEnded
// [0x00020400] ( FUNC_Native )
struct UTrgUIWebKitInteraction_execNotifyGameSessionEnded_Parms
{
};

// Function TriggerEngine.TrgWebView.Start
// [0x00024802] ( FUNC_Event )
struct UTrgWebView_eventStart_Parms
{
	unsigned long                                      StartPaused : 1;                                  		// 0x0000 (0x0004) [0x0000000000000090] [0x80000000] ( CPF_OptionalParm | CPF_Parm )
	unsigned long                                      ReturnValue : 1;                                  		// 0x0004 (0x0004) [0x0000000000000580] [0x80000000] ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function TriggerEngine.TrgWebView.SetPageContent
// [0x00020400] ( FUNC_Native )
struct UTrgWebView_execSetPageContent_Parms
{
	struct FString                                     html;                                             		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
};

// Function TriggerEngine.TrgWebView.SetURL
// [0x00020400] ( FUNC_Native )
struct UTrgWebView_execSetURL_Parms
{
	struct FString                                     URL;                                              		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
};

// Function TriggerEngine.TrgWebView.RegisterInstanceWithName
// [0x00020400] ( FUNC_Native )
struct UTrgWebView_execRegisterInstanceWithName_Parms
{
	struct FString                                     instancename;                                     		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
};

// Function TriggerEngine.TrgWebView.WebViewClose
// [0x00020400] ( FUNC_Native )
struct UTrgWebView_execWebViewClose_Parms
{
};

// Function TriggerEngine.TrgWebView.WebViewInit
// [0x00020400] ( FUNC_Native )
struct UTrgWebView_execWebViewInit_Parms
{
};

// Function TriggerEngine.TrgMainMenu.BuildHTML
// [0x00022002] 
struct UTrgMainMenu_execBuildHTML_Parms
{
	TArray< struct FString >                           Maps;                                             		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
	struct FString                                     ReturnValue;                                      		// 0x000C (0x000C) [0x0000000000400580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
	// struct FString                                  S;                                                		// 0x0018 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	// struct FString                                  Map;                                              		// 0x0024 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};

// Function TriggerEngine.TrgMainMenu.LaunchMap
// [0x00020002] 
struct UTrgMainMenu_execLaunchMap_Parms
{
	struct FString                                     MapName;                                          		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
};

// Function TriggerEngine.TrgMainMenu.Start
// [0x00024802] ( FUNC_Event )
struct UTrgMainMenu_eventStart_Parms
{
	unsigned long                                      StartPaused : 1;                                  		// 0x0000 (0x0004) [0x0000000000000090] [0x80000000] ( CPF_OptionalParm | CPF_Parm )
	unsigned long                                      ReturnValue : 1;                                  		// 0x0004 (0x0004) [0x0000000000000580] [0x80000000] ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// TArray< struct FString >                        Maps;                                             		// 0x0008 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif