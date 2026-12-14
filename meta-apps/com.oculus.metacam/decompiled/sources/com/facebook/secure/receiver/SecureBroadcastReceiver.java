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
import com.facebook.secure.trustedapp.checker.CheckerBase;
import com.oculus.deviceconfigclient.DeviceConfigClientReceiver;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public abstract class SecureBroadcastReceiver extends BroadcastReceiver implements BroadcastReceiverLike {
    public CheckerBase mChecker = CheckerBase.ALWAYS_ALLOW;

    @Nullable
    public String mEndpointName;

    @Nullable
    public IntentScope mScope;

    @Nullable
    public abstract DeviceConfigClientReceiver.SetClientValuesAction findReceiverForIntent(Context context, String str);

    public abstract boolean isActionRemoved(String str);

    public static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw new NullPointerException("Object is null!");
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String str = this.mEndpointName;
        if (str == null) {
            str = String.format("%s/%s", context.getPackageName(), getClass().getName());
            this.mEndpointName = str;
        }
        checkNotNull(str);
        String action = intent.getAction();
        if (action == null) {
            Log.e("SecureBroadcastReceiver", "action is null for SecureBroadcastReceiver");
            return;
        }
        DeviceConfigClientReceiver.SetClientValuesAction findReceiverForIntent = findReceiverForIntent(context, action);
        if (findReceiverForIntent != null) {
            if (!DefaultSwitchOffs.general().check(context, findReceiverForIntent, intent)) {
                IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
                return;
            } else if (shouldAllowIntent(context, intent) && shouldProcessBroadcast(context, intent)) {
                IntentLoggerHelper.logger.logIntent(str, null, "allow", intent);
                findReceiverForIntent.onReceive(context, intent, this);
                return;
            } else {
                IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
                return;
            }
        }
        if (!isActionRemoved(action)) {
            IntentLoggerHelper.logger.logIntent(str, null, "deny", intent);
            Log.e("SecureBroadcastReceiver", "Rejected the intent for the receiver because it was not registered: " + action + ":SecureBroadcastReceiver");
        }
    }

    public final synchronized boolean shouldAllowIntent(Context context, Intent intent) {
        return this.mChecker.shouldAllowIntent(context, this, intent, null);
    }

    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        if (0 == 0) {
            return true;
        }
        throw new NullPointerException("enforceReceiverIntent");
    }
}
