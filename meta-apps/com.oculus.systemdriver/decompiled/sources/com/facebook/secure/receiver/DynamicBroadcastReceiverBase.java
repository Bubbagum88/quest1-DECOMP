package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.logger.IntentLogger;
import com.facebook.secure.trustedapp.exception.SignatureNotFoundException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Objects;

@SuppressLint({"EndpointWithoutSwitchOff", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class DynamicBroadcastReceiverBase extends SecureBroadcastReceiverBase {
    private SimpleArrayMap<String, SecureActionReceiver> mActionMap = new SimpleArrayMap<>();
    private ArrayList<IntentFilter> mIntentFilterList = new ArrayList<>();

    public DynamicBroadcastReceiverBase(SecureActionReceiver... receivers) {
        for (SecureActionReceiver receiver : receivers) {
            Iterator<IntentFilter> it = receiver.getIntentFilters().iterator();
            while (it.hasNext()) {
                IntentFilter intentFilter = it.next();
                this.mIntentFilterList.add(intentFilter);
                int numOfActions = intentFilter.countActions();
                for (int idx = 0; idx < numOfActions; idx++) {
                    String action = intentFilter.getAction(idx);
                    this.mActionMap.put((String) Objects.requireNonNull(action), (SecureActionReceiver) Objects.requireNonNull(receiver));
                }
            }
        }
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected String getTag() {
        return "DynamicBroadcastReceiverBase";
    }

    @SuppressLint({"PublicMethodReturnMutableCollection"})
    public ArrayList<IntentFilter> getIntentFilters() {
        return this.mIntentFilterList;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected Object getEndpointObject(String action) {
        return Objects.requireNonNull(this.mActionMap.get(action));
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase, android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        SecureActionReceiver actionReceiver = (SecureActionReceiver) getEndpointObject((String) Objects.requireNonNull(action));
        if (actionReceiver != null) {
            try {
                super.onReceive(context, intent);
                actionReceiver.onReceive(context, intent, this);
                getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.ALLOW, intent);
            } catch (SecurityException e) {
                getIntentLogger().logIntent(getEndpointName(context), null, IntentLogger.Status.DENY, intent);
                if (e instanceof SignatureNotFoundException) {
                    throw e;
                }
            }
        }
    }
}
