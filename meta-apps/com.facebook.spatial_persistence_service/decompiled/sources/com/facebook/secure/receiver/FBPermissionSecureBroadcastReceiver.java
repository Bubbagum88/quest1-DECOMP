package com.facebook.secure.receiver;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.checker.FbPermissionCallerChecker;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class FBPermissionSecureBroadcastReceiver extends SecureBroadcastReceiver {
    public abstract String getFbPermission();

    public FBPermissionSecureBroadcastReceiver() {
        addAdditionalPermissionChecker(new FbPermissionCallerChecker(getFbPermission()));
    }
}
