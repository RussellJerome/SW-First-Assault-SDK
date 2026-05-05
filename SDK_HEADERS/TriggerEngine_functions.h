#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: TriggerEngine_functions.h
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
# Functions
# ========================================================================================= #
*/

// Function TriggerEngine.TrgGameViewportClient.DrawTransition
// [0x00020002] 
// Parameters infos:
// class UCanvas*                 Canvas                         ( CPF_Parm )

void UTrgGameViewportClient::DrawTransition ( class UCanvas* Canvas )
{
	static UFunction* pFnDrawTransition = NULL;

	if ( ! pFnDrawTransition )
		pFnDrawTransition = (UFunction*) UObject::GObjObjects()->Data[ 92158 ];

	UTrgGameViewportClient_execDrawTransition_Parms DrawTransition_Parms;
	DrawTransition_Parms.Canvas = Canvas;

	this->ProcessEvent ( pFnDrawTransition, &DrawTransition_Parms );
};

// Function TriggerEngine.TrgGameViewportClient.NotifyConnectionError
// [0x00024002] 
// Parameters infos:
// unsigned char                  MessageType                    ( CPF_Parm )
// struct FString                 Message                        ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
// struct FString                 Title                          ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )

void UTrgGameViewportClient::NotifyConnectionError ( unsigned char MessageType, struct FString Message, struct FString Title )
{
	static UFunction* pFnNotifyConnectionError = NULL;

	if ( ! pFnNotifyConnectionError )
		pFnNotifyConnectionError = (UFunction*) UObject::GObjObjects()->Data[ 92150 ];

	UTrgGameViewportClient_execNotifyConnectionError_Parms NotifyConnectionError_Parms;
	NotifyConnectionError_Parms.MessageType = MessageType;
	memcpy ( &NotifyConnectionError_Parms.Message, &Message, 0xC );
	memcpy ( &NotifyConnectionError_Parms.Title, &Title, 0xC );

	this->ProcessEvent ( pFnNotifyConnectionError, &NotifyConnectionError_Parms );
};

// Function TriggerEngine.TrgGameViewportClient.GetLoadingTip
// [0x00020002] 
// Parameters infos:
// struct FString                 ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )

struct FString UTrgGameViewportClient::GetLoadingTip ( )
{
	static UFunction* pFnGetLoadingTip = NULL;

	if ( ! pFnGetLoadingTip )
		pFnGetLoadingTip = (UFunction*) UObject::GObjObjects()->Data[ 92145 ];

	UTrgGameViewportClient_execGetLoadingTip_Parms GetLoadingTip_Parms;

	this->ProcessEvent ( pFnGetLoadingTip, &GetLoadingTip_Parms );

	return GetLoadingTip_Parms.ReturnValue;
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyPlayerRemoved
// [0x00020400] ( FUNC_Native )
// Parameters infos:
// int                            PlayerIndex                    ( CPF_Parm )
// class ULocalPlayer*            RemovedPlayer                  ( CPF_Parm )

void UTrgUIWebKitInteraction::NotifyPlayerRemoved ( int PlayerIndex, class ULocalPlayer* RemovedPlayer )
{
	static UFunction* pFnNotifyPlayerRemoved = NULL;

	if ( ! pFnNotifyPlayerRemoved )
		pFnNotifyPlayerRemoved = (UFunction*) UObject::GObjObjects()->Data[ 92197 ];

	UTrgUIWebKitInteraction_execNotifyPlayerRemoved_Parms NotifyPlayerRemoved_Parms;
	NotifyPlayerRemoved_Parms.PlayerIndex = PlayerIndex;
	NotifyPlayerRemoved_Parms.RemovedPlayer = RemovedPlayer;

	pFnNotifyPlayerRemoved->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnNotifyPlayerRemoved, &NotifyPlayerRemoved_Parms );

	pFnNotifyPlayerRemoved->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyPlayerAdded
// [0x00020400] ( FUNC_Native )
// Parameters infos:
// int                            PlayerIndex                    ( CPF_Parm )
// class ULocalPlayer*            AddedPlayer                    ( CPF_Parm )

void UTrgUIWebKitInteraction::NotifyPlayerAdded ( int PlayerIndex, class ULocalPlayer* AddedPlayer )
{
	static UFunction* pFnNotifyPlayerAdded = NULL;

	if ( ! pFnNotifyPlayerAdded )
		pFnNotifyPlayerAdded = (UFunction*) UObject::GObjObjects()->Data[ 92194 ];

	UTrgUIWebKitInteraction_execNotifyPlayerAdded_Parms NotifyPlayerAdded_Parms;
	NotifyPlayerAdded_Parms.PlayerIndex = PlayerIndex;
	NotifyPlayerAdded_Parms.AddedPlayer = AddedPlayer;

	pFnNotifyPlayerAdded->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnNotifyPlayerAdded, &NotifyPlayerAdded_Parms );

	pFnNotifyPlayerAdded->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgUIWebKitInteraction.NotifyGameSessionEnded
// [0x00020400] ( FUNC_Native )
// Parameters infos:

void UTrgUIWebKitInteraction::NotifyGameSessionEnded ( )
{
	static UFunction* pFnNotifyGameSessionEnded = NULL;

	if ( ! pFnNotifyGameSessionEnded )
		pFnNotifyGameSessionEnded = (UFunction*) UObject::GObjObjects()->Data[ 92193 ];

	UTrgUIWebKitInteraction_execNotifyGameSessionEnded_Parms NotifyGameSessionEnded_Parms;

	pFnNotifyGameSessionEnded->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnNotifyGameSessionEnded, &NotifyGameSessionEnded_Parms );

	pFnNotifyGameSessionEnded->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgWebView.Start
// [0x00024802] ( FUNC_Event )
// Parameters infos:
// bool                           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// unsigned long                  StartPaused                    ( CPF_OptionalParm | CPF_Parm )

bool UTrgWebView::eventStart ( unsigned long StartPaused )
{
	static UFunction* pFnStart = NULL;

	if ( ! pFnStart )
		pFnStart = (UFunction*) UObject::GObjObjects()->Data[ 92177 ];

	UTrgWebView_eventStart_Parms Start_Parms;
	Start_Parms.StartPaused = StartPaused;

	this->ProcessEvent ( pFnStart, &Start_Parms );

	return Start_Parms.ReturnValue;
};

// Function TriggerEngine.TrgWebView.SetPageContent
// [0x00020400] ( FUNC_Native )
// Parameters infos:
// struct FString                 html                           ( CPF_Parm | CPF_NeedCtorLink )

void UTrgWebView::SetPageContent ( struct FString html )
{
	static UFunction* pFnSetPageContent = NULL;

	if ( ! pFnSetPageContent )
		pFnSetPageContent = (UFunction*) UObject::GObjObjects()->Data[ 92175 ];

	UTrgWebView_execSetPageContent_Parms SetPageContent_Parms;
	memcpy ( &SetPageContent_Parms.html, &html, 0xC );

	pFnSetPageContent->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnSetPageContent, &SetPageContent_Parms );

	pFnSetPageContent->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgWebView.SetURL
// [0x00020400] ( FUNC_Native )
// Parameters infos:
// struct FString                 URL                            ( CPF_Parm | CPF_NeedCtorLink )

void UTrgWebView::SetURL ( struct FString URL )
{
	static UFunction* pFnSetURL = NULL;

	if ( ! pFnSetURL )
		pFnSetURL = (UFunction*) UObject::GObjObjects()->Data[ 92173 ];

	UTrgWebView_execSetURL_Parms SetURL_Parms;
	memcpy ( &SetURL_Parms.URL, &URL, 0xC );

	pFnSetURL->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnSetURL, &SetURL_Parms );

	pFnSetURL->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgWebView.RegisterInstanceWithName
// [0x00020400] ( FUNC_Native )
// Parameters infos:
// struct FString                 instancename                   ( CPF_Parm | CPF_NeedCtorLink )

void UTrgWebView::RegisterInstanceWithName ( struct FString instancename )
{
	static UFunction* pFnRegisterInstanceWithName = NULL;

	if ( ! pFnRegisterInstanceWithName )
		pFnRegisterInstanceWithName = (UFunction*) UObject::GObjObjects()->Data[ 92171 ];

	UTrgWebView_execRegisterInstanceWithName_Parms RegisterInstanceWithName_Parms;
	memcpy ( &RegisterInstanceWithName_Parms.instancename, &instancename, 0xC );

	pFnRegisterInstanceWithName->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnRegisterInstanceWithName, &RegisterInstanceWithName_Parms );

	pFnRegisterInstanceWithName->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgWebView.WebViewClose
// [0x00020400] ( FUNC_Native )
// Parameters infos:

void UTrgWebView::WebViewClose ( )
{
	static UFunction* pFnWebViewClose = NULL;

	if ( ! pFnWebViewClose )
		pFnWebViewClose = (UFunction*) UObject::GObjObjects()->Data[ 92170 ];

	UTrgWebView_execWebViewClose_Parms WebViewClose_Parms;

	pFnWebViewClose->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnWebViewClose, &WebViewClose_Parms );

	pFnWebViewClose->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgWebView.WebViewInit
// [0x00020400] ( FUNC_Native )
// Parameters infos:

void UTrgWebView::WebViewInit ( )
{
	static UFunction* pFnWebViewInit = NULL;

	if ( ! pFnWebViewInit )
		pFnWebViewInit = (UFunction*) UObject::GObjObjects()->Data[ 92169 ];

	UTrgWebView_execWebViewInit_Parms WebViewInit_Parms;

	pFnWebViewInit->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnWebViewInit, &WebViewInit_Parms );

	pFnWebViewInit->FunctionFlags |= 0x400;
};

// Function TriggerEngine.TrgMainMenu.BuildHTML
// [0x00022002] 
// Parameters infos:
// struct FString                 ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
// TArray< struct FString >       Maps                           ( CPF_Parm | CPF_NeedCtorLink )

struct FString UTrgMainMenu::BuildHTML ( TArray< struct FString > Maps )
{
	static UFunction* pFnBuildHTML = NULL;

	if ( ! pFnBuildHTML )
		pFnBuildHTML = (UFunction*) UObject::GObjObjects()->Data[ 92187 ];

	UTrgMainMenu_execBuildHTML_Parms BuildHTML_Parms;
	memcpy ( &BuildHTML_Parms.Maps, &Maps, 0xC );

	this->ProcessEvent ( pFnBuildHTML, &BuildHTML_Parms );

	return BuildHTML_Parms.ReturnValue;
};

// Function TriggerEngine.TrgMainMenu.LaunchMap
// [0x00020002] 
// Parameters infos:
// struct FString                 MapName                        ( CPF_Parm | CPF_NeedCtorLink )

void UTrgMainMenu::LaunchMap ( struct FString MapName )
{
	static UFunction* pFnLaunchMap = NULL;

	if ( ! pFnLaunchMap )
		pFnLaunchMap = (UFunction*) UObject::GObjObjects()->Data[ 92185 ];

	UTrgMainMenu_execLaunchMap_Parms LaunchMap_Parms;
	memcpy ( &LaunchMap_Parms.MapName, &MapName, 0xC );

	this->ProcessEvent ( pFnLaunchMap, &LaunchMap_Parms );
};

// Function TriggerEngine.TrgMainMenu.Start
// [0x00024802] ( FUNC_Event )
// Parameters infos:
// bool                           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// unsigned long                  StartPaused                    ( CPF_OptionalParm | CPF_Parm )

bool UTrgMainMenu::eventStart ( unsigned long StartPaused )
{
	static UFunction* pFnStart = NULL;

	if ( ! pFnStart )
		pFnStart = (UFunction*) UObject::GObjObjects()->Data[ 92180 ];

	UTrgMainMenu_eventStart_Parms Start_Parms;
	Start_Parms.StartPaused = StartPaused;

	this->ProcessEvent ( pFnStart, &Start_Parms );

	return Start_Parms.ReturnValue;
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif