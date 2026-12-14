package kotlin;

import androidx.annotation.RestrictTo;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Map;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0Eb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01470Eb {
    public static Map<Class<?>, Integer> A01 = AnonymousClass001.A0p();
    public static Map<Class<?>, List<Constructor<? extends C0ER>>> A00 = AnonymousClass001.A0p();

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0087, code lost:
    
        if (r0.booleanValue() != false) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.Class<?> r10) {
        /*
            Method dump skipped, instructions count: 276
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01470Eb.A00(java.lang.Class):int");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C0ER A01(Constructor<? extends C0ER> constructor, Object obj) {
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
}
