package com.facebook.secure.service;

import com.facebook.secure.trustedapp.checker.FbPermissionCallerChecker;

/* loaded from: classes.dex */
public abstract class FbPermissionsIntentService extends PublicBaseIntentServiceWithSwitchOff {
    protected abstract String getFbPermission();

    public FbPermissionsIntentService(String name) {
        super(name);
        addAdditionalPermissionChecker(new FbPermissionCallerChecker(getFbPermission()));
    }
}
