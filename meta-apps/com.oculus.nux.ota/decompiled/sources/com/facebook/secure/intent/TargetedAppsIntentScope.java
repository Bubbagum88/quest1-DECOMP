package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.TrustedApp;

/* loaded from: classes.dex */
public class TargetedAppsIntentScope extends BaseIntentScope {
    private final boolean mAttachCallerInfo;
    private final String mTag;
    private final TrustedApp mTrustedApp;

    protected TargetedAppsIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration loggingConfiguration, TrustedApp trustedApp, String str, boolean z, boolean z2) {
        super(launchEnforcement, reporter, loggingConfiguration, z2);
        this.mTag = str;
        this.mTrustedApp = trustedApp;
        this.mAttachCallerInfo = z;
    }

    @Override // com.facebook.secure.intent.IntentScope
    public Intent enforceReceiverIntent(Intent intent, Context context, String str) {
        int i = context.getApplicationInfo().uid;
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        int uid = callerInfo == null ? -1 : callerInfo.getUid();
        if (this.mTrustedApp.isAppIdentityTrusted(uid, context)) {
            return intent;
        }
        String format = String.format("Access denied. Process %d cannot receive broadcasts from %d", Integer.valueOf(i), Integer.valueOf(uid));
        this.reporter.report(this.mTag, format, new SecurityException(format));
        return null;
    }
}
