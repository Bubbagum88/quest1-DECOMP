package com.facebook.secure.receiver;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.exception.SignatureNotFoundException;
import java.util.ArrayList;
import java.util.Iterator;

@SuppressLint({"EndpointWithoutSwitchOff", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
abstract class DynamicBroadcastReceiverBase extends SecureBroadcastReceiverBase {
    private SimpleArrayMap<String, SecureActionReceiver> mActionMap = new SimpleArrayMap<>();
    private ArrayList<IntentFilter> mIntentFilterList = new ArrayList<>();

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected String getTag() {
        return "DynamicBroadcastReceiverBase";
    }

    public DynamicBroadcastReceiverBase(SecureActionReceiver... secureActionReceiverArr) {
        for (SecureActionReceiver secureActionReceiver : secureActionReceiverArr) {
            Iterator<IntentFilter> it = secureActionReceiver.getIntentFilters().iterator();
            while (it.hasNext()) {
                IntentFilter next = it.next();
                this.mIntentFilterList.add(next);
                int iCountActions = next.countActions();
                for (int i = 0; i < iCountActions; i++) {
                    String action = next.getAction(i);
                    SimpleArrayMap<String, SecureActionReceiver> simpleArrayMap = this.mActionMap;
                    action.getClass();
                    secureActionReceiver.getClass();
                    simpleArrayMap.put(action, secureActionReceiver);
                }
            }
        }
    }

    @SuppressLint({"PublicMethodReturnMutableCollection"})
    public ArrayList<IntentFilter> getIntentFilters() {
        return this.mIntentFilterList;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase
    protected Object getEndpointObject(String str) {
        SecureActionReceiver secureActionReceiver = this.mActionMap.get(str);
        secureActionReceiver.getClass();
        return secureActionReceiver;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiverBase, android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        action.getClass();
        SecureActionReceiver secureActionReceiver = (SecureActionReceiver) getEndpointObject(action);
        if (secureActionReceiver != null) {
            try {
                super.onReceive(context, intent);
                secureActionReceiver.onReceive(context, intent, this);
                getIntentLogger().logIntent(getEndpointName(context), null, "allow", intent);
            } catch (SecurityException e) {
                getIntentLogger().logIntent(getEndpointName(context), null, "deny", intent);
                if (e instanceof SignatureNotFoundException) {
                    throw e;
                }
            }
        }
    }
}
