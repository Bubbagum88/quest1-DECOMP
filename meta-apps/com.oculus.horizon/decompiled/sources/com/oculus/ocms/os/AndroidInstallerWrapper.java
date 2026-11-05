package com.oculus.ocms.os;

import android.content.pm.PackageInstaller;

/* loaded from: classes2.dex */
public class AndroidInstallerWrapper {
    public static void A00(PackageInstaller.SessionParams sessionParams) {
        sessionParams.setEnableRollback(true);
        sessionParams.setRequestDowngrade(true);
    }
}
