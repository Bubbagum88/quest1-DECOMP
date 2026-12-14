package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppState {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder();

    @DoNotStrip
    private native void notifyAppEnterBackgroundNative(NotificationCenter notificationCenter);

    @DoNotStrip
    private native void notifyAppEnterForegroundNative(NotificationCenter notificationCenter);

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public AppState(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public AppState() {
        this.mNativeHolder = initNativeHolder();
    }
}
