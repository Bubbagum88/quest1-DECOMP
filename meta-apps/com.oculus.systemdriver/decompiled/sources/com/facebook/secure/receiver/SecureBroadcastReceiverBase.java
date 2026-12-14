package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.IntentLoggerHelper;
import com.facebook.secure.switchoff.DefaultSwitchOffs;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class SecureBroadcastReceiverBase extends BroadcastReceiver implements BroadcastReceiverLike {

    @Nullable
    protected IntentScope mScope;

    protected abstract Object getEndpointObject(String str);

    protected abstract String getTag();

    SecureBroadcastReceiverBase() {
    }

    public IntentLogger getIntentLogger() {
        return IntentLoggerHelper.logger;
    }

    @Nullable
    public IntentScope getIntentScope() {
        return this.mScope;
    }

    @SuppressLint({"ReflectionMethodUse"})
    protected String getEndpointName(Context context) {
        return context.getPackageName() + '/' + getClass().getName();
    }

    protected final boolean verifyReceiverScope(Context context, Intent intent) {
        IntentScope intentScope = this.mScope;
        return (intentScope == null || intentScope.enforceReceiverIntent(intent, context) == null) ? false : true;
    }

    private final boolean verifyOnReceiveShouldContinue(Context context, Intent intent) {
        String action = intent.getAction();
        if (action == null) {
            return false;
        }
        Object endpoint = getEndpointObject(action);
        if (!DefaultSwitchOffs.general().check(context, endpoint, intent) || !verifyReceiverScope(context, intent)) {
            return false;
        }
        return true;
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (!verifyOnReceiveShouldContinue(context, intent)) {
            getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.DENY, intent);
            throw new SecurityException("The received intent failed one or more security checks, so no further action is allowed.");
        }
        getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.ALLOW, intent);
    }
}
