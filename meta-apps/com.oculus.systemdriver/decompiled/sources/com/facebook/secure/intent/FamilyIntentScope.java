package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.secure.trustedapp.TrustedAppHelper;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FamilyIntentScope extends TargetedAppsIntentScope {
    private static final String TAG = "FamilyIntentScope";

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public /* bridge */ /* synthetic */ Intent enforceActivityIntent(Intent intent, Context context, @Nullable String str) {
        return super.enforceActivityIntent(intent, context, str);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    public /* bridge */ /* synthetic */ List enforceBroadcastIntent(Intent intent, Context context, @Nullable String str) {
        return super.enforceBroadcastIntent(intent, context, str);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    public /* bridge */ /* synthetic */ boolean enforceContentProvider(String str, Context context) {
        return super.enforceContentProvider(str, context);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public /* bridge */ /* synthetic */ Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str) {
        return super.enforceReceiverIntent(intent, context, str);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public /* bridge */ /* synthetic */ Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str) {
        return super.enforceServiceIntent(intent, context, str);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope
    public /* bridge */ /* synthetic */ TrustedApp getTrustedApp() {
        return super.getTrustedApp();
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, BaseIntentScope.ChooserConfig chooserConfig) {
        this(launchEnforcement, reporter, new LoggingConfiguration(), chooserConfig, TrustedAppHelper.createAllFBFamilyTrustedApp());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, showChooser, TrustedAppHelper.createAllFBFamilyTrustedApp());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, BaseIntentScope.ChooserConfig chooserConfig) {
        this(launchEnforcement, reporter, delegatingLoggingLevel, chooserConfig, TrustedAppHelper.createAllFBFamilyTrustedApp());
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser, TrustedApp trustedApp) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, TAG, true, showChooser);
    }

    public FamilyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, BaseIntentScope.ChooserConfig chooserConfig, TrustedApp trustedApp) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, TAG, true, chooserConfig);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.FAMILY;
    }
}
