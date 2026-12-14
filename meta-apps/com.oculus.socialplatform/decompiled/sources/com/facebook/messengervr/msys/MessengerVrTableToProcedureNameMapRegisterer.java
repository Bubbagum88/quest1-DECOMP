package com.facebook.messengervr.msys;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C070316u;

@ThreadSafe
@SuppressLint({"MissingNativeLoadLibrary"})
/* loaded from: classes2.dex */
public final class MessengerVrTableToProcedureNameMapRegisterer {
    @DoNotStrip
    public native void registerMappings();

    static {
        C070316u.A08("messengervrTableToCqlProcRegistration-jni");
    }
}
