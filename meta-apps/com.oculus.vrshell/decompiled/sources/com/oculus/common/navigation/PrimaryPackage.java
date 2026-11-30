package com.oculus.common.navigation;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrimaryPackage {
    private static final String TAG = LoggingUtil.tag(PrimaryPackage.class);
    final String packageName;

    public PrimaryPackage(String str) {
        this.packageName = str;
    }

    public static boolean isShellPackage(String str) {
        return str.equals("com.oculus.vrshell") || str.equals("com.oculus.shellenv");
    }

    public static boolean isSystemPackage(String str) {
        return str.equals("android") || str.equals("system_server") || str.contains("android.uid.system:1000") || str.contains("android.uid.systemui") || str.contains("com.android.systemui") || str.contains("com.oculus.appsafety") || str.contains("com.oculus.backuptransportservice") || str.contains("com.oculus.bugreportservice") || str.contains("com.oculus.companion.server") || str.contains("com.oculus.os.cm") || str.contains("com.oculus.deviceauthserver") || str.contains("com.oculus.devicecerttest") || str.contains("com.oculus.devicecertservice") || str.contains("com.oculus.externalstorage") || str.contains("com.oculus.gatekeeperservice") || str.contains("com.oculus.location.geocoder") || str.contains("com.oculus.license") || str.contains("com.oculus.linefrequencyservice") || str.contains("com.oculus.os.logcollector") || str.contains("com.oculus.micservice") || str.contains("com.oculus.notification_proxy") || str.contains("com.oculus.nux.ota") || str.contains("com.oculus.preloader") || str.contains("com.oculus.provisioningservice") || str.contains("com.oculus.qalabresetservice") || str.contains("com.oculus.statscollector") || str.contains("com.oculus.vralertservice") || str.contains("com.oculus.vrcast") || str.contains("com.oculus.websafety") || str.contains("com.oculus.webserver") || str.contains("com.oculus.yadi") || str.contains("com.android.server.am") || str.contains("com.android.server.wm") || str.contains("com.oculus.os.vrusb") || str.contains("com.android.settings") || str.contains("com.oculus.os.vrlockscreen") || str.contains("com.android.permissioncontroller");
    }
}
