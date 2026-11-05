package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.trustedapp.exception.SignatureNotFoundException;
import java.util.Iterator;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class StaticBroadcastReceiverBase extends SecureBroadcastReceiverBase {
    protected abstract void doReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike);

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected Object getEndpointObject(String str) {
        return this;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected String getTag() {
        return "StaticBroadcastReceiverBase";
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

    @Nullable
    @VisibleForTesting
    public IntentScope getScope() {
        return this.mScope;
    }

    @SuppressLint({"DeprecatedMethod"})
    private boolean checkActionList(Context context, Intent intent) {
        IntentFilter intentFilter;
        if (intent.getComponent() == null) {
            return true;
        }
        String action = intent.getAction();
        action.getClass();
        String str = action;
        PackageManager packageManager = context.getPackageManager();
        Intent intent2 = new Intent(str);
        packageManager.getClass();
        Iterator<ResolveInfo> it = packageManager.queryBroadcastReceivers(intent2, 64).iterator();
        while (true) {
            if (!it.hasNext()) {
                return false;
            }
            ResolveInfo next = it.next();
            if (next != null && next.activityInfo != null && next.activityInfo.packageName.equals(context.getPackageName()) && next.activityInfo.name.equals(intent.getComponent().getClassName().toString()) && (intentFilter = next.filter) != null) {
                int iCountActions = intentFilter.countActions();
                for (int i = 0; i < iCountActions; i++) {
                    String action2 = intentFilter.getAction(i);
                    if (action2 != null && action2.compareTo(str) == 0) {
                        return true;
                    }
                }
            }
        }
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase, android.content.BroadcastReceiver
    @SuppressLint({"EndpointWithoutSwitchOff"})
    public final void onReceive(Context context, Intent intent) {
        try {
            super.onReceive(context, intent);
            if (!checkActionList(context, intent)) {
                getIntentLogger().logIntent(getEndpointName(context), null, "deny", intent);
            } else {
                doReceive(context, intent, this);
                getIntentLogger().logIntent(getEndpointName(context), null, "allow", intent);
            }
        } catch (SecurityException e) {
            getIntentLogger().logIntent(getEndpointName(context), null, "deny", intent);
            if (e instanceof SignatureNotFoundException) {
                throw e;
            }
        }
    }
}
