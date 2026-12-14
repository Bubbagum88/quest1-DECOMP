package com.facebook.secure.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.IntentLoggerHelper;
import com.facebook.secure.switchoff.DefaultSwitchOffs;
import com.facebook.secure.trustedapp.checker.Checker;
import com.facebook.secure.trustedapp.checker.CheckerBase;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public abstract class SecureBroadcastReceiver extends BroadcastReceiver {
    private Checker mChecker = CheckerBase.ALWAYS_ALLOW;

    @Nullable
    private String mEndpointName;

    @Nullable
    private IntentScope mScope;

    @Nullable
    protected abstract ActionReceiver findReceiverForIntent$44efa3e6(String str);

    protected abstract boolean isActionRemoved(String str);

    private synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.shouldAllowIntent$791e136(context, intent);
    }

    protected static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw new NullPointerException("Object is null!");
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        boolean z = true;
        if (this.mEndpointName == null) {
            this.mEndpointName = String.format("%s/%s", context.getPackageName(), getClass().getName());
        }
        String str = (String) checkNotNull(this.mEndpointName);
        String action = intent.getAction();
        if (action == null) {
            Log.e("SecureBroadcastReceiver", "action is null for SecureBroadcastReceiver");
            return;
        }
        ActionReceiver findReceiverForIntent$44efa3e6 = findReceiverForIntent$44efa3e6(action);
        if (findReceiverForIntent$44efa3e6 != null) {
            if (!DefaultSwitchOffs.general().check(context, findReceiverForIntent$44efa3e6, intent)) {
                IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
                return;
            }
            if (shouldAllowIntent(context, intent)) {
                IntentScope intentScope = this.mScope;
                if (intentScope != null && intentScope.enforceReceiverIntent$dafd87d() == null) {
                    z = false;
                }
                if (z) {
                    IntentLoggerHelper.logger.logIntent(str, null, "allow", intent);
                    findReceiverForIntent$44efa3e6.onReceive$223cdabb(context, intent);
                    return;
                }
            }
            IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
            return;
        }
        if (isActionRemoved(action)) {
            return;
        }
        IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
        Log.e("SecureBroadcastReceiver", "Rejected the intent for the receiver because it was not registered: " + action + ":SecureBroadcastReceiver");
    }
}
