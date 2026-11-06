package com.oculus.vrshell;

import X.InterfaceC435526t;
import X.InterfaceC435626u;
import android.os.Handler;
import horizonos.view.VolumetricWindowToken;

/* loaded from: classes.dex */
public interface IShellAPI {
    void addShellInputFocusListener(InterfaceC435626u interfaceC435626u);

    void forwardDoubleTapEvent();

    void frameCommand(String str);

    VolumetricWindowToken getGlobalVwToken(VolumetricWindowToken volumetricWindowToken);

    Handler getMainLooperHandler();

    InterfaceC435526t getVrClient();

    boolean hasOverlayInputFocus();

    void hideGazeTooltip(String str);

    void injectShellIpc(VolumetricWindowToken volumetricWindowToken, String str);

    boolean isAlive();

    boolean isInUnlockedMode();

    void onInputDeviceAdded(int i);

    void onInputDeviceRemoved(int i);

    void releaseGazeEffectSurface(String str);

    void removeShellInputFocusListener(InterfaceC435626u interfaceC435626u);

    void requestGazeEffectSurface(String str, int i, int i2);

    void requestUpdateRecoveryMonitorId(VolumetricWindowToken volumetricWindowToken);

    void sessionAction(String str, String str2);

    void setControlBarState(VolumetricWindowToken volumetricWindowToken, String str);

    void showGazeTooltip(String str, float f, float f2, String str2, String str3, int i, long j);

    void validateCallbackAppStatus(VolumetricWindowToken volumetricWindowToken);
}
