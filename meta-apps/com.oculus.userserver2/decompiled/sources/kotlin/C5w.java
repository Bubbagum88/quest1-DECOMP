package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.common.build.BuildConfig;

@GwtCompatible(emulated = BuildConfig.IS_NATIVE_MULTIDEX)
/* renamed from: X.5w, reason: invalid class name */
/* loaded from: classes.dex */
public final class C5w {
    @CanIgnoreReturnValue
    public static void A00(Object[] objArr, int i) {
        for (int i2 = 0; i2 < i; i2++) {
            if (objArr[i2] == null) {
                throw AnonymousClass00.A0B(C0Z.A01("at index ", i2));
            }
        }
    }
}
