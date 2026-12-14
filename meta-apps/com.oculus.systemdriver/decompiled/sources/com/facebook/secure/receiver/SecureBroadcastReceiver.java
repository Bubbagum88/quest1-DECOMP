package com.facebook.secure.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.logger.IntentLoggerHelper;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.switchoff.DefaultSwitchOffs;
import com.facebook.secure.trustedapp.checker.Checker;
import com.facebook.secure.trustedapp.checker.CheckerBase;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public abstract class SecureBroadcastReceiver extends BroadcastReceiver implements BroadcastReceiverLike {
    private Checker mChecker = CheckerBase.ALWAYS_ALLOW;

    @Nullable
    private String mEndpointName;

    @Nullable
    private IntentScope mScope;

    @Nullable
    protected abstract ActionReceiver findReceiverForIntent(Context context, String str);

    public abstract IntentFilter getIntentFilter();

    protected abstract boolean isActionRemoved(String str);

    protected String getTag() {
        return "SecureBroadcastReceiver";
    }

    public IntentLogger getIntentLogger() {
        return IntentLoggerHelper.logger;
    }

    protected void handleMissingReceiver(Context context, String action) {
        String tag = getTag();
        Log.e(tag, "Rejected the intent for the receiver because it was not registered: " + action + ":" + tag);
    }

    @Nullable
    public IntentScope getIntentScope() {
        return this.mScope;
    }

    @Nullable
    public Reporter getReporter() {
        return null;
    }

    public void setIntentScope(IntentScope scope) {
        this.mScope = scope;
    }

    protected synchronized void addAdditionalPermissionChecker(Checker checker) {
        this.mChecker = this.mChecker.and(checker);
    }

    protected final synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.shouldAllowIntent(context, this, intent, getReporter());
    }

    protected boolean shouldProcessBroadcast(Context context, Intent intent) {
        IntentScope intentScope = this.mScope;
        return intentScope == null || intentScope.enforceReceiverIntent(intent, context) != null;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        onBeforeReceive(context);
        String endpointName = (String) checkNotNull(this.mEndpointName);
        String action = intent.getAction();
        if (action == null) {
            Log.e(getTag(), "action is null for SecureBroadcastReceiver");
            return;
        }
        ActionReceiver receiver = findReceiverForIntent(context, action);
        if (receiver != null) {
            Object endpoint = endpointObjectFor(receiver);
            if (!DefaultSwitchOffs.general().check(context, endpoint, intent)) {
                getIntentLogger().logIntent(endpointName, null, IntentLogger.Status.DENY, intent);
                return;
            } else if (!shouldAllowIntent(context, intent) || !shouldProcessBroadcast(context, intent)) {
                getIntentLogger().logIntent(endpointName, null, IntentLogger.Status.DENY, intent);
                return;
            } else {
                getIntentLogger().logIntent(endpointName, null, IntentLogger.Status.ALLOW, intent);
                receiver.onReceive(context, intent, this);
                return;
            }
        }
        if (!isActionRemoved(action)) {
            getIntentLogger().logIntent(endpointName, null, IntentLogger.Status.DENY, intent);
            handleMissingReceiver(context, action);
        }
    }

    protected Object endpointObjectFor(ActionReceiver actionReceiver) {
        return actionReceiver;
    }

    protected static <T> T checkNotNull(@Nullable T obj) {
        if (obj == null) {
            throw new NullPointerException("Object is null!");
        }
        return obj;
    }

    protected void onBeforeReceive(Context context) {
        if (this.mEndpointName == null) {
            this.mEndpointName = String.format("%s/%s", context.getPackageName(), getClass().getName());
        }
    }
}
