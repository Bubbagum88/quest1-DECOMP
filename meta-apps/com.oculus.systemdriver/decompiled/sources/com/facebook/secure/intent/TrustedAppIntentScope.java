package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TrustedAppIntentScope extends TargetedAppsIntentScope {
    private static final String TAG = "TrustedAppIntentScope";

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

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(trustedApp, launchEnforcement, reporter, new LoggingConfiguration());
    }

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        this(trustedApp, launchEnforcement, reporter, delegatingLoggingLevel, false);
    }

    public TrustedAppIntentScope(TrustedApp trustedApp, LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel, boolean showChooser) {
        super(launchEnforcement, reporter, delegatingLoggingLevel, trustedApp, TAG, true, showChooser);
    }

    @Override // com.facebook.secure.intent.TargetedAppsIntentScope, com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.TRUSTED_APP;
    }
}
