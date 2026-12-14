package org.pytorch;

import X.C0Dr;
import X.C0Q5;
import X.EnumC11300uo;
import X.InterfaceC11290un;
import com.facebook.jni.HybridData;
import java.util.Map;

/* loaded from: classes2.dex */
public class LiteNativePeer implements InterfaceC11290un {
    public final HybridData mHybridData;

    public LiteNativePeer(String str, Map map, EnumC11300uo enumC11300uo) {
        this.mHybridData = initHybrid(str, null, enumC11300uo.jniCode);
    }

    public static native HybridData initHybrid(String str, Map map, int i);

    public static native HybridData initHybridAndroidAsset(String str, Object obj, int i);

    @Override // X.InterfaceC11290un
    public native IValue forward(IValue... iValueArr);

    public native IValue runMethod(String str, IValue... iValueArr);

    @Override // X.InterfaceC11290un
    public void resetNative() {
        this.mHybridData.resetNative();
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
}
