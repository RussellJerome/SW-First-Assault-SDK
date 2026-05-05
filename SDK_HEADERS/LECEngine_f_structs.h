#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECEngine_f_structs.h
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

// Function LECEngine.DubAIEvents.OnBarkFinished
// [0x00120002] 
struct UDubAIEvents_execOnBarkFinished_Parms
{
	struct FName                                       VO;                                               		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class AActor*                                      Speaker;                                          		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECEngine.DubAIEvents.OnBarkStarted
// [0x00120002] 
struct UDubAIEvents_execOnBarkStarted_Parms
{
	struct FName                                       VO;                                               		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class AActor*                                      Speaker;                                          		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECEngine.DubConversation.IncrementLine
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventIncrementLine_Parms
{
};

// Function LECEngine.DubConversation.GetCurrentLineInclusive
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventGetCurrentLineInclusive_Parms
{
	struct FName                                       inclusionTone;                                    		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class UDubLine*                                    ReturnValue;                                      		// 0x0008 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// int                                             origLine;                                         		// 0x000C (0x0004) [0x0000000000000000]              
	// struct FName                                    Tone;                                             		// 0x0010 (0x0008) [0x0000000000000000]              
};

// Function LECEngine.DubConversation.GetCurrentLineExclusive
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventGetCurrentLineExclusive_Parms
{
	struct FName                                       exclusionTone;                                    		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class UDubLine*                                    ReturnValue;                                      		// 0x0008 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// int                                             origLine;                                         		// 0x000C (0x0004) [0x0000000000000000]              
};

// Function LECEngine.DubConversation.GetCurrentLine
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventGetCurrentLine_Parms
{
	class UDubLine*                                    ReturnValue;                                      		// 0x0000 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// int                                             I;                                                		// 0x0004 (0x0004) [0x0000000000000000]              
	// int                                             J;                                                		// 0x0008 (0x0004) [0x0000000000000000]              
	// int                                             Temp;                                             		// 0x000C (0x0004) [0x0000000000000000]              
};

// Function LECEngine.DubConversation.GetText
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventGetText_Parms
{
	struct FString                                     Id;                                               		// 0x0000 (0x000C) [0x0000000000400080]              ( CPF_Parm | CPF_NeedCtorLink )
	struct FString                                     ReturnValue;                                      		// 0x000C (0x000C) [0x0000000000400580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
	// int                                             I;                                                		// 0x0018 (0x0004) [0x0000000000000000]              
	// struct FName                                    idName;                                           		// 0x001C (0x0008) [0x0000000000000000]              
};

// Function LECEngine.DubConversation.GetTextAt
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventGetTextAt_Parms
{
	int                                                Index;                                            		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	struct FString                                     ReturnValue;                                      		// 0x0004 (0x000C) [0x0000000000400580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
};

// Function LECEngine.DubConversation.CurrentText
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventCurrentText_Parms
{
	struct FString                                     ReturnValue;                                      		// 0x0000 (0x000C) [0x0000000000400580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm | CPF_NeedCtorLink )
	// class UDubLine*                                 Line;                                             		// 0x000C (0x0004) [0x0000000000000000]              
};

// Function LECEngine.DubConversation.ResetPosition
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventResetPosition_Parms
{
};

// Function LECEngine.DubConversation.ResetPlayCount
// [0x00020902] ( FUNC_Event )
struct UDubConversation_eventResetPlayCount_Parms
{
};

// Function LECEngine.SeqAct_BarkRequest.Activated
// [0x00020002] 
struct USeqAct_BarkRequest_execActivated_Parms
{
	// class APlayerController*                        PC;                                               		// 0x0000 (0x0004) [0x0000000000000000]              
	// class APawn*                                    localPawn;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// Function LECEngine.SeqAct_BarkRequest.PostBarkAreaRequest
// [0x00026400] ( FUNC_Native )
struct USeqAct_BarkRequest_execPostBarkAreaRequest_Parms
{
	struct FName                                       bark;                                             		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	unsigned char                                      TeamNum;                                          		// 0x0008 (0x0001) [0x0000000000000080]              ( CPF_Parm )
	struct FVector                                     Position;                                         		// 0x000C (0x000C) [0x0000000000000080]              ( CPF_Parm )
	struct FScriptDelegate                             callbackStarted;                                  		// 0x0018 (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
	struct FScriptDelegate                             callbackFinished;                                 		// 0x0024 (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
};

// Function LECEngine.SeqAct_BarkRequest.PostBarkRequest
// [0x00026400] ( FUNC_Native )
struct USeqAct_BarkRequest_execPostBarkRequest_Parms
{
	struct FName                                       bark;                                             		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class AActor*                                      Speaker;                                          		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	struct FScriptDelegate                             callbackStarted;                                  		// 0x000C (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
	struct FScriptDelegate                             callbackFinished;                                 		// 0x0018 (0x000C) [0x0000000000400090]              ( CPF_OptionalParm | CPF_Parm | CPF_NeedCtorLink )
};

// Function LECEngine.SeqAct_BarkRequest.OnBarkFinished
// [0x00020002] 
struct USeqAct_BarkRequest_execOnBarkFinished_Parms
{
	struct FName                                       bark;                                             		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class AActor*                                      Speaker;                                          		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECEngine.SeqAct_BarkRequest.OnBarkStarted
// [0x00020002] 
struct USeqAct_BarkRequest_execOnBarkStarted_Parms
{
	struct FName                                       bark;                                             		// 0x0000 (0x0008) [0x0000000000000080]              ( CPF_Parm )
	class AActor*                                      Speaker;                                          		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECEngine.SeqAct_DubConversation.AllConversations
// [0x00422405] ( FUNC_Final | FUNC_Native )
struct USeqAct_DubConversation_execAllConversations_Parms
{
	class UClass*                                      BaseClass;                                        		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	class UDubConversation*                            Node;                                             		// 0x0004 (0x0004) [0x0000000000000180]              ( CPF_Parm | CPF_OutParm )
};

// Function LECEngine.SeqAct_DubConversation.Activated
// [0x00020000] 
struct USeqAct_DubConversation_execActivated_Parms
{
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif