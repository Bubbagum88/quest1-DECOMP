package com.oculus.backuptransportservice.transport.restore.full;

import android.content.pm.PackageInfo;
import java.io.InputStream;

/* loaded from: classes.dex */
public class FullRestoreState {
    private InputStream mInputStream;
    private final PackageInfo mPackageInfo;
    private final Long mToken;

    public FullRestoreState(Long l, PackageInfo packageInfo) {
        this.mToken = l;
        this.mPackageInfo = packageInfo;
    }

    public Long getToken() {
        return this.mToken;
    }

    public PackageInfo getPackageInfo() {
        return this.mPackageInfo;
    }

    public InputStream getInputStream() {
        return this.mInputStream;
    }

    public void setInputStream(InputStream inputStream) {
        this.mInputStream = inputStream;
    }
}
