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
import java.util.List;
import java.util.Objects;

@SuppressLint({"BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class StaticBroadcastReceiverBase extends SecureBroadcastReceiverBase {
    protected abstract void doReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike);

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    public /* bridge */ /* synthetic */ IntentLogger getIntentLogger() {
        return super.getIntentLogger();
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    @Nullable
    public /* bridge */ /* synthetic */ IntentScope getIntentScope() {
        return super.getIntentScope();
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected String getTag() {
        return "StaticBroadcastReceiverBase";
    }

    @Nullable
    @VisibleForTesting
    public IntentScope getScope() {
        return this.mScope;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected Object getEndpointObject(String action) {
        return this;
    }

    @SuppressLint({"DeprecatedMethod"})
    private boolean checkActionList(Context context, Intent intent) {
        IntentFilter intentFilter;
        if (intent.getComponent() == null) {
            return true;
        }
        String action = (String) Objects.requireNonNull(intent.getAction());
        PackageManager pm = context.getPackageManager();
        Intent queryIntent = new Intent(action);
        List<ResolveInfo> receiverInfos = ((PackageManager) Objects.requireNonNull(pm)).queryBroadcastReceivers(queryIntent, 64);
        for (ResolveInfo info : receiverInfos) {
            if (info != null && info.activityInfo != null && info.activityInfo.packageName.equals(context.getPackageName()) && info.activityInfo.name.equals(intent.getComponent().getClassName().toString()) && (intentFilter = info.filter) != null) {
                int numOfActions = intentFilter.countActions();
                for (int idx = 0; idx < numOfActions; idx++) {
                    String manifestAction = intentFilter.getAction(idx);
                    if (manifestAction != null && manifestAction.compareTo(action) == 0) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase, android.content.BroadcastReceiver
    @SuppressLint({"EndpointWithoutSwitchOff"})
    public final void onReceive(Context context, Intent intent) {
        try {
            super.onReceive(context, intent);
            if (!checkActionList(context, intent)) {
                getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.DENY, intent);
            } else {
                doReceive(context, intent, this);
                getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.ALLOW, intent);
            }
        } catch (SecurityException e) {
            getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.DENY, intent);
            if (e instanceof SignatureNotFoundException) {
                throw e;
            }
        }
    }
}
