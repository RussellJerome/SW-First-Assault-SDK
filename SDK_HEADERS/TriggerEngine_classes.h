#pragma once

/*
#############################################################################################
# Star Wars First Assault (1.0) SDK
# Generated with TheFeckless UE3 SDK Generator v1.4_Beta-Rev.51
# ========================================================================================= #
# File: TriggerEngine_classes.h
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


/*
# ========================================================================================= #
# Classes
# ========================================================================================= #
*/

// Class TriggerEngine.AntiAliasingEffect
// 0x0003 (0x0064 - 0x0061)
class UAntiAliasingEffect : public UPostProcessEffect
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1850 ];

		return pClassPointer;
	};

};

UClass* UAntiAliasingEffect::pClassPointer = NULL;

// Class TriggerEngine.BloomBlurEffect
// 0x000F (0x0070 - 0x0061)
class UBloomBlurEffect : public UPostProcessEffect
{
public:
	float                                              BlurScale;                                        		// 0x0064 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BloomThreshold;                                   		// 0x0068 (0x0004) [0x0000000000000001]              ( CPF_Edit )
	float                                              BloomScale;                                       		// 0x006C (0x0004) [0x0000000000000001]              ( CPF_Edit )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1851 ];

		return pClassPointer;
	};

};

UClass* UBloomBlurEffect::pClassPointer = NULL;

// Class TriggerEngine.TrgGameViewportClient
// 0x0010 (0x0138 - 0x0128)
class UTrgGameViewportClient : public UGameViewportClient
{
public:
	unsigned long                                      bWebMode : 1;                                     		// 0x0128 (0x0004) [0x0000000000002000] [0x80000000] ( CPF_Transient )
	int                                                CachedX;                                          		// 0x012C (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                CachedY;                                          		// 0x0130 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	class UFont*                                       LoadingScreenMapNameFont;                         		// 0x0134 (0x0004) [0x0000000000000000]              

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1852 ];

		return pClassPointer;
	};

	void DrawTransition ( class UCanvas* Canvas );
	void NotifyConnectionError ( unsigned char MessageType, struct FString Message, struct FString Title );
	struct FString GetLoadingTip ( );
};

UClass* UTrgGameViewportClient::pClassPointer = NULL;

// Class TriggerEngine.TrgUIWebKitInteraction
// 0x0000 (0x0168 - 0x0168)
class UTrgUIWebKitInteraction : public UUIInteraction
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1853 ];

		return pClassPointer;
	};

	void NotifyPlayerRemoved ( int PlayerIndex, class ULocalPlayer* RemovedPlayer );
	void NotifyPlayerAdded ( int PlayerIndex, class ULocalPlayer* AddedPlayer );
	void NotifyGameSessionEnded ( );
};

UClass* UTrgUIWebKitInteraction::pClassPointer = NULL;

// Class TriggerEngine.TrgWebKit
// 0x0000 (0x003C - 0x003C)
class UTrgWebKit : public UObject
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1854 ];

		return pClassPointer;
	};

};

UClass* UTrgWebKit::pClassPointer = NULL;

// Class TriggerEngine.TrgWebView
// 0x0028 (0x019C - 0x0174)
class UTrgWebView : public UGFxMoviePlayer
{
public:
	struct FPointer                                    WebObject;                                        		// 0x0174 (0x0004) [0x0000000000003000]              ( CPF_Native | CPF_Transient )
	struct FPointer                                    WebView;                                          		// 0x0178 (0x0004) [0x0000000000003000]              ( CPF_Native | CPF_Transient )
	struct FPointer                                    GFxTex;                                           		// 0x017C (0x0004) [0x0000000000003000]              ( CPF_Native | CPF_Transient )
	class UTexture2DDynamic*                           Tex;                                              		// 0x0180 (0x0004) [0x0000000000000000]              
	int                                                LastMouseX;                                       		// 0x0184 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                LastMouseY;                                       		// 0x0188 (0x0004) [0x0000000000002000]              ( CPF_Transient )
	int                                                ScalarValue;                                      		// 0x018C (0x0004) [0x0000000000002000]              ( CPF_Transient )
	TArray< float >                                    ArrayValue;                                       		// 0x0190 (0x000C) [0x0000000000402000]              ( CPF_Transient | CPF_NeedCtorLink )

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1855 ];

		return pClassPointer;
	};

	bool eventStart ( unsigned long StartPaused );
	void SetPageContent ( struct FString html );
	void SetURL ( struct FString URL );
	void RegisterInstanceWithName ( struct FString instancename );
	void WebViewClose ( );
	void WebViewInit ( );
};

UClass* UTrgWebView::pClassPointer = NULL;

// Class TriggerEngine.TrgMainMenu
// 0x0000 (0x019C - 0x019C)
class UTrgMainMenu : public UTrgWebView
{
public:

private:
	static UClass* pClassPointer;

public:
	static UClass* StaticClass()
	{
		if ( ! pClassPointer )
			pClassPointer = (UClass*) UObject::GObjObjects()->Data[ 1856 ];

		return pClassPointer;
	};

	struct FString BuildHTML ( TArray< struct FString > Maps );
	void LaunchMap ( struct FString MapName );
	bool eventStart ( unsigned long StartPaused );
};

UClass* UTrgMainMenu::pClassPointer = NULL;


#ifdef _MSC_VER
	#pragma pack ( pop )
#endif