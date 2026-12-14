package com.oculus.common.packagescache;

/* loaded from: classes2.dex */
public interface PackagesListener {

    public enum PackageAction {
        ADDED,
        REMOVED,
        UPDATED
    }

    void onPackageChanged(PackageAction packageAction, String str);
}
