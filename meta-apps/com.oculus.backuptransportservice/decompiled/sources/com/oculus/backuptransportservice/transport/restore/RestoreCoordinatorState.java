package com.oculus.backuptransportservice.transport.restore;

import android.content.pm.PackageInfo;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class RestoreCoordinatorState {
    private String currentPackage;
    private final Iterator<PackageInfo> mPackages;
    private final Long mToken;

    public RestoreCoordinatorState(Long l, List<PackageInfo> list) {
        this.mToken = l;
        this.mPackages = list.iterator();
    }

    public String getCurrentPackage() {
        return this.currentPackage;
    }

    public void setCurrentPackage(String str) {
        this.currentPackage = str;
    }

    public boolean hasNextPackage() {
        return this.mPackages.hasNext();
    }

    public PackageInfo nextPackage() {
        return this.mPackages.next();
    }

    public Long getToken() {
        return this.mToken;
    }
}
