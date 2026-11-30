package com.oculus.vrshell.dumpsys;

import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.vrshell.ShellApplication;

/* loaded from: classes.dex */
public class OverlayDumpService extends DumpsysProxyClientService {
    @DoNotStrip
    public String getAppName() {
        return "VRShellOverlay";
    }

    @DoNotStrip
    public String dumpState() {
        return ShellApplicationDumpsysProvider.dumpState((ShellApplication) getApplication());
    }
}
