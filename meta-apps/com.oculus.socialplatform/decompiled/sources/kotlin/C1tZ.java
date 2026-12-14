package kotlin;

import java.lang.reflect.Field;
import java.util.EnumMap;
import java.util.EnumSet;

/* renamed from: X.1tZ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1tZ {
    public static final C1tZ A02 = new C1tZ();
    public final Field A01 = A00(EnumSet.class);
    public final Field A00 = A00(EnumMap.class);

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0037, code lost:
    
        if (r2 != null) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.reflect.Field A00(java.lang.Class r9) {
        /*
            java.lang.String r8 = "elementType"
            java.lang.Class<java.lang.Class> r7 = java.lang.Class.class
            java.lang.reflect.Field[] r6 = r9.getDeclaredFields()
            int r5 = r6.length
            r4 = 0
            r1 = 0
        Lb:
            r3 = 0
            if (r1 >= r5) goto L25
            r2 = r6[r1]
            java.lang.String r0 = r2.getName()
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L22
            java.lang.Class r0 = r2.getType()
            if (r0 != r7) goto L22
        L20:
            r0 = 1
            goto L3a
        L22:
            int r1 = r1 + 1
            goto Lb
        L25:
            r2 = r3
        L26:
            if (r4 >= r5) goto L37
            r1 = r6[r4]
            java.lang.Class r0 = r1.getType()
            if (r0 != r7) goto L34
            if (r2 == 0) goto L33
            return r3
        L33:
            r2 = r1
        L34:
            int r4 = r4 + 1
            goto L26
        L37:
            if (r2 == 0) goto L3d
            goto L20
        L3a:
            r2.setAccessible(r0)     // Catch: java.lang.Throwable -> L3d
        L3d:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1tZ.A00(java.lang.Class):java.lang.reflect.Field");
    }
}
