package com.oculus.appmanager.installer.boot;

import kotlin.C04950tQ;

/* loaded from: classes2.dex */
public class InstallerServiceBootReceiver extends C04950tQ {
    public InstallerServiceBootReceiver() {
        super(new BootCompletedAction(), "android.intent.action.BOOT_COMPLETED");
    }
}
