#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: LECGameFramework_classes.h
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


/*
# ========================================================================================= #
# Enums
# ========================================================================================= #
*/

// Enum LECGameFramework.LECSeqAct_Draw.EAlignment
/*enum EAlignment
{
	ALIGNMENT_TopLeft                                  = 0,
	ALIGNMENT_TopCenter                                = 1,
	ALIGNMENT_TopRight                                 = 2,
	ALIGNMENT_Left                                     = 3,
	ALIGNMENT_Center                                   = 4,
	ALIGNMENT_Right                                    = 5,
	ALIGNMENT_BottomLeft                               = 6,
	ALIGNMENT_BottomCenter                             = 7,
	ALIGNMENT_BottomRight                              = 8,
	ALIGNMENT_MAX                                      = 9
};*/

// Enum LECGameFramework.LECSeqAct_Draw.ECoordinates
/*enum ECoordinates
{
	COORDINATES_Pixels                                 = 0,
	COORDINATES_Stretched                              = 1,
	COORDINATES_AspectCorrect                          = 2,
	COORDINATES_MAX                                    = 3
};*/


/*
# ========================================================================================= #
# Classes
# ========================================================================================= #
*/

// Class LECGameFramework.LECPlayerInput
// 0x0018 (0x04B8 - 0x04A0)
class ULECPlayerInput : public UMobilePlayerInput
{
public:
	TArray< class ULECSeqEvent_DigitalInput* >         DigitalInputEvents;                               		// 0x04A0 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< class ULECSeqEvent_AnalogInput* >          AnalogInputEvents;                                		// 0x04AC (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1469 ];

		return pClassPointer;
	};

};

UClass* ULECPlayerInput::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_CopyProperty
// 0x000C (0x00D0 - 0x00C4)
class ULECSeqAct_CopyProperty : public USequenceAction
{
public:
	struct FName                                       PropertyName;                                     		// 0x00C4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UObject*                                     SourceObject;                                     		// 0x00CC (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1470 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_CopyProperty::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_CurveLookup
// 0x0024 (0x00E8 - 0x00C4)
class ULECSeqAct_CurveLookup : public USequenceAction
{
public:
	struct FRawDistributionFloat                       Curve;                                            		// 0x00C4 (0x001C) [0x0000000004480009]              ( CPF_Edit | CPF_ExportObject | CPF_Component | CPF_NeedCtorLink | CPF_EditInline )
	float                                              InVal;                                            		// 0x00E0 (0x0004) [0x0000000000000000]              
	float                                              OutVal;                                           		// 0x00E4 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1471 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_CurveLookup::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetDistance
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_GetDistance : public USequenceAction
{
public:
	float                                              Distance;                                         		// 0x00C4 (0x0004) [0x0000000000000000]              
	struct FVector                                     Direction;                                        		// 0x00C8 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1472 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetDistance::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetLocationAndRotation
// 0x000C (0x00FC - 0x00F0)
class ULECSeqAct_GetLocationAndRotation : public USeqAct_GetLocationAndRotation
{
public:
	struct FRotator                                    RotValue;                                         		// 0x00F0 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1473 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetLocationAndRotation::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetProperty
// 0x003C (0x0100 - 0x00C4)
class ULECSeqAct_GetProperty : public USequenceAction
{
public:
	struct FName                                       PropertyName;                                     		// 0x00C4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UObject*                                     ObjectValue;                                      		// 0x00CC (0x0004) [0x0000000000000000]              
	int                                                IntValue;                                         		// 0x00D0 (0x0004) [0x0000000000000000]              
	float                                              FloatValue;                                       		// 0x00D4 (0x0004) [0x0000000000000000]              
	struct FString                                     StringValue;                                      		// 0x00D8 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      BoolValue : 1;                                    		// 0x00E4 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FVector                                     VectorValue;                                      		// 0x00E8 (0x000C) [0x0000000000000000]              
	struct FRotator                                    RotatorValue;                                     		// 0x00F4 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1474 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetProperty::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetScreenBounds
// 0x0028 (0x00EC - 0x00C4)
class ULECSeqAct_GetScreenBounds : public USequenceAction
{
public:
	class AActor*                                      Actor;                                            		// 0x00C4 (0x0004) [0x0000000000000000]              
	struct FVector                                     Center;                                           		// 0x00C8 (0x000C) [0x0000000000000000]              
	struct FVector                                     BoundsMin;                                        		// 0x00D4 (0x000C) [0x0000000000000000]              
	struct FVector                                     BoundsMax;                                        		// 0x00E0 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1475 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetScreenBounds::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetScreenDistance
// 0x0018 (0x00DC - 0x00C4)
class ULECSeqAct_GetScreenDistance : public USequenceAction
{
public:
	struct FVector                                     ScreenPosition;                                   		// 0x00C4 (0x000C) [0x0000000000000000]              
	class AActor*                                      Actor;                                            		// 0x00D0 (0x0004) [0x0000000000000000]              
	float                                              Distance;                                         		// 0x00D4 (0x0004) [0x0000000000000000]              
	unsigned long                                      TestForOcclusion : 1;                             		// 0x00D8 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1476 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetScreenDistance::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetScreenSize
// 0x000C (0x00D0 - 0x00C4)
class ULECSeqAct_GetScreenSize : public USequenceAction
{
public:
	struct FVector                                     Size;                                             		// 0x00C4 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1477 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_GetScreenSize::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Latent
// 0x0000 (0x00C4 - 0x00C4)
class ULECSeqAct_Latent : public USequenceAction
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1478 ];

		return pClassPointer;
	};

	bool eventUpdate ( float DeltaTime );
};

UClass* ULECSeqAct_Latent::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_ModifyProperty
// 0x003C (0x0100 - 0x00C4)
class ULECSeqAct_ModifyProperty : public USequenceAction
{
public:
	struct FName                                       PropertyName;                                     		// 0x00C4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	class UObject*                                     ObjectValue;                                      		// 0x00CC (0x0004) [0x0000000000000000]              
	int                                                IntValue;                                         		// 0x00D0 (0x0004) [0x0000000000000000]              
	float                                              FloatValue;                                       		// 0x00D4 (0x0004) [0x0000000000000000]              
	struct FString                                     StringValue;                                      		// 0x00D8 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned long                                      BoolValue : 1;                                    		// 0x00E4 (0x0004) [0x0000000000000000] [0x80000000] 
	struct FVector                                     VectorValue;                                      		// 0x00E8 (0x000C) [0x0000000000000000]              
	struct FRotator                                    RotatorValue;                                     		// 0x00F4 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1479 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_ModifyProperty::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_SyncWithEditor
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_SyncWithEditor : public USequenceAction
{
public:
	unsigned long                                      bUpdateTransientsFromArchetypes : 1;              		// 0x00C4 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      bUpdateActorPhysicalProperties : 1;               		// 0x00C4 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	TArray< struct FName >                             IncludeProperties;                                		// 0x00C8 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	TArray< struct FName >                             ExcludeProperties;                                		// 0x00D4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1480 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_SyncWithEditor::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Weighted
// 0x0018 (0x00DC - 0x00C4)
class ULECSeqAct_Weighted : public USequenceAction
{
public:
	TArray< float >                                    Weights;                                          		// 0x00C4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	unsigned long                                      RandomizeWithoutReplacement : 1;                  		// 0x00D0 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	int                                                UsedFlags;                                        		// 0x00D4 (0x0004) [0x0000000000000000]              
	int                                                ActiveLink;                                       		// 0x00D8 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1481 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_Weighted::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_WorldToScreen
// 0x0018 (0x00DC - 0x00C4)
class ULECSeqAct_WorldToScreen : public USequenceAction
{
public:
	struct FVector                                     WorldPosition;                                    		// 0x00C4 (0x000C) [0x0000000000000000]              
	struct FVector                                     ScreenPosition;                                   		// 0x00D0 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1482 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_WorldToScreen::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_AnalogInput
// 0x0030 (0x010C - 0x00DC)
class ULECSeqEvent_AnalogInput : public USequenceEvent
{
public:
	struct FName                                       KeyName1;                                         		// 0x00DC (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName2;                                         		// 0x00E4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName3;                                         		// 0x00EC (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName4;                                         		// 0x00F4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	float                                              DeadZone;                                         		// 0x00FC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                ControllerId;                                     		// 0x0100 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Value;                                            		// 0x0104 (0x0004) [0x0000000000000000]              
	float                                              Delta;                                            		// 0x0108 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1483 ];

		return pClassPointer;
	};

};

UClass* ULECSeqEvent_AnalogInput::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_DigitalInput
// 0x0028 (0x0104 - 0x00DC)
class ULECSeqEvent_DigitalInput : public USequenceEvent
{
public:
	struct FName                                       KeyName1;                                         		// 0x00DC (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName2;                                         		// 0x00E4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName3;                                         		// 0x00EC (0x0008) [0x0000000000000001]              ( CPF_Edit )
	struct FName                                       KeyName4;                                         		// 0x00F4 (0x0008) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      State : 1;                                        		// 0x00FC (0x0004) [0x0000000000000000] [0x80000000] 
	int                                                ControllerId;                                     		// 0x0100 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1484 ];

		return pClassPointer;
	};

};

UClass* ULECSeqEvent_DigitalInput::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_FrameTick
// 0x0008 (0x00E4 - 0x00DC)
class ULECSeqEvent_FrameTick : public USequenceEvent
{
public:
	unsigned long                                      Running : 1;                                      		// 0x00DC (0x0004) [0x0000000000000000] [0x80000000] 
	float                                              Time;                                             		// 0x00E0 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1485 ];

		return pClassPointer;
	};

	void eventToggled ( );
	void CheckRunning ( );
};

UClass* ULECSeqEvent_FrameTick::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_MobileObjectPicker
// 0x0000 (0x0120 - 0x0120)
class ULECSeqEvent_MobileObjectPicker : public USeqEvent_MobileObjectPicker
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1486 ];

		return pClassPointer;
	};

};

UClass* ULECSeqEvent_MobileObjectPicker::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_MobilePinch
// 0x0038 (0x0128 - 0x00F0)
class ULECSeqEvent_MobilePinch : public USeqEvent_MobileRawInput
{
public:
	unsigned long                                      TouchDown1 : 1;                                   		// 0x00F0 (0x0004) [0x0000000000000000] [0x40000000] 
	unsigned long                                      TouchDown0 : 1;                                   		// 0x00F0 (0x0004) [0x0000000000000000] [0x80000000] 
	int                                                TouchHandle0;                                     		// 0x00F4 (0x0004) [0x0000000000000000]              
	int                                                TouchHandle1;                                     		// 0x00F8 (0x0004) [0x0000000000000000]              
	struct FVector2D                                   InitialTouch0;                                    		// 0x00FC (0x0008) [0x0000000000000000]              
	struct FVector2D                                   InitialTouch1;                                    		// 0x0104 (0x0008) [0x0000000000000000]              
	struct FVector2D                                   CurrentTouch0;                                    		// 0x010C (0x0008) [0x0000000000000000]              
	struct FVector2D                                   CurrentTouch1;                                    		// 0x0114 (0x0008) [0x0000000000000000]              
	float                                              PinchFactor;                                      		// 0x011C (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              PinchCenterX;                                     		// 0x0120 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              PinchCenterY;                                     		// 0x0124 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1487 ];

		return pClassPointer;
	};

};

UClass* ULECSeqEvent_MobilePinch::pClassPointer = NULL;

// Class LECGameFramework.LECSeqEvent_MobileSwipe
// 0x0034 (0x0124 - 0x00F0)
class ULECSeqEvent_MobileSwipe : public USeqEvent_MobileRawInput
{
public:
	float                                              Tolerance;                                        		// 0x00F0 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              MinDistance;                                      		// 0x00F4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              SwipeTime;                                        		// 0x00F8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FDouble                                     InitialTouchTime;                                 		// 0x00FC (0x0008) [0x0000000000000000]              
	float                                              SwipeStartX;                                      		// 0x0104 (0x0004) [0x0000000000000000]              
	float                                              SwipeStartY;                                      		// 0x0108 (0x0004) [0x0000000000000000]              
	float                                              SwipeDeltaX;                                      		// 0x010C (0x0004) [0x0000000000000000]              
	float                                              SwipeDeltaY;                                      		// 0x0110 (0x0004) [0x0000000000000000]              
	TArray< class UObject* >                           TouchedActors;                                    		// 0x0114 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	float                                              TraceDistance;                                    		// 0x0120 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1488 ];

		return pClassPointer;
	};

};

UClass* ULECSeqEvent_MobileSwipe::pClassPointer = NULL;

// Class LECGameFramework.LECSeqVar_Rotator
// 0x000C (0x007C - 0x0070)
class ULECSeqVar_Rotator : public USequenceVariable
{
public:
	struct FRotator                                    RotValue;                                         		// 0x0070 (0x000C) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1489 ];

		return pClassPointer;
	};

};

UClass* ULECSeqVar_Rotator::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Expression
// 0x004C (0x0110 - 0x00C4)
class ULECSeqAct_Expression : public USequenceAction
{
public:
	struct FString                                     Expression;                                       		// 0x00C4 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	unsigned long                                      BoolVariable : 1;                                 		// 0x00D0 (0x0004) [0x0000000000002000] [0x40000000] ( CPF_Transient )
	unsigned long                                      bRotatorsUseDegrees : 1;                          		// 0x00D0 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	TArray< unsigned char >                            Code;                                             		// 0x00D4 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< struct FString >                           Variables;                                        		// 0x00E0 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	unsigned char                                      ResultType;                                       		// 0x00EC (0x0001) [0x0000000000000000]              
	int                                                IntVariable;                                      		// 0x00F0 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	float                                              FloatVariable;                                    		// 0x00F4 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	struct FVector                                     VectorVariable;                                   		// 0x00F8 (0x000C) [0x0000000000002000]              ( CPF_Transient )
	struct FRotator                                    RotatorVariable;                                  		// 0x0104 (0x000C) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1490 ];

		return pClassPointer;
	};

	void eventVersionUpdated ( int OldVersion, int NewVersion );
	int eventGetObjClassVersion ( );
};

UClass* ULECSeqAct_Expression::pClassPointer = NULL;

// Class LECGameFramework.LECDrawProxy
// 0x000C (0x01D4 - 0x01C8)
class ALECDrawProxy : public AActor
{
public:
	TArray< class ULECSeqAct_Draw* >                   DrawActions;                                      		// 0x01C8 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44427 ];

		return pClassPointer;
	};

	void eventPostRenderFor ( class APlayerController* PC, class UCanvas* Canvas, struct FVector CameraPosition, struct FVector CameraDir );
	void Tick ( float DeltaTime );
	class ALECDrawProxy* GetDrawProxy ( );
};

UClass* ALECDrawProxy::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Draw
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_Draw : public ULECSeqAct_Latent
{
public:
	unsigned long                                      bOneFrameOnly : 1;                                		// 0x00C4 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              DisplayTime;                                      		// 0x00C8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class ALECDrawProxy*                               DrawProxy;                                        		// 0x00CC (0x0004) [0x0000000000002000]              ( CPF_Transient )
	float                                              ActiveTime;                                       		// 0x00D0 (0x0004) [0x0000000000002000]              ( CPF_Transient )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44430 ];

		return pClassPointer;
	};

	void Draw ( class UCanvas* Canvas );
	void DrawForPlayer ( class APlayerController* PlayerController, class UCanvas* Canvas );
	void eventDeactivated ( );
	bool eventUpdate ( float DeltaTime );
	void eventActivated ( );
	struct FVector2D GetAlignmentOffset ( float W, float H, unsigned char Alignment );
	struct FVector2D GetScreenSpace ( class UCanvas* Canvas, float X, float Y, unsigned char Coordinates );
};

UClass* ULECSeqAct_Draw::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_ClampFloat
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_ClampFloat : public USequenceAction
{
public:
	float                                              Value;                                            		// 0x00C4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Min;                                              		// 0x00C8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Max;                                              		// 0x00CC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Result;                                           		// 0x00D0 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44450 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_ClampFloat::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_ClampInt
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_ClampInt : public USequenceAction
{
public:
	int                                                Value;                                            		// 0x00C4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                Min;                                              		// 0x00C8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                Max;                                              		// 0x00CC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	int                                                Result;                                           		// 0x00D0 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44457 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_ClampInt::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_DrawImage
// 0x0050 (0x0124 - 0x00D4)
class ULECSeqAct_DrawImage : public ULECSeqAct_Draw
{
public:
	unsigned char                                      Alignment;                                        		// 0x00D4 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      PositionCoordinates;                              		// 0x00D5 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      SizeCoordinates;                                  		// 0x00D6 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Position;                                         		// 0x00D8 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Size;                                             		// 0x00E4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FColor                                      Tint;                                             		// 0x00F0 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     ColorMultiplier;                                  		// 0x00F4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	float                                              AlphaMultiplier;                                  		// 0x0100 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	class UTexture2D*                                  Texture;                                          		// 0x0104 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     TexturePosition;                                  		// 0x0108 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     TextureSize;                                      		// 0x0114 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      TextureHasParametricUVs : 1;                      		// 0x0120 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44504 ];

		return pClassPointer;
	};

	void Draw ( class UCanvas* Canvas );
};

UClass* ULECSeqAct_DrawImage::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_DrawText
// 0x0040 (0x0114 - 0x00D4)
class ULECSeqAct_DrawText : public ULECSeqAct_Draw
{
public:
	unsigned char                                      Alignment;                                        		// 0x00D4 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	unsigned char                                      PositionCoordinates;                              		// 0x00D5 (0x0001) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Position;                                         		// 0x00D8 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FColor                                      Tint;                                             		// 0x00E4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     ColorMultiplier;                                  		// 0x00E8 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	float                                              AlphaMultiplier;                                  		// 0x00F4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FString                                     Text;                                             		// 0x00F8 (0x000C) [0x0000000000400001]              ( CPF_Edit | CPF_NeedCtorLink )
	class UFont*                                       Font;                                             		// 0x0104 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     FontScale;                                        		// 0x0108 (0x000C) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44527 ];

		return pClassPointer;
	};

	void Draw ( class UCanvas* Canvas );
};

UClass* ULECSeqAct_DrawText::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetController
// 0x0004 (0x00C8 - 0x00C4)
class ULECSeqAct_GetController : public USequenceAction
{
public:
	class AController*                                 C;                                                		// 0x00C4 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44559 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_GetController::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_GetRotatorComponents
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_GetRotatorComponents : public USequenceAction
{
public:
	struct FRotator                                    InRotator;                                        		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bInDegrees : 1;                                   		// 0x00D0 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	float                                              Roll;                                             		// 0x00D4 (0x0004) [0x0000000000000000]              
	float                                              Pitch;                                            		// 0x00D8 (0x0004) [0x0000000000000000]              
	float                                              Yaw;                                              		// 0x00DC (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44575 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_GetRotatorComponents::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_IntersectLineLine
// 0x0060 (0x0124 - 0x00C4)
class ULECSeqAct_IntersectLineLine : public USequenceAction
{
public:
	struct FVector                                     LineSrc;                                          		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     LineDst;                                          		// 0x00D0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      OtherBoundedAtDst : 1;                            		// 0x00DC (0x0004) [0x0000000000000001] [0x10000000] ( CPF_Edit )
	unsigned long                                      OtherBoundedAtSrc : 1;                            		// 0x00DC (0x0004) [0x0000000000000001] [0x20000000] ( CPF_Edit )
	unsigned long                                      LineBoundedAtDst : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      LineBoundedAtSrc : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FVector                                     OtherSrc;                                         		// 0x00E0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     OtherDst;                                         		// 0x00EC (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Intersection;                                     		// 0x00F8 (0x000C) [0x0000000000000000]              
	struct FVector                                     LineClosest;                                      		// 0x0104 (0x000C) [0x0000000000000000]              
	struct FVector                                     OtherClosest;                                     		// 0x0110 (0x000C) [0x0000000000000000]              
	float                                              Separation;                                       		// 0x011C (0x0004) [0x0000000000000000]              
	float                                              MaxSeparation;                                    		// 0x0120 (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44592 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_IntersectLineLine::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_IntersectLinePlane
// 0x0040 (0x0104 - 0x00C4)
class ULECSeqAct_IntersectLinePlane : public USequenceAction
{
public:
	struct FVector                                     LineSrc;                                          		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     LineDst;                                          		// 0x00D0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      LineBoundedAtDst : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      LineBoundedAtSrc : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FVector                                     PlanePoint;                                       		// 0x00E0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     PlaneNormal;                                      		// 0x00EC (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     Intersection;                                     		// 0x00F8 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44620 ];

		return pClassPointer;
	};

	void eventActivated ( );
	bool IsPointOnLine ( float Alpha );
};

UClass* ULECSeqAct_IntersectLinePlane::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_IntersectLineSphere
// 0x0044 (0x0108 - 0x00C4)
class ULECSeqAct_IntersectLineSphere : public USequenceAction
{
public:
	struct FVector                                     LineSrc;                                          		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     LineDst;                                          		// 0x00D0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      LineBoundedAtDst : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      LineBoundedAtSrc : 1;                             		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FVector                                     SphereCenter;                                     		// 0x00E0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	float                                              SphereRadius;                                     		// 0x00EC (0x0004) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     IntersectionMin;                                  		// 0x00F0 (0x000C) [0x0000000000000000]              
	struct FVector                                     IntersectionMax;                                  		// 0x00FC (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44636 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_IntersectLineSphere::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_LocalToWorld
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_LocalToWorld : public USequenceAction
{
public:
	struct FVector                                     LocalVec;                                         		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     WorldVec;                                         		// 0x00D0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bIsDirectionVector : 1;                           		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44657 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_LocalToWorld::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Log
// 0x0000 (0x00E4 - 0x00E4)
class ULECSeqAct_Log : public USeqAct_Log
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44664 ];

		return pClassPointer;
	};

};

UClass* ULECSeqAct_Log::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_LookAt
// 0x000C (0x00D0 - 0x00C4)
class ULECSeqAct_LookAt : public USequenceAction
{
public:
	struct FVector                                     LookAt;                                           		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44666 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_LookAt::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Move
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_Move : public USequenceAction
{
public:
	struct FVector                                     Movement;                                         		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bLocalSpace : 1;                                  		// 0x00D0 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44680 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_Move::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_Rotate
// 0x0010 (0x00D4 - 0x00C4)
class ULECSeqAct_Rotate : public USequenceAction
{
public:
	struct FRotator                                    Rotation;                                         		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bLocalAxes : 1;                                   		// 0x00D0 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44687 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_Rotate::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_ScreenToWorld
// 0x0028 (0x00EC - 0x00C4)
class ULECSeqAct_ScreenToWorld : public USequenceAction
{
public:
	struct FVector                                     ScreenPosition;                                   		// 0x00C4 (0x000C) [0x0000000000000000]              
	float                                              Distance;                                         		// 0x00D0 (0x0004) [0x0000000000000000]              
	struct FVector                                     WorldPosition;                                    		// 0x00D4 (0x000C) [0x0000000000000000]              
	struct FVector                                     ClipPlanePosition;                                		// 0x00E0 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44696 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_ScreenToWorld::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_SetLocationAndRotation
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_SetLocationAndRotation : public USequenceAction
{
public:
	unsigned long                                      bSetRotation : 1;                                 		// 0x00C4 (0x0004) [0x0000000000000001] [0x40000000] ( CPF_Edit )
	unsigned long                                      bSetLocation : 1;                                 		// 0x00C4 (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )
	struct FVector                                     LocationValue;                                    		// 0x00C8 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FRotator                                    RotationValue;                                    		// 0x00D4 (0x000C) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44708 ];

		return pClassPointer;
	};

	int eventGetObjClassVersion ( );
	void eventActivated ( );
};

UClass* ULECSeqAct_SetLocationAndRotation::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_SetRotator
// 0x0018 (0x00DC - 0x00C4)
class ULECSeqAct_SetRotator : public USequenceAction
{
public:
	struct FRotator                                    InRotator;                                        		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FRotator                                    OutRotator;                                       		// 0x00D0 (0x000C) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44719 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_SetRotator::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_SetRotatorComponents
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_SetRotatorComponents : public USequenceAction
{
public:
	struct FRotator                                    OutRotator;                                       		// 0x00C4 (0x000C) [0x0000000000000000]              
	float                                              Roll;                                             		// 0x00D0 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Pitch;                                            		// 0x00D4 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              Yaw;                                              		// 0x00D8 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bInDegrees : 1;                                   		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44724 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_SetRotatorComponents::pClassPointer = NULL;

// Class LECGameFramework.LECSeqAct_WorldToLocal
// 0x001C (0x00E0 - 0x00C4)
class ULECSeqAct_WorldToLocal : public USequenceAction
{
public:
	struct FVector                                     WorldVec;                                         		// 0x00C4 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	struct FVector                                     LocalVec;                                         		// 0x00D0 (0x000C) [0x0000000000000001]              ( CPF_Edit )
	unsigned long                                      bIsDirectionVector : 1;                           		// 0x00DC (0x0004) [0x0000000000000001] [0x80000000] ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44743 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqAct_WorldToLocal::pClassPointer = NULL;

// Class LECGameFramework.LECSeqCond_IsVisible
// 0x0018 (0x00C4 - 0x00AC)
class ULECSeqCond_IsVisible : public USequenceCondition
{
public:
	TArray< class UObject* >                           Targets;                                          		// 0x00AC (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )
	TArray< class UObject* >                           Actors;                                           		// 0x00B8 (0x000C) [0x0000000000400000]              ( CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 44752 ];

		return pClassPointer;
	};

	void eventActivated ( );
};

UClass* ULECSeqCond_IsVisible::pClassPointer = NULL;


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif