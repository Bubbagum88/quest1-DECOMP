package com.facebook.secure.intent;

import com.facebook.secure.intent.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;

/* loaded from: classes.dex */
public class TrustedAppIntentScope extends TargetedAppsIntentScope {
    private static final String TAG = "TrustedAppIntentScope";

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(trustedApp, launchEnforcement, reporter, new LoggingConfiguration());
    }

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(trustedApp, launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, TAG, true, showChooser);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.TRUSTED_APP;
    }
}
