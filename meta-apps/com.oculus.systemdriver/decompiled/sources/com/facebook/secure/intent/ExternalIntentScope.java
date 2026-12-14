package com.facebook.secure.intent;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.AppVerifier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExternalIntentScope extends DifferentKeyIntentScope {
    private static final String TAG = "ExternalIntentScope";

    public ExternalIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public ExternalIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.EXTERNAL;
    }

    @Override // com.facebook.secure.intent.DifferentKeyIntentScope
    boolean verifySignature(Context context, ComponentInfo componentInfo) {
        ApplicationInfo currentApplicationInfo = context.getApplicationInfo();
        ApplicationInfo targetApplicationInfo = componentInfo.applicationInfo;
        if (currentApplicationInfo == null || targetApplicationInfo == null) {
            this.reporter.report(TAG, "Null app info, current app: " + currentApplicationInfo + ", target app: " + targetApplicationInfo, null);
            return false;
        }
        try {
            return !AppVerifier.verifySameSignature(context, currentApplicationInfo, targetApplicationInfo);
        } catch (SecurityException exception) {
            this.reporter.report(TAG, "Unexpected exception in verifying signature for: " + componentInfo.packageName, exception);
            return !isEnforceEverywhere();
        }
    }
}
