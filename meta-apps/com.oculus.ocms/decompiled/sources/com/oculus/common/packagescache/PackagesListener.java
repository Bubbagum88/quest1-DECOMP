package com.oculus.common.packagescache;

/* loaded from: classes2.dex */
public interface PackagesListener {

    public enum PackageAction {
        ADDED,
        REMOVED,
        UPDATED
    }

    void A4i(PackageAction packageAction, String str);
}
