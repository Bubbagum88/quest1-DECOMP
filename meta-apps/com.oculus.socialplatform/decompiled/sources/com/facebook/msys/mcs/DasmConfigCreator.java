package com.facebook.msys.mcs;

import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;

@DoNotRename
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class DasmConfigCreator {

    @DoNotStrip
    public final NativeHolder mNativeHolder = initNativeHolder();

    public abstract NativeHolder initNativeHolder();
}
