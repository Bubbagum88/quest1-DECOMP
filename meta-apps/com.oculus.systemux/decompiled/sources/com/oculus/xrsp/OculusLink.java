package com.oculus.xrsp;

/* loaded from: classes.dex */
public class OculusLink {
    public static native void calculateRTT();

    public static native void forgetAirlinkCounterpart();

    public static native void forgetAirlinkCounterpartNameSecured(String str);

    public static native int getHostNetworkAdapterType();

    public static native String getPairedCertFingerprint();

    public static native String getPairingCode();

    public static native String getPairingName();

    public static native String getPairingState();

    public static native long getRTTNs();

    public static native boolean isOculusLinkBasicSessionConnected();

    public static native long registerOculusLinkBasicSessionConnectedObserver(Runnable runnable);

    public static native long registerPairingStateObserver(OculusLinkPairingStateCallback oculusLinkPairingStateCallback);

    public static native long registerShouldShowOculusLinkButtonObserver(Runnable runnable);

    public static native void setAirlinkCounterpart(String str);

    public static native void setAirlinkCounterpartNameSecured(String str, String str2);

    public static native void setAirlinkEnabled(boolean z);

    public static native void setAirlinkEnabledSecured(boolean z, String str, String str2);

    public static native void setAirlinkPairingResultSecured(String str, String str2, boolean z);

    public static native boolean shouldShowOculusLinkButton();

    public static native void startAirlinkPairingSecured(String str);

    public static native void unregisterOculusLinkObserver(long j);

    public static native void unregisterPairingStateObserver(long j);
}
