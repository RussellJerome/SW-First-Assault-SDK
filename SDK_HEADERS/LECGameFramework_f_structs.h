#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECGameFramework_f_structs.h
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

// Function LECGameFramework.LECSeqAct_Latent.Update
// [0x00020800] ( FUNC_Event )
struct ULECSeqAct_Latent_eventUpdate_Parms
{
	float                                              DeltaTime;                                        		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	unsigned long                                      ReturnValue : 1;                                  		// 0x0004 (0x0004) [0x0000000000000580] [0x80000000] ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function LECGameFramework.LECSeqEvent_FrameTick.Toggled
// [0x00020802] ( FUNC_Event )
struct ULECSeqEvent_FrameTick_eventToggled_Parms
{
};

// Function LECGameFramework.LECSeqEvent_FrameTick.CheckRunning
// [0x00020400] ( FUNC_Native )
struct ULECSeqEvent_FrameTick_execCheckRunning_Parms
{
};

// Function LECGameFramework.LECSeqAct_Expression.VersionUpdated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_Expression_eventVersionUpdated_Parms
{
	int                                                OldVersion;                                       		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	int                                                NewVersion;                                       		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECGameFramework.LECSeqAct_Expression.GetObjClassVersion
// [0x00022802] ( FUNC_Event )
struct ULECSeqAct_Expression_eventGetObjClassVersion_Parms
{
	int                                                ReturnValue;                                      		// 0x0000 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function LECGameFramework.LECDrawProxy.PostRenderFor
// [0x00020902] ( FUNC_Event )
struct ALECDrawProxy_eventPostRenderFor_Parms
{
	class APlayerController*                           PC;                                               		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	class UCanvas*                                     Canvas;                                           		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	struct FVector                                     CameraPosition;                                   		// 0x0008 (0x000C) [0x0000000000000080]              ( CPF_Parm )
	struct FVector                                     CameraDir;                                        		// 0x0014 (0x000C) [0x0000000000000080]              ( CPF_Parm )
	// int                                             Idx;                                              		// 0x0020 (0x0004) [0x0000000000000000]              
	// class ULECSeqAct_Draw*                          DrawAction;                                       		// 0x0024 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECDrawProxy.Tick
// [0x00020002] 
struct ALECDrawProxy_execTick_Parms
{
	float                                              DeltaTime;                                        		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	// class APlayerController*                        PC;                                               		// 0x0004 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECDrawProxy.GetDrawProxy
// [0x00022002] 
struct ALECDrawProxy_execGetDrawProxy_Parms
{
	class ALECDrawProxy*                               ReturnValue;                                      		// 0x0000 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// class AWorldInfo*                               WI;                                               		// 0x0004 (0x0004) [0x0000000000000000]              
	// class ALECDrawProxy*                            DrawProxy;                                        		// 0x0008 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_Draw.Draw
// [0x00020000] 
struct ULECSeqAct_Draw_execDraw_Parms
{
	class UCanvas*                                     Canvas;                                           		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECGameFramework.LECSeqAct_Draw.DrawForPlayer
// [0x00020002] 
struct ULECSeqAct_Draw_execDrawForPlayer_Parms
{
	class APlayerController*                           PlayerController;                                 		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	class UCanvas*                                     Canvas;                                           		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
};

// Function LECGameFramework.LECSeqAct_Draw.Deactivated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_Draw_eventDeactivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_Draw.Update
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_Draw_eventUpdate_Parms
{
	float                                              DeltaTime;                                        		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	unsigned long                                      ReturnValue : 1;                                  		// 0x0004 (0x0004) [0x0000000000000580] [0x80000000] ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function LECGameFramework.LECSeqAct_Draw.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_Draw_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_Draw.GetAlignmentOffset
// [0x00820002] 
struct ULECSeqAct_Draw_execGetAlignmentOffset_Parms
{
	float                                              W;                                                		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	float                                              H;                                                		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	unsigned char                                      Alignment;                                        		// 0x0008 (0x0001) [0x0000000000000080]              ( CPF_Parm )
	struct FVector2D                                   ReturnValue;                                      		// 0x000C (0x0008) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// struct FVector2D                                Offset;                                           		// 0x0014 (0x0008) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_Draw.GetScreenSpace
// [0x00820002] 
struct ULECSeqAct_Draw_execGetScreenSpace_Parms
{
	class UCanvas*                                     Canvas;                                           		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	float                                              X;                                                		// 0x0004 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	float                                              Y;                                                		// 0x0008 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	unsigned char                                      Coordinates;                                      		// 0x000C (0x0001) [0x0000000000000080]              ( CPF_Parm )
	struct FVector2D                                   ReturnValue;                                      		// 0x0010 (0x0008) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
	// int                                             Size;                                             		// 0x0018 (0x0004) [0x0000000000000000]              
	// struct FVector2D                                Output;                                           		// 0x001C (0x0008) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_ClampFloat.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_ClampFloat_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_ClampInt.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_ClampInt_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_DrawImage.Draw
// [0x00820002] 
struct ULECSeqAct_DrawImage_execDraw_Parms
{
	class UCanvas*                                     Canvas;                                           		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	// struct FVector2D                                DrawPos;                                          		// 0x0004 (0x0008) [0x0000000000000000]              
	// struct FVector2D                                DrawSize;                                         		// 0x000C (0x0008) [0x0000000000000000]              
	// float                                           ScaledTextureU;                                   		// 0x0014 (0x0004) [0x0000000000000000]              
	// float                                           ScaledTextureV;                                   		// 0x0018 (0x0004) [0x0000000000000000]              
	// float                                           ScaledTextureUL;                                  		// 0x001C (0x0004) [0x0000000000000000]              
	// float                                           ScaledTextureVL;                                  		// 0x0020 (0x0004) [0x0000000000000000]              
	// struct FLinearColor                             DrawColor;                                        		// 0x0024 (0x0010) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_DrawText.Draw
// [0x00820002] 
struct ULECSeqAct_DrawText_execDraw_Parms
{
	class UCanvas*                                     Canvas;                                           		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	// struct FVector2D                                DrawPos;                                          		// 0x0004 (0x0008) [0x0000000000000000]              
	// struct FVector2D                                DrawSize;                                         		// 0x000C (0x0008) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_GetController.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_GetController_eventActivated_Parms
{
	// class APawn*                                    TestPawn;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_GetRotatorComponents.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_GetRotatorComponents_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_IntersectLineLine.Activated
// [0x00820802] ( FUNC_Event )
struct ULECSeqAct_IntersectLineLine_eventActivated_Parms
{
	// struct FVector                                  P1;                                               		// 0x0000 (0x000C) [0x0000000000000000]              
	// struct FVector                                  P2;                                               		// 0x000C (0x000C) [0x0000000000000000]              
	// struct FVector                                  P3;                                               		// 0x0018 (0x000C) [0x0000000000000000]              
	// struct FVector                                  P4;                                               		// 0x0024 (0x000C) [0x0000000000000000]              
	// float                                           D1343;                                            		// 0x0030 (0x0004) [0x0000000000000000]              
	// float                                           D4321;                                            		// 0x0034 (0x0004) [0x0000000000000000]              
	// float                                           D1321;                                            		// 0x0038 (0x0004) [0x0000000000000000]              
	// float                                           D4343;                                            		// 0x003C (0x0004) [0x0000000000000000]              
	// float                                           D2121;                                            		// 0x0040 (0x0004) [0x0000000000000000]              
	// float                                           Denom;                                            		// 0x0044 (0x0004) [0x0000000000000000]              
	// float                                           LineAlpha;                                        		// 0x0048 (0x0004) [0x0000000000000000]              
	// float                                           OtherAlpha;                                       		// 0x004C (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_IntersectLinePlane.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_IntersectLinePlane_eventActivated_Parms
{
	// int                                             ActivateLink;                                     		// 0x0000 (0x0004) [0x0000000000000000]              
	// float                                           Alpha;                                            		// 0x0004 (0x0004) [0x0000000000000000]              
	// float                                           Denom;                                            		// 0x0008 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_IntersectLinePlane.IsPointOnLine
// [0x00020002] 
struct ULECSeqAct_IntersectLinePlane_execIsPointOnLine_Parms
{
	float                                              Alpha;                                            		// 0x0000 (0x0004) [0x0000000000000080]              ( CPF_Parm )
	unsigned long                                      ReturnValue : 1;                                  		// 0x0004 (0x0004) [0x0000000000000580] [0x80000000] ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function LECGameFramework.LECSeqAct_IntersectLineSphere.Activated
// [0x00820802] ( FUNC_Event )
struct ULECSeqAct_IntersectLineSphere_eventActivated_Parms
{
	// int                                             ActivateLink;                                     		// 0x0000 (0x0004) [0x0000000000000000]              
	// float                                           LineLengthSq;                                     		// 0x0004 (0x0004) [0x0000000000000000]              
	// float                                           InvLineLengthSq;                                  		// 0x0008 (0x0004) [0x0000000000000000]              
	// float                                           SphereRadiusSq;                                   		// 0x000C (0x0004) [0x0000000000000000]              
	// struct FVector                                  NearestPoint;                                     		// 0x0010 (0x000C) [0x0000000000000000]              
	// float                                           NearestPointAlpha;                                		// 0x001C (0x0004) [0x0000000000000000]              
	// float                                           NearestPointRadiusSq;                             		// 0x0020 (0x0004) [0x0000000000000000]              
	// float                                           IntersectionOffsetAlpha;                          		// 0x0024 (0x0004) [0x0000000000000000]              
	// float                                           IntersectionMinAlpha;                             		// 0x0028 (0x0004) [0x0000000000000000]              
	// float                                           IntersectionMaxAlpha;                             		// 0x002C (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_LocalToWorld.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_LocalToWorld_eventActivated_Parms
{
	// class AActor*                                   SrcActor;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_LookAt.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_LookAt_eventActivated_Parms
{
	// int                                             Idx;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	// class AActor*                                   ThisActor;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_Move.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_Move_eventActivated_Parms
{
	// int                                             Idx;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	// class AActor*                                   ThisActor;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_Rotate.Activated
// [0x00820802] ( FUNC_Event )
struct ULECSeqAct_Rotate_eventActivated_Parms
{
	// int                                             Idx;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	// class AActor*                                   ThisActor;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
	// struct FQuat                                    ThisActorQuat;                                    		// 0x0010 (0x0010) [0x0000000000000000]              
	// struct FQuat                                    RotationQuat;                                     		// 0x0020 (0x0010) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_ScreenToWorld.Activated
// [0x00820802] ( FUNC_Event )
struct ULECSeqAct_ScreenToWorld_eventActivated_Parms
{
	// class APlayerController*                        PC;                                               		// 0x0000 (0x0004) [0x0000000000000000]              
	// class ULocalPlayer*                             Player;                                           		// 0x0004 (0x0004) [0x0000000000000000]              
	// struct FVector2D                                ViewportSize;                                     		// 0x0008 (0x0008) [0x0000000000000000]              
	// struct FVector2D                                RelativeLocation;                                 		// 0x0010 (0x0008) [0x0000000000000000]              
	// struct FVector                                  WorldDirection;                                   		// 0x0018 (0x000C) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_SetLocationAndRotation.GetObjClassVersion
// [0x00022802] ( FUNC_Event )
struct ULECSeqAct_SetLocationAndRotation_eventGetObjClassVersion_Parms
{
	int                                                ReturnValue;                                      		// 0x0000 (0x0004) [0x0000000000000580]              ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
};

// Function LECGameFramework.LECSeqAct_SetLocationAndRotation.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_SetLocationAndRotation_eventActivated_Parms
{
	// int                                             Idx;                                              		// 0x0000 (0x0004) [0x0000000000000000]              
	// class AActor*                                   ThisActor;                                        		// 0x0004 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqAct_SetRotator.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_SetRotator_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_SetRotatorComponents.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_SetRotatorComponents_eventActivated_Parms
{
};

// Function LECGameFramework.LECSeqAct_WorldToLocal.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqAct_WorldToLocal_eventActivated_Parms
{
	// class AActor*                                   SrcActor;                                         		// 0x0000 (0x0004) [0x0000000000000000]              
};

// Function LECGameFramework.LECSeqCond_IsVisible.Activated
// [0x00020802] ( FUNC_Event )
struct ULECSeqCond_IsVisible_eventActivated_Parms
{
	// class APlayerController*                        PC;                                               		// 0x0000 (0x0004) [0x0000000000000000]              
	// class ULocalPlayer*                             Player;                                           		// 0x0004 (0x0004) [0x0000000000000000]              
	// class UObject*                                  Obj;                                              		// 0x0008 (0x0004) [0x0000000000000000]              
	// int                                             Link;                                             		// 0x000C (0x0004) [0x0000000000000000]              
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif