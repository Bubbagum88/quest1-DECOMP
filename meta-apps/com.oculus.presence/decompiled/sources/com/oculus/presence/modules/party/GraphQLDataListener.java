package com.oculus.presence.modules.party;

import android.os.IBinder;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class GraphQLDataListener {
    public HybridData mHybridData;

    private native void nativeOnGraphQLDataUpdate(IBinder iBinder);

    public GraphQLDataListener(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public void callNativeOnGraphQLDataUpdate(IBinder iBinder) {
        nativeOnGraphQLDataUpdate(iBinder);
    }
}
