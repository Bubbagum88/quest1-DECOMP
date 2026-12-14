package com.oculus.security.basecomponent;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import java.util.ArrayList;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.C0F8;
import kotlin.C0F9;
import kotlin.C0qx;

/* loaded from: classes2.dex */
public abstract class OculusLocalSecureBroadcastReceiver extends OculusSecureBroadcastReceiverBase {
    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase, kotlin.AbstractC05470qv
    public /* bridge */ /* synthetic */ C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public /* bridge */ /* synthetic */ void setIntentFilter(IntentFilter intentFilter) {
        this.mIntentFilter = intentFilter;
    }

    public OculusLocalSecureBroadcastReceiver(String... strArr) {
        super(strArr);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public final void registerReceiver(Context context) {
        C0F9 A00 = C0F9.A00(context);
        IntentFilter intentFilter = getIntentFilter();
        HashMap<BroadcastReceiver, ArrayList<C0F8>> hashMap = A00.A04;
        synchronized (hashMap) {
            C0F8 c0f8 = new C0F8(this, intentFilter);
            ArrayList<C0F8> arrayList = hashMap.get(this);
            if (arrayList == null) {
                arrayList = AnonymousClass001.A0n(1);
                hashMap.put(this, arrayList);
            }
            arrayList.add(c0f8);
            for (int i = 0; i < intentFilter.countActions(); i++) {
                String action = intentFilter.getAction(i);
                HashMap<String, ArrayList<C0F8>> hashMap2 = A00.A03;
                ArrayList<C0F8> arrayList2 = hashMap2.get(action);
                if (arrayList2 == null) {
                    arrayList2 = AnonymousClass001.A0n(1);
                    hashMap2.put(action, arrayList2);
                }
                arrayList2.add(c0f8);
            }
        }
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void unregisterReceiver(Context context) {
        C0F9 A00 = C0F9.A00(context);
        HashMap<BroadcastReceiver, ArrayList<C0F8>> hashMap = A00.A04;
        synchronized (hashMap) {
            ArrayList<C0F8> remove = hashMap.remove(this);
            if (remove != null) {
                for (int size = remove.size() - 1; size >= 0; size--) {
                    C0F8 c0f8 = remove.get(size);
                    c0f8.A01 = true;
                    for (int i = 0; i < c0f8.A03.countActions(); i++) {
                        String action = c0f8.A03.getAction(i);
                        HashMap<String, ArrayList<C0F8>> hashMap2 = A00.A03;
                        ArrayList<C0F8> arrayList = hashMap2.get(action);
                        if (arrayList != null) {
                            for (int size2 = arrayList.size() - 1; size2 >= 0; size2--) {
                                C0F8 c0f82 = arrayList.get(size2);
                                if (c0f82.A02 == this) {
                                    c0f82.A01 = true;
                                    arrayList.remove(size2);
                                }
                            }
                            if (arrayList.size() <= 0) {
                                hashMap2.remove(action);
                            }
                        }
                    }
                }
            }
        }
    }
}
