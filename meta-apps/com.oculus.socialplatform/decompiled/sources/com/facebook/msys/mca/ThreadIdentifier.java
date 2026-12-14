package com.facebook.msys.mca;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1QT;

@DoNotStrip
@SuppressLint({"MissingNativeLoadLibrary"})
@Immutable
/* loaded from: classes2.dex */
public class ThreadIdentifier {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(int i, String str);

    @DoNotStrip
    private native boolean nativeEquals(Object obj);

    @DoNotStrip
    public native int getType();

    @DoNotStrip
    public native String getValue();

    public native int hashCode();

    public native String toString();

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof ThreadIdentifier)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C1QT.A00();
    }

    @DoNotStrip
    public ThreadIdentifier(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
