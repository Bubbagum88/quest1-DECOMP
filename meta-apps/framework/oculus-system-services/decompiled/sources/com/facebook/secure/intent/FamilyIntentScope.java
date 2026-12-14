package com.facebook.secure.intent;

import com.facebook.secure.intent.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.secure.trustedapp.TrustedAppHelper;

/* loaded from: classes.dex */
public class FamilyIntentScope extends TargetedAppsIntentScope {
    private static final String TAG = "FamilyIntentScope";

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, showChooser, TrustedAppHelper.createAllFBFamilyTrustedApp());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser, TrustedApp trustedApp) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, TAG, true, showChooser);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.FAMILY;
    }
}
