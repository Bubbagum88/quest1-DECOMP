package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.FamilyIntentScope;
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.ArrayList;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FamilyDynamicBroadcastReceiver extends DynamicBroadcastReceiverBase implements BroadcastReceiverLike {
    protected static final LocalReporter reporter = new LocalReporter();
    protected static final LaunchEnforcement sDelegatingEnforcement = new LaunchEnforcement();
    protected static final LoggingConfiguration sDelegatingLoggingLevel = new LoggingConfiguration();

    @Override // com.facebook.secure.receiver.DynamicBroadcastReceiverBase
    @SuppressLint({"PublicMethodReturnMutableCollection"})
    public /* bridge */ /* synthetic */ ArrayList getIntentFilters() {
        return super.getIntentFilters();
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    public /* bridge */ /* synthetic */ IntentLogger getIntentLogger() {
        return super.getIntentLogger();
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    @Nullable
    public /* bridge */ /* synthetic */ IntentScope getIntentScope() {
        return super.getIntentScope();
    }

    public FamilyDynamicBroadcastReceiver(SecureActionReceiver... receivers) {
        super(receivers);
        this.mScope = new FamilyIntentScope(sDelegatingEnforcement, reporter, sDelegatingLoggingLevel);
    }

    public FamilyDynamicBroadcastReceiver(TrustedApp trustedApp, SecureActionReceiver... receivers) {
        super(receivers);
        this.mScope = new FamilyIntentScope(sDelegatingEnforcement, (Reporter) reporter, sDelegatingLoggingLevel, false, trustedApp);
    }
}
