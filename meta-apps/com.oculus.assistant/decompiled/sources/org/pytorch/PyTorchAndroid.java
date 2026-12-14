package org.pytorch;

import X.AnonymousClass000;
import X.C0Dr;
import X.C0Q5;
import X.C11340us;
import X.EnumC11300uo;
import android.content.res.AssetManager;

/* loaded from: classes2.dex */
public final class PyTorchAndroid {
    public static native void nativeSetNumThreads(int i);

    public static void setNumThreads(int i) {
        if (i < 1) {
            throw AnonymousClass000.A09("Number of threads cannot be less than 1");
        }
        nativeSetNumThreads(i);
    }

    public static C11340us loadModuleFromAsset(AssetManager assetManager, String str, EnumC11300uo enumC11300uo) {
        return new C11340us(new NativePeer(assetManager, str, enumC11300uo));
    }

    static {
        if (!C0Q5.A01()) {
            C0Q5.A00(new C0Dr());
        }
        C0Q5.A02("pytorch_jni_lite");
        try {
            C0Q5.A02("torch-code-gen");
        } catch (Throwable unused) {
        }
    }

    public static C11340us loadModuleFromAsset(AssetManager assetManager, String str) {
        return new C11340us(new NativePeer(assetManager, str, EnumC11300uo.CPU));
    }
}
