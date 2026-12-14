package com.facebook.secure.intent;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnyIntentScope extends BaseIntentScope {
    private static final String TAG = "AnyIntentScope";

    public AnyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public AnyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ANY;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        this.reporter.report(TAG, "Any_UNSAFE scope used for launching activity: " + intentToString(intent), null);
        return intent;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        this.reporter.report(TAG, "Any_UNSAFE scope used for launching service: " + intentToString(intent), null);
        return intent;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        this.reporter.report(TAG, "Any_UNSAFE scope used for sending a broadcast: " + intentToString(intent), null);
        return Collections.singletonList(intent);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        return intent;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        throw new UnsupportedOperationException();
    }
}
