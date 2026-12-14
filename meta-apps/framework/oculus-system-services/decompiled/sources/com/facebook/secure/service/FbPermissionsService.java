package com.facebook.secure.service;

import com.facebook.secure.trustedapp.checker.FbPermissionCallerChecker;

/* loaded from: classes.dex */
public abstract class FbPermissionsService extends PublicBaseServiceWithSwitchOff {
    protected abstract String getFbPermission();

    public FbPermissionsService() {
        addAdditionalPermissionChecker(new FbPermissionCallerChecker(getFbPermission()));
    }
}
