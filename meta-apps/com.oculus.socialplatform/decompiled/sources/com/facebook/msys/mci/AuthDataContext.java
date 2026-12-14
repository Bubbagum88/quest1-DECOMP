package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AuthDataContext {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public static native NativeHolder initNativeHolder(AuthData authData, Database database);

    @DoNotStrip
    public native boolean getIsValid();

    @DoNotStrip
    public native void invalidate();

    static {
        C1NW.A00();
    }
}
