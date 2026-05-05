#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECGameFramework_functions.h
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

// Function LECGameFramework.LECSeqAct_Latent.Update
// [0x00020800] ( FUNC_Event )
// Parameters infos:
// bool                           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// float                          DeltaTime                      ( CPF_Parm )

bool ULECSeqAct_Latent::eventUpdate ( float DeltaTime )
{
	static UFunction* pFnUpdate = NULL;

	if ( ! pFnUpdate )
		pFnUpdate = (UFunction*) UObject::GObjObjects()->Data[ 44470 ];

	ULECSeqAct_Latent_eventUpdate_Parms Update_Parms;
	Update_Parms.DeltaTime = DeltaTime;

	this->ProcessEvent ( pFnUpdate, &Update_Parms );

	return Update_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqEvent_FrameTick.Toggled
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqEvent_FrameTick::eventToggled ( )
{
	static UFunction* pFnToggled = NULL;

	if ( ! pFnToggled )
		pFnToggled = (UFunction*) UObject::GObjObjects()->Data[ 44780 ];

	ULECSeqEvent_FrameTick_eventToggled_Parms Toggled_Parms;

	this->ProcessEvent ( pFnToggled, &Toggled_Parms );
};

// Function LECGameFramework.LECSeqEvent_FrameTick.CheckRunning
// [0x00020400] ( FUNC_Native )
// Parameters infos:

void ULECSeqEvent_FrameTick::CheckRunning ( )
{
	static UFunction* pFnCheckRunning = NULL;

	if ( ! pFnCheckRunning )
		pFnCheckRunning = (UFunction*) UObject::GObjObjects()->Data[ 44779 ];

	ULECSeqEvent_FrameTick_execCheckRunning_Parms CheckRunning_Parms;

	pFnCheckRunning->FunctionFlags |= ~0x400;

	this->ProcessEvent ( pFnCheckRunning, &CheckRunning_Parms );

	pFnCheckRunning->FunctionFlags |= 0x400;
};

// Function LECGameFramework.LECSeqAct_Expression.VersionUpdated
// [0x00020802] ( FUNC_Event )
// Parameters infos:
// int                            OldVersion                     ( CPF_Parm )
// int                            NewVersion                     ( CPF_Parm )

void ULECSeqAct_Expression::eventVersionUpdated ( int OldVersion, int NewVersion )
{
	static UFunction* pFnVersionUpdated = NULL;

	if ( ! pFnVersionUpdated )
		pFnVersionUpdated = (UFunction*) UObject::GObjObjects()->Data[ 44556 ];

	ULECSeqAct_Expression_eventVersionUpdated_Parms VersionUpdated_Parms;
	VersionUpdated_Parms.OldVersion = OldVersion;
	VersionUpdated_Parms.NewVersion = NewVersion;

	this->ProcessEvent ( pFnVersionUpdated, &VersionUpdated_Parms );
};

// Function LECGameFramework.LECSeqAct_Expression.GetObjClassVersion
// [0x00022802] ( FUNC_Event )
// Parameters infos:
// int                            ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )

int ULECSeqAct_Expression::eventGetObjClassVersion ( )
{
	static UFunction* pFnGetObjClassVersion = NULL;

	if ( ! pFnGetObjClassVersion )
		pFnGetObjClassVersion = (UFunction*) UObject::GObjObjects()->Data[ 44554 ];

	ULECSeqAct_Expression_eventGetObjClassVersion_Parms GetObjClassVersion_Parms;

	this->ProcessEvent ( pFnGetObjClassVersion, &GetObjClassVersion_Parms );

	return GetObjClassVersion_Parms.ReturnValue;
};

// Function LECGameFramework.LECDrawProxy.PostRenderFor
// [0x00020902] ( FUNC_Event )
// Parameters infos:
// class APlayerController*       PC                             ( CPF_Parm )
// class UCanvas*                 Canvas                         ( CPF_Parm )
// struct FVector                 CameraPosition                 ( CPF_Parm )
// struct FVector                 CameraDir                      ( CPF_Parm )

void ALECDrawProxy::eventPostRenderFor ( class APlayerController* PC, class UCanvas* Canvas, struct FVector CameraPosition, struct FVector CameraDir )
{
	static UFunction* pFnPostRenderFor = NULL;

	if ( ! pFnPostRenderFor )
		pFnPostRenderFor = (UFunction*) UObject::GObjObjects()->Data[ 44438 ];

	ALECDrawProxy_eventPostRenderFor_Parms PostRenderFor_Parms;
	PostRenderFor_Parms.PC = PC;
	PostRenderFor_Parms.Canvas = Canvas;
	memcpy ( &PostRenderFor_Parms.CameraPosition, &CameraPosition, 0xC );
	memcpy ( &PostRenderFor_Parms.CameraDir, &CameraDir, 0xC );

	this->ProcessEvent ( pFnPostRenderFor, &PostRenderFor_Parms );
};

// Function LECGameFramework.LECDrawProxy.Tick
// [0x00020002] 
// Parameters infos:
// float                          DeltaTime                      ( CPF_Parm )

void ALECDrawProxy::Tick ( float DeltaTime )
{
	static UFunction* pFnTick = NULL;

	if ( ! pFnTick )
		pFnTick = (UFunction*) UObject::GObjObjects()->Data[ 44435 ];

	ALECDrawProxy_execTick_Parms Tick_Parms;
	Tick_Parms.DeltaTime = DeltaTime;

	this->ProcessEvent ( pFnTick, &Tick_Parms );
};

// Function LECGameFramework.LECDrawProxy.GetDrawProxy
// [0x00022002] 
// Parameters infos:
// class ALECDrawProxy*           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )

class ALECDrawProxy* ALECDrawProxy::GetDrawProxy ( )
{
	static UFunction* pFnGetDrawProxy = NULL;

	if ( ! pFnGetDrawProxy )
		pFnGetDrawProxy = (UFunction*) UObject::GObjObjects()->Data[ 44431 ];

	ALECDrawProxy_execGetDrawProxy_Parms GetDrawProxy_Parms;

	this->ProcessEvent ( pFnGetDrawProxy, &GetDrawProxy_Parms );

	return GetDrawProxy_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_Draw.Draw
// [0x00020000] 
// Parameters infos:
// class UCanvas*                 Canvas                         ( CPF_Parm )

void ULECSeqAct_Draw::Draw ( class UCanvas* Canvas )
{
	static UFunction* pFnDraw = NULL;

	if ( ! pFnDraw )
		pFnDraw = (UFunction*) UObject::GObjObjects()->Data[ 44501 ];

	ULECSeqAct_Draw_execDraw_Parms Draw_Parms;
	Draw_Parms.Canvas = Canvas;

	this->ProcessEvent ( pFnDraw, &Draw_Parms );
};

// Function LECGameFramework.LECSeqAct_Draw.DrawForPlayer
// [0x00020002] 
// Parameters infos:
// class APlayerController*       PlayerController               ( CPF_Parm )
// class UCanvas*                 Canvas                         ( CPF_Parm )

void ULECSeqAct_Draw::DrawForPlayer ( class APlayerController* PlayerController, class UCanvas* Canvas )
{
	static UFunction* pFnDrawForPlayer = NULL;

	if ( ! pFnDrawForPlayer )
		pFnDrawForPlayer = (UFunction*) UObject::GObjObjects()->Data[ 44498 ];

	ULECSeqAct_Draw_execDrawForPlayer_Parms DrawForPlayer_Parms;
	DrawForPlayer_Parms.PlayerController = PlayerController;
	DrawForPlayer_Parms.Canvas = Canvas;

	this->ProcessEvent ( pFnDrawForPlayer, &DrawForPlayer_Parms );
};

// Function LECGameFramework.LECSeqAct_Draw.Deactivated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_Draw::eventDeactivated ( )
{
	static UFunction* pFnDeactivated = NULL;

	if ( ! pFnDeactivated )
		pFnDeactivated = (UFunction*) UObject::GObjObjects()->Data[ 44497 ];

	ULECSeqAct_Draw_eventDeactivated_Parms Deactivated_Parms;

	this->ProcessEvent ( pFnDeactivated, &Deactivated_Parms );
};

// Function LECGameFramework.LECSeqAct_Draw.Update
// [0x00020802] ( FUNC_Event )
// Parameters infos:
// bool                           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// float                          DeltaTime                      ( CPF_Parm )

bool ULECSeqAct_Draw::eventUpdate ( float DeltaTime )
{
	static UFunction* pFnUpdate = NULL;

	if ( ! pFnUpdate )
		pFnUpdate = (UFunction*) UObject::GObjObjects()->Data[ 44494 ];

	ULECSeqAct_Draw_eventUpdate_Parms Update_Parms;
	Update_Parms.DeltaTime = DeltaTime;

	this->ProcessEvent ( pFnUpdate, &Update_Parms );

	return Update_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_Draw.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_Draw::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44493 ];

	ULECSeqAct_Draw_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_Draw.GetAlignmentOffset
// [0x00820002] 
// Parameters infos:
// struct FVector2D               ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// float                          W                              ( CPF_Parm )
// float                          H                              ( CPF_Parm )
// unsigned char                  Alignment                      ( CPF_Parm )

struct FVector2D ULECSeqAct_Draw::GetAlignmentOffset ( float W, float H, unsigned char Alignment )
{
	static UFunction* pFnGetAlignmentOffset = NULL;

	if ( ! pFnGetAlignmentOffset )
		pFnGetAlignmentOffset = (UFunction*) UObject::GObjObjects()->Data[ 44487 ];

	ULECSeqAct_Draw_execGetAlignmentOffset_Parms GetAlignmentOffset_Parms;
	GetAlignmentOffset_Parms.W = W;
	GetAlignmentOffset_Parms.H = H;
	GetAlignmentOffset_Parms.Alignment = Alignment;

	this->ProcessEvent ( pFnGetAlignmentOffset, &GetAlignmentOffset_Parms );

	return GetAlignmentOffset_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_Draw.GetScreenSpace
// [0x00820002] 
// Parameters infos:
// struct FVector2D               ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// class UCanvas*                 Canvas                         ( CPF_Parm )
// float                          X                              ( CPF_Parm )
// float                          Y                              ( CPF_Parm )
// unsigned char                  Coordinates                    ( CPF_Parm )

struct FVector2D ULECSeqAct_Draw::GetScreenSpace ( class UCanvas* Canvas, float X, float Y, unsigned char Coordinates )
{
	static UFunction* pFnGetScreenSpace = NULL;

	if ( ! pFnGetScreenSpace )
		pFnGetScreenSpace = (UFunction*) UObject::GObjObjects()->Data[ 44479 ];

	ULECSeqAct_Draw_execGetScreenSpace_Parms GetScreenSpace_Parms;
	GetScreenSpace_Parms.Canvas = Canvas;
	GetScreenSpace_Parms.X = X;
	GetScreenSpace_Parms.Y = Y;
	GetScreenSpace_Parms.Coordinates = Coordinates;

	this->ProcessEvent ( pFnGetScreenSpace, &GetScreenSpace_Parms );

	return GetScreenSpace_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_ClampFloat.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_ClampFloat::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44455 ];

	ULECSeqAct_ClampFloat_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_ClampInt.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_ClampInt::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44462 ];

	ULECSeqAct_ClampInt_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_DrawImage.Draw
// [0x00820002] 
// Parameters infos:
// class UCanvas*                 Canvas                         ( CPF_Parm )

void ULECSeqAct_DrawImage::Draw ( class UCanvas* Canvas )
{
	static UFunction* pFnDraw = NULL;

	if ( ! pFnDraw )
		pFnDraw = (UFunction*) UObject::GObjObjects()->Data[ 44517 ];

	ULECSeqAct_DrawImage_execDraw_Parms Draw_Parms;
	Draw_Parms.Canvas = Canvas;

	this->ProcessEvent ( pFnDraw, &Draw_Parms );
};

// Function LECGameFramework.LECSeqAct_DrawText.Draw
// [0x00820002] 
// Parameters infos:
// class UCanvas*                 Canvas                         ( CPF_Parm )

void ULECSeqAct_DrawText::Draw ( class UCanvas* Canvas )
{
	static UFunction* pFnDraw = NULL;

	if ( ! pFnDraw )
		pFnDraw = (UFunction*) UObject::GObjObjects()->Data[ 44537 ];

	ULECSeqAct_DrawText_execDraw_Parms Draw_Parms;
	Draw_Parms.Canvas = Canvas;

	this->ProcessEvent ( pFnDraw, &Draw_Parms );
};

// Function LECGameFramework.LECSeqAct_GetController.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_GetController::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44561 ];

	ULECSeqAct_GetController_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_GetRotatorComponents.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_GetRotatorComponents::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44581 ];

	ULECSeqAct_GetRotatorComponents_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_IntersectLineLine.Activated
// [0x00820802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_IntersectLineLine::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44606 ];

	ULECSeqAct_IntersectLineLine_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_IntersectLinePlane.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_IntersectLinePlane::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44631 ];

	ULECSeqAct_IntersectLinePlane_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_IntersectLinePlane.IsPointOnLine
// [0x00020002] 
// Parameters infos:
// bool                           ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )
// float                          Alpha                          ( CPF_Parm )

bool ULECSeqAct_IntersectLinePlane::IsPointOnLine ( float Alpha )
{
	static UFunction* pFnIsPointOnLine = NULL;

	if ( ! pFnIsPointOnLine )
		pFnIsPointOnLine = (UFunction*) UObject::GObjObjects()->Data[ 44628 ];

	ULECSeqAct_IntersectLinePlane_execIsPointOnLine_Parms IsPointOnLine_Parms;
	IsPointOnLine_Parms.Alpha = Alpha;

	this->ProcessEvent ( pFnIsPointOnLine, &IsPointOnLine_Parms );

	return IsPointOnLine_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_IntersectLineSphere.Activated
// [0x00820802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_IntersectLineSphere::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44645 ];

	ULECSeqAct_IntersectLineSphere_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_LocalToWorld.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_LocalToWorld::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44661 ];

	ULECSeqAct_LocalToWorld_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_LookAt.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_LookAt::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44668 ];

	ULECSeqAct_LookAt_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_Move.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_Move::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44683 ];

	ULECSeqAct_Move_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_Rotate.Activated
// [0x00820802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_Rotate::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44690 ];

	ULECSeqAct_Rotate_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_ScreenToWorld.Activated
// [0x00820802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_ScreenToWorld::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44701 ];

	ULECSeqAct_ScreenToWorld_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_SetLocationAndRotation.GetObjClassVersion
// [0x00022802] ( FUNC_Event )
// Parameters infos:
// int                            ReturnValue                    ( CPF_Parm | CPF_OutParm | CPF_ReturnParm )

int ULECSeqAct_SetLocationAndRotation::eventGetObjClassVersion ( )
{
	static UFunction* pFnGetObjClassVersion = NULL;

	if ( ! pFnGetObjClassVersion )
		pFnGetObjClassVersion = (UFunction*) UObject::GObjObjects()->Data[ 44716 ];

	ULECSeqAct_SetLocationAndRotation_eventGetObjClassVersion_Parms GetObjClassVersion_Parms;

	this->ProcessEvent ( pFnGetObjClassVersion, &GetObjClassVersion_Parms );

	return GetObjClassVersion_Parms.ReturnValue;
};

// Function LECGameFramework.LECSeqAct_SetLocationAndRotation.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_SetLocationAndRotation::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44713 ];

	ULECSeqAct_SetLocationAndRotation_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_SetRotator.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_SetRotator::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44722 ];

	ULECSeqAct_SetRotator_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_SetRotatorComponents.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_SetRotatorComponents::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44730 ];

	ULECSeqAct_SetRotatorComponents_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqAct_WorldToLocal.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqAct_WorldToLocal::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44747 ];

	ULECSeqAct_WorldToLocal_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};

// Function LECGameFramework.LECSeqCond_IsVisible.Activated
// [0x00020802] ( FUNC_Event )
// Parameters infos:

void ULECSeqCond_IsVisible::eventActivated ( )
{
	static UFunction* pFnActivated = NULL;

	if ( ! pFnActivated )
		pFnActivated = (UFunction*) UObject::GObjObjects()->Data[ 44757 ];

	ULECSeqCond_IsVisible_eventActivated_Parms Activated_Parms;

	this->ProcessEvent ( pFnActivated, &Activated_Parms );
};


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif