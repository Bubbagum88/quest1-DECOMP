package org.pytorch;

import X.C0Q5;
import X.EnumC11300uo;
import X.InterfaceC11290un;
import com.facebook.jni.HybridData;
import java.util.Map;

/* loaded from: classes2.dex */
public class NativePeer implements InterfaceC11290un {
    public final HybridData mHybridData;

    public static native HybridData initHybrid(String str, Map map, int i);

    public static native HybridData initHybridAndroidAsset(String str, Object obj, int i);

    @Override // X.InterfaceC11290un
    public native IValue forward(IValue... iValueArr);

    public native IValue runMethod(String str, IValue... iValueArr);

    static {
        C0Q5.A02("pytorch_jni");
        try {
            C0Q5.A02("torch-code-gen");
        } catch (Throwable unused) {
        }
    }

    @Override // X.InterfaceC11290un
    public final void resetNative() {
        this.mHybridData.resetNative();
    }

    public NativePeer(Object obj, String str, EnumC11300uo enumC11300uo) {
        this.mHybridData = initHybridAndroidAsset(str, obj, enumC11300uo.jniCode);
    }
}
