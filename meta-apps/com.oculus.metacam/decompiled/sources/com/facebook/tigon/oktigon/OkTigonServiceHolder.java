package com.facebook.tigon.oktigon;

import com.facebook.jni.HybridData;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.tigon.iface.TigonServiceHolder;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class OkTigonServiceHolder extends TigonServiceHolder {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    @JvmStatic
    public static final native HybridData initHybrid(OkTigonService okTigonService);

    static {
        NativeLoader.loadLibrary("oktigon");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public OkTigonServiceHolder(@org.jetbrains.annotations.NotNull com.facebook.tigon.oktigon.OkTigonService r2) {
        /*
            r1 = this;
            r0 = 1
            kotlin.jvm.internal.Intrinsics.$WrCheckParameter_V1_4(r2, r0)
            com.facebook.jni.HybridData r0 = initHybrid(r2)
            kotlin.jvm.internal.Intrinsics.checkNotNull(r0)
            r1.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.tigon.oktigon.OkTigonServiceHolder.<init>(com.facebook.tigon.oktigon.OkTigonService):void");
    }
}
