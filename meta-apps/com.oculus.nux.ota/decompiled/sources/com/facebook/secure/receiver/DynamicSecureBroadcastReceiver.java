package com.facebook.secure.receiver;

import android.content.Context;
import android.support.v4.util.SimpleArrayMap;
import java.util.Collection;

/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    private final SimpleArrayMap<String, ActionReceiver> mActionMap = new SimpleArrayMap<>(1);
    private Collection<String> mActionRemoved;

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver) {
        SimpleArrayMap<String, ActionReceiver> simpleArrayMap = this.mActionMap;
        SecureBroadcastReceiver.checkNotNull(str);
        SecureBroadcastReceiver.checkNotNull(actionReceiver);
        simpleArrayMap.put(str, actionReceiver);
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    public final synchronized boolean isActionRemoved(String str) {
        boolean z;
        if (this.mActionRemoved != null) {
            z = this.mActionRemoved.contains(str);
        }
        return z;
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    protected final synchronized ActionReceiver findReceiverForIntent(Context context, String str) {
        return str != null ? this.mActionMap.get(str) : null;
    }
}
