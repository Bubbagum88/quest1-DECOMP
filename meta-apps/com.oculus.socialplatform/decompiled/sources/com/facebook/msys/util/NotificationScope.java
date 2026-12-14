package com.facebook.msys.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1QT;
import kotlin.InterfaceC07661Ra;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NotificationScope implements InterfaceC07661Ra {

    @DoNotStrip
    public final McfReferenceHolder mMcfReference = new McfReferenceHolder();

    @DoNotStrip
    public final NativeHolder mNativeHolder = initNativeHolder(this);

    @DoNotStrip
    public static native NativeHolder initNativeHolder(NotificationScope notificationScope);

    @Override // kotlin.InterfaceC07661Ra
    public long getNativeReference() {
        return this.mMcfReference.nativeReference;
    }

    static {
        C1QT.A00();
    }
}
