package com.facebook.react.turbomodule.core;

import X.C05600dP;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class CallInvokerHolderImpl {
    public static volatile boolean sIsSoLibraryLoaded;
    public final HybridData mHybridData;

    public CallInvokerHolderImpl(HybridData hybridData) {
        synchronized (CallInvokerHolderImpl.class) {
            if (!sIsSoLibraryLoaded) {
                C05600dP.A02("turbomodulejsijni");
                sIsSoLibraryLoaded = true;
            }
        }
        this.mHybridData = hybridData;
    }
}
