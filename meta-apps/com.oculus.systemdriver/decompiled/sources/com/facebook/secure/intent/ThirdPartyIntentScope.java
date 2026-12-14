package com.facebook.secure.intent;

import android.content.Context;
import android.content.pm.ComponentInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.secure.trustedapp.TrustedAppHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThirdPartyIntentScope extends DifferentKeyIntentScope {
    private static final String TAG = "ThirdPartyIntentScope";
    private final TrustedApp mTrustedApp;

    public ThirdPartyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public ThirdPartyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, TrustedAppHelper.createAllFBFamilyTrustedApp());
    }

    public ThirdPartyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, TrustedApp trustedApp) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
        this.mTrustedApp = trustedApp;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.THIRD_PARTY;
    }

    @Override // com.facebook.secure.intent.DifferentKeyIntentScope
    boolean verifySignature(Context context, ComponentInfo componentInfo) {
        if (componentInfo.applicationInfo == null) {
            this.reporter.report(TAG, "Null application info.", null);
            return false;
        }
        try {
            return !this.mTrustedApp.isAppIdentityTrusted(componentInfo.applicationInfo.uid, context);
        } catch (SecurityException exception) {
            this.reporter.report(TAG, "Unexpected exception in checking trusted app for " + componentInfo.packageName, exception);
            return !isEnforceEverywhere();
        }
    }
}
