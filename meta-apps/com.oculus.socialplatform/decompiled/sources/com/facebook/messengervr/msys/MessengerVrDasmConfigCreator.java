package com.facebook.messengervr.msys;

import com.facebook.msys.mcs.DasmConfigCreator;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.Nullable;
import kotlin.C070316u;

@DoNotStrip
/* loaded from: classes2.dex */
public class MessengerVrDasmConfigCreator extends DasmConfigCreator {

    @Nullable
    public static MessengerVrDasmConfigCreator sInstance;

    @Override // com.facebook.msys.mcs.DasmConfigCreator
    public native NativeHolder initNativeHolder();

    static {
        C070316u.A08("MessengerVrDasmConfigCreator-jni");
    }
}
