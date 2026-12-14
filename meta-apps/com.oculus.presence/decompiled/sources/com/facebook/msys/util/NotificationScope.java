package com.facebook.msys.util;

import X.C0Sd;
import X.InterfaceC00260Qh;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public final class NotificationScope implements InterfaceC00260Qh {
    public final McfReferenceHolder mMcfReference = new McfReferenceHolder();
    public final NativeHolder mNativeHolder = initNativeHolder(this);

    public static native NativeHolder initNativeHolder(NotificationScope notificationScope);

    @Override // X.InterfaceC00260Qh
    public long getNativeReference() {
        return this.mMcfReference.nativeReference;
    }

    static {
        C0Sd.A00();
    }
}
