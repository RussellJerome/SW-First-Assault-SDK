#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECEngine_functions.h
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

// Function LECEngine.DubAIEvents.OnBarkFinished
// [0x00120002] 
// Parameters infos:
// struct FName                   VO                             ( CPF_Parm )
// class AActor*                  Speaker                        ( CPF_Parm )

void UDubAIEvents::OnBarkFinished ( struct FName VO, class AActor* Speaker )
{
	static UFunction* pFnOnBarkFinished = NULL;

	if ( ! pFnOnBarkFinished )
		pFnOnBarkFinished = (UFunction*) UObject::GObjObjects()->Data[ 38995 ];

	UDubAIEvents_execOnBarkFinished_Parms OnBarkFinished_Parms;
	memcpy ( &OnBarkFinished_Parms.VO, &VO, 0x8 );
	OnBarkFinished_Parms.Speaker = Speaker;

	this->ProcessEvent ( pFnOnBarkFinished, &OnBarkFinished_Parms );
};

// Function LECEngine.DubAIEvents.OnBarkStarted
// [0x00120002] 
// Parameters infos:
// struct FName                   VO                             ( CPF_Parm )
// class AActor*                  Speaker                        ( CPF_Parm )

void UDubAIEvents::OnBarkStarted ( struct FName VO, class AActor* Speaker )
{
	static UFunction* pFnOnBarkStarted = NULL;

	if ( ! pFnOnBarkStarted )
		pFnOnBarkStarted = (UFunction*) UObject::GObjObjects()->Data[ 38997 ];

	UDubAIEvents_execOnBarkStarted_Parms OnBarkStarted_Parms;
	memcpy ( &OnBarkStarted_Parms.VO, &VO, 0x8 );
	OnBarkStarted_Parms.Speaker = Speaker;

	this->ProcessEvent ( pFnOnBarkStarted, &OnBarkStarted_Parms );
};

// Function LECEngine.DubConversation.IncrementLine
// [0x00020902] ( FUNC_Event )
// Parameters infos:

void UDubConversation::eventIncrementLine ( )
{
	static UFunction* pFnIncrementLine = NULL;

	if ( ! pFnIncrementLine )
		pFnIncrementLine = (UFunction*) UObject::GObjObjects()->Data[ 39060 ];

	UDubConversation_eventIncrementLine_Parms IncrementLine_Parms;

	this->ProcessEvent ( pFnIncrementLine, &IncrementLine_Parms );
};

// Function LECEngine.DubConversation.GetCurrentLineInclusive
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// class UDubLine*                ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// struct FName                   inclusionTone                  ( CPF_Parm )

class UDubLine* UDubConversation::eventGetCurrentLineInclusive ( struct FName inclusionTone )
{
	static UFunction* pFnGetCurrentLineInclusive = NULL;

	if ( ! pFnGetCurrentLineInclusive )
		pFnGetCurrentLineInclusive = (UFunction*) UObject::GObjObjects()->Data[ 39055 ];

	UDubConversation_eventGetCurrentLineInclusive_Parms GetCurrentLineInclusive_Parms;
	memcpy ( &GetCurrentLineInclusive_Parms.inclusionTone, &inclusionTone, 0x8 );

	this->ProcessEvent ( pFnGetCurrentLineInclusive, &GetCurrentLineInclusive_Parms );

	return GetCurrentLineInclusive_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.GetCurrentLineExclusive
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// class UDubLine*                ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// struct FName                   exclusionTone                  ( CPF_Parm )

class UDubLine* UDubConversation::eventGetCurrentLineExclusive ( struct FName exclusionTone )
{
	static UFunction* pFnGetCurrentLineExclusive = NULL;

	if ( ! pFnGetCurrentLineExclusive )
		pFnGetCurrentLineExclusive = (UFunction*) UObject::GObjObjects()->Data[ 39050 ];

	UDubConversation_eventGetCurrentLineExclusive_Parms GetCurrentLineExclusive_Parms;
	memcpy ( &GetCurrentLineExclusive_Parms.exclusionTone, &exclusionTone, 0x8 );

	this->ProcessEvent ( pFnGetCurrentLineExclusive, &GetCurrentLineExclusive_Parms );

	return GetCurrentLineExclusive_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.GetCurrentLine
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// class UDubLine*                ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )

class UDubLine* UDubConversation::eventGetCurrentLine ( )
{
	static UFunction* pFnGetCurrentLine = NULL;

	if ( ! pFnGetCurrentLine )
		pFnGetCurrentLine = (UFunction*) UObject::GObjObjects()->Data[ 39045 ];

	UDubConversation_eventGetCurrentLine_Parms GetCurrentLine_Parms;

	this->ProcessEvent ( pFnGetCurrentLine, &GetCurrentLine_Parms );

	return GetCurrentLine_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.GetText
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// struct FString                 ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
// struct FString                 Id                             ( CPF_Parm | CPF_NeedCtorLink )

struct FString UDubConversation::eventGetText ( struct FString Id )
{
	static UFunction* pFnGetText = NULL;

	if ( ! pFnGetText )
		pFnGetText = (UFunction*) UObject::GObjObjects()->Data[ 39039 ];

	UDubConversation_eventGetText_Parms GetText_Parms;
	memcpy ( &GetText_Parms.Id, &Id, 0xC );

	this->ProcessEvent ( pFnGetText, &GetText_Parms );

	return GetText_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.GetTextAt
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// struct FString                 ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
// int                            Index                          ( CPF_Parm )

struct FString UDubConversation::eventGetTextAt ( int Index )
{
	static UFunction* pFnGetTextAt = NULL;

	if ( ! pFnGetTextAt )
		pFnGetTextAt = (UFunction*) UObject::GObjObjects()->Data[ 39036 ];

	UDubConversation_eventGetTextAt_Parms GetTextAt_Parms;
	GetTextAt_Parms.Index = Index;

	this->ProcessEvent ( pFnGetTextAt, &GetTextAt_Parms );

	return GetTextAt_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.CurrentText
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// struct FString                 ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )

struct FString UDubConversation::eventCurrentText ( )
{
	static UFunction* pFnCurrentText = NULL;

	if ( ! pFnCurrentText )
		pFnCurrentText = (UFunction*) UObject::GObjObjects()->Data[ 39031 ];

	UDubConversation_eventCurrentText_Parms CurrentText_Parms;

	this->ProcessEvent ( pFnCurrentText, &CurrentText_Parms );

	return CurrentText_Parms.ReturnValue;
};

// Function LECEngine.DubConversation.ResetPosition
// [0x00020902] ( FUNC_Event )
// Parameters infos:

void UDubConversation::eventResetPosition ( )
{
	static UFunction* pFnResetPosition = NULL;

	if ( ! pFnResetPosition )
		pFnResetPosition = (UFunction*) UObject::GObjObjects()->Data[ 39030 ];

	UDubConversation_eventResetPosition_Parms ResetPosition_Parms;

	this->ProcessEvent ( pFnResetPosition, &ResetPosition_Parms );
};

// Function LECEngine.DubConversation.ResetPlayCount
// [0x00020902] ( FUNC_Event )
// Parameters infos:

void UDubConversation::eventResetPlayCount ( )
{
	static UFunction* pFnResetPlayCount = NULL;

	if ( ! pFnResetPlayCount )
		pFnResetPlayCount = (UFunction*) UObject::GObjObjects()->Data[ 39029 ];

	UDubConversation_eventResetPlayCount_Parms ResetPlayCount_Parms;

	this->ProcessEvent ( pFnResetPlayCount, &ResetPlayCount_Parms );
};

// Function LECEngine.SeqAct_BarkRequest.Activated
// [0x00020002] 
// Parameters infos:

void USeqAct_BarkRequest::Activated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 39167 ];

	USeqAct_BarkRequest_execActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECEngine.SeqAct_BarkRequest.PostBarkAreaRequest
// [0x00026400] ( FUNC_Native )
// Parameters infos:
// struct FName                   bark                           ( CPF_Parm )
// unsigned char                  TeamNum                        ( CPF_Parm )
// struct FVector                 Position                       ( CPF_Parm )
// struct FScriptDelegate         callbackStarted                ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
// struct FScriptDelegate         callbackFinished               ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )

void USeqAct_BarkRequest::PostBarkAreaRequest ( struct FName bark, unsigned char TeamNum, struct FVector Position, struct FScriptDelegate callbackStarted, struct FScriptDelegate callbackFinished )
{
	static UFunction* pFnPostBarkAreaRequest = NULL;

	if ( ! pFnPostBarkAreaRequest )
		pFnPostBarkAreaRequest = (UFunction*) UObject::GObjObjects()->Data[ 39161 ];

	USeqAct_BarkRequest_execPostBarkAreaRequest_Parms PostBarkAreaRequest_Parms;
	memcpy ( &PostBarkAreaRequest_Parms.bark, &bark, 0x8 );
	PostBarkAreaRequest_Parms.TeamNum = TeamNum;
	memcpy ( &PostBarkAreaRequest_Parms.Position, &Position, 0xC );
	memcpy ( &PostBarkAreaRequest_Parms.callbackStarted, &callbackStarted, 0xC );
	memcpy ( &PostBarkAreaRequest_Parms.callbackFinished, &callbackFinished, 0xC );

	pFnPostBarkAreaRequest->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnPostBarkAreaRequest, &PostBarkAreaRequest_Parms );

	pFnPostBarkAreaRequest->FunctionFlags |= 0x400;
};

// Function LECEngine.SeqAct_BarkRequest.PostBarkRequest
// [0x00026400] ( FUNC_Native )
// Parameters infos:
// struct FName                   bark                           ( CPF_Parm )
// class AActor*                  Speaker                        ( CPF_Parm )
// struct FScriptDelegate         callbackStarted                ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
// struct FScriptDelegate         callbackFinished               ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )

void USeqAct_BarkRequest::PostBarkRequest ( struct FName bark, class AActor* Speaker, struct FScriptDelegate callbackStarted, struct FScriptDelegate callbackFinished )
{
	static UFunction* pFnPostBarkRequest = NULL;

	if ( ! pFnPostBarkRequest )
		pFnPostBarkRequest = (UFunction*) UObject::GObjObjects()->Data[ 39156 ];

	USeqAct_BarkRequest_execPostBarkRequest_Parms PostBarkRequest_Parms;
	memcpy ( &PostBarkRequest_Parms.bark, &bark, 0x8 );
	PostBarkRequest_Parms.Speaker = Speaker;
	memcpy ( &PostBarkRequest_Parms.callbackStarted, &callbackStarted, 0xC );
	memcpy ( &PostBarkRequest_Parms.callbackFinished, &callbackFinished, 0xC );

	pFnPostBarkRequest->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnPostBarkRequest, &PostBarkRequest_Parms );

	pFnPostBarkRequest->FunctionFlags |= 0x400;
};

// Function LECEngine.SeqAct_BarkRequest.OnBarkFinished
// [0x00020002] 
// Parameters infos:
// struct FName                   bark                           ( CPF_Parm )
// class AActor*                  Speaker                        ( CPF_Parm )

void USeqAct_BarkRequest::OnBarkFinished ( struct FName bark, class AActor* Speaker )
{
	static UFunction* pFnOnBarkFinished = NULL;

	if ( ! pFnOnBarkFinished )
		pFnOnBarkFinished = (UFunction*) UObject::GObjObjects()->Data[ 39153 ];

	USeqAct_BarkRequest_execOnBarkFinished_Parms OnBarkFinished_Parms;
	memcpy ( &OnBarkFinished_Parms.bark, &bark, 0x8 );
	OnBarkFinished_Parms.Speaker = Speaker;

	this->ProcessEvent ( pFnOnBarkFinished, &OnBarkFinished_Parms );
};

// Function LECEngine.SeqAct_BarkRequest.OnBarkStarted
// [0x00020002] 
// Parameters infos:
// struct FName                   bark                           ( CPF_Parm )
// class AActor*                  Speaker                        ( CPF_Parm )

void USeqAct_BarkRequest::OnBarkStarted ( struct FName bark, class AActor* Speaker )
{
	static UFunction* pFnOnBarkStarted = NULL;

	if ( ! pFnOnBarkStarted )
		pFnOnBarkStarted = (UFunction*) UObject::GObjObjects()->Data[ 39150 ];

	USeqAct_BarkRequest_execOnBarkStarted_Parms OnBarkStarted_Parms;
	memcpy ( &OnBarkStarted_Parms.bark, &bark, 0x8 );
	OnBarkStarted_Parms.Speaker = Speaker;

	this->ProcessEvent ( pFnOnBarkStarted, &OnBarkStarted_Parms );
};

// Function LECEngine.SeqAct_DubConversation.AllConversations
// [0x00422405] ( FUNC_Final | FUNC_Native )
// Parameters infos:
// class UClass*                  BaseClass                      ( CPF_Parm )
// class UDubConversation*        Node                           ( CPF_Parm | CPF_OutParm )

void USeqAct_DubConversation::AllConversations ( class UClass* BaseClass, class UDubConversation** Node )
{
	static UFunction* pFnAllConversations = NULL;

	if ( ! pFnAllConversations )
		pFnAllConversations = (UFunction*) UObject::GObjObjects()->Data[ 39191 ];

	USeqAct_DubConversation_execAllConversations_Parms AllConversations_Parms;
	AllConversations_Parms.BaseClass = BaseClass;

	pFnAllConversations->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnAllConversations, &AllConversations_Parms );

	pFnAllConversations->FunctionFlags |= 0x400;

	if ( Node )
		*Node = AllConversations_Parms.Node;
};

// Function LECEngine.SeqAct_DubConversation.Activated
// [0x00020000] 
// Parameters infos:

void USeqAct_DubConversation::Activated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 39190 ];

	USeqAct_DubConversation_execActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif