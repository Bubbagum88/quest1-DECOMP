package com.oculus.vrshell.dumpsys;

import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.vrshell.ShellApplication;
import com.oculus.vrshell.notifications.VrNotificationListenerService;

/* loaded from: classes.dex */
public class VrNotificationsDumpService extends DumpsysProxyClientService {
    @DoNotStrip
    public String getAppName() {
        return "VrNotifications";
    }

    @DoNotStrip
    public String dumpState() {
        StringBuilder sb = new StringBuilder();
        ShellApplication shellApplication = (ShellApplication) getApplication();
        sb.append("\n--- Notifications Service ---\n");
        sb.append(VrNotificationListenerService.getInstance(shellApplication).dumpState());
        return sb.toString();
    }
}
