package com.oculus.backuptransportservice.transport.backup.kv;

import android.content.pm.PackageInfo;

/* loaded from: classes.dex */
public class KvBackupState {
    private final PackageInfo mPackageInfo;

    public KvBackupState(PackageInfo packageInfo) {
        this.mPackageInfo = packageInfo;
    }

    public PackageInfo getPackageInfo() {
        return this.mPackageInfo;
    }
}
