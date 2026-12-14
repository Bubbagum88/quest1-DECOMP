package X;

import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Map;

/* renamed from: X.0CD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CD {
    public static Map A01 = AnonymousClass000.A0j();
    public static Map A00 = AnonymousClass000.A0j();

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0087, code lost:
    
        if (r0.booleanValue() != false) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.Class r10) {
        /*
            Method dump skipped, instructions count: 278
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0CD.A00(java.lang.Class):int");
    }

    public static C0C3 A01(Object obj, Constructor constructor) {
        try {
            constructor.newInstance(obj);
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
