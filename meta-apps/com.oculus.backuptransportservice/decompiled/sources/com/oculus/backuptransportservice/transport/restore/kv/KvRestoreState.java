package com.oculus.backuptransportservice.transport.restore.kv;

import android.content.pm.PackageInfo;

/* loaded from: classes.dex */
public class KvRestoreState {
    private final PackageInfo mPackageInfo;
    private final Long mToken;

    public KvRestoreState(Long l, PackageInfo packageInfo) {
        this.mToken = l;
        this.mPackageInfo = packageInfo;
    }

    public Long getToken() {
        return this.mToken;
    }

    public PackageInfo getPackageInfo() {
        return this.mPackageInfo;
    }
}
