package kotlin;

import androidx.annotation.RestrictTo;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Map;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0EK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EK {
    public static Map<Class<?>, Integer> A01 = AnonymousClass000.A0l();
    public static Map<Class<?>, List<Constructor<? extends C0EA>>> A00 = AnonymousClass000.A0l();

    /* JADX WARN: Multi-variable type inference failed */
    public static C0EA A01(Constructor<? extends C0EA> constructor, Object obj) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        try {
            obj.newInstance(constructor);
            return null;
        } catch (IllegalAccessException e) {
            throw new RuntimeException(e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(e2);
        } catch (InvocationTargetException e3) {
            throw new RuntimeException(e3);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x00c7 A[PHI: r7
      0x00c7: PHI (r7v2 java.util.ArrayList) = (r7v1 java.util.ArrayList), (r7v1 java.util.ArrayList), (r7v7 java.util.ArrayList) binds: [B:38:0x00aa, B:40:0x00b2, B:43:0x00ba] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00cf  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x00f5 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.Class<?> r10) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 280
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0EK.A00(java.lang.Class):int");
    }
}
