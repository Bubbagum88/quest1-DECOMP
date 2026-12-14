package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.InternalIntentScope;
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.LoggingConfiguration;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class InternalStaticBroadcastReceiver extends StaticBroadcastReceiverBase implements BroadcastReceiverLike {
    protected static final LocalReporter reporter = new LocalReporter();
    protected static final LaunchEnforcement sDelegatingEnforcement = new LaunchEnforcement();
    protected static final LoggingConfiguration sDelegatingLoggingLevel = new LoggingConfiguration();

    public InternalStaticBroadcastReceiver() {
        this.mScope = new InternalIntentScope(sDelegatingEnforcement, reporter, sDelegatingLoggingLevel);
    }
}
