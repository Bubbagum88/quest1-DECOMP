package com.facebook.secure.content;

import android.content.Context;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class FbPermissionsContentProvider extends AbstractContentProviderNoDI {
    protected abstract String getFbPermission();

    protected String getReadOnlyFbPermission() {
        return getFbPermission();
    }

    @Nullable
    protected Reporter getReporter() {
        return null;
    }

    @Override // com.facebook.secure.content.AbstractContentProviderNoDI
    protected boolean onCheckPermissions() {
        return onCheckPermissionsHelper(getFbPermission());
    }

    @Override // com.facebook.secure.content.AbstractContentProviderNoDI
    protected boolean onCheckReadOnlyPermissions() {
        return onCheckPermissionsHelper(getReadOnlyFbPermission());
    }

    private boolean onCheckPermissionsHelper(String permission) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return TrustedApp.checkCallerHasFbPermissions(getFbPermission(), context, null, getReporter());
    }
}
