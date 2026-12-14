package com.facebook.secure.trustedapp.checker;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FbPermissionCallerChecker extends CheckerBase {
    private String mFbPermission;

    public FbPermissionCallerChecker(String fbPermission) {
        this.mFbPermission = fbPermission;
    }

    @Override // com.facebook.secure.trustedapp.checker.Checker
    public boolean shouldAllowIntent(Context context, Object endpoint, Intent intent, @Nullable Reporter reporter) {
        return TrustedApp.checkCallerHasFbPermissions(this.mFbPermission, context, intent, reporter);
    }
}
