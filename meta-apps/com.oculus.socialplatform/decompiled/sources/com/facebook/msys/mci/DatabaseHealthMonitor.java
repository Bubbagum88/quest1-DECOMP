package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseHealthMonitor {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static class FatalErrorCallback {
        @DoNotStrip
        public void onError(Throwable th) {
        }
    }

    @DoNotStrip
    private native void fixAllNative();

    @DoNotStrip
    public static native NativeHolder initNativeHolder(String str, String str2, @Nullable FatalErrorCallback fatalErrorCallback);

    static {
        C1NW.A00();
    }

    @DoNotStrip
    public DatabaseHealthMonitor(String str, String str2, @Nullable FatalErrorCallback fatalErrorCallback) {
        this.mNativeHolder = initNativeHolder(str, str2, fatalErrorCallback);
    }
}
