package com.facebook.msys.mca;

import X.C0QH;
import X.C0Sd;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public final class NativeMailboxCallback implements C0QH {
    public NativeHolder mNativeHolder;

    @Override // X.C0QH
    public native void onCompletion(Object obj);

    static {
        C0Sd.A00();
    }

    public NativeMailboxCallback(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
