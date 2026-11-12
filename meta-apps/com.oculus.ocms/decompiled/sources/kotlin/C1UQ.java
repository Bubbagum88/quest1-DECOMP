package kotlin;

import com.facebook.infer.annotation.SynchronizedCollection;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Collections;
import java.util.Map;

@ThreadSafe
/* renamed from: X.1UQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UQ {

    @SynchronizedCollection
    public static final Map<String, Integer> A00 = Collections.synchronizedMap(AnonymousClass000.A0e());

    /* JADX WARN: Removed duplicated region for block: B:23:0x006c A[Catch: all -> 0x00ac, TRY_ENTER, TRY_LEAVE, TryCatch #7 {all -> 0x00ac, blocks: (B:15:0x004f, B:18:0x0057, B:20:0x0065, B:23:0x006c, B:24:0x0078, B:26:0x0085, B:29:0x008d, B:31:0x008f, B:33:0x009a), top: B:64:0x004f, outer: #2, inners: #5, #9 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(android.content.Context r11, java.lang.String r12, int r13) {
        /*
            if (r11 == 0) goto L10
            java.util.Map<java.lang.String, java.lang.Integer> r3 = kotlin.C1UQ.A00
            java.lang.Object r0 = r3.get(r12)
            java.lang.Integer r0 = (java.lang.Integer) r0
            if (r0 == 0) goto L11
            int r13 = r0.intValue()
        L10:
            return r13
        L11:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb9
            java.lang.String r6 = "GkBootstrap"
            java.io.File r0 = kotlin.C04790l0.A0c(r0, r6)     // Catch: java.io.IOException -> Lb9
            java.io.File r0 = kotlin.C04790l0.A0c(r0, r12)     // Catch: java.io.IOException -> Lb9
            boolean r10 = r0.exists()     // Catch: java.io.IOException -> Lb9
            if (r10 == 0) goto L32
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb9
            java.io.File r0 = kotlin.C04790l0.A0c(r0, r6)     // Catch: java.io.IOException -> Lb9
            java.io.File r1 = kotlin.C04790l0.A0c(r0, r12)     // Catch: java.io.IOException -> Lb9
            goto L45
        L32:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb9
            java.io.File r0 = kotlin.C04790l0.A0c(r0, r12)     // Catch: java.io.IOException -> Lb9
            boolean r0 = r0.exists()     // Catch: java.io.IOException -> Lb9
            if (r0 == 0) goto Lb9
            java.io.FileInputStream r0 = r11.openFileInput(r12)     // Catch: java.lang.Throwable -> Lb1
            goto L4a
        L45:
            java.io.FileInputStream r0 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> Lb1
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Lb1
        L4a:
            java.io.DataInputStream r5 = new java.io.DataInputStream     // Catch: java.lang.Throwable -> Lb1
            r5.<init>(r0)     // Catch: java.lang.Throwable -> Lb1
            int r4 = r5.readInt()     // Catch: java.lang.Throwable -> Lac
            if (r10 != 0) goto La3
            r9 = 0
            r8 = 1
            java.io.File r0 = r11.getFilesDir()     // Catch: java.lang.SecurityException -> L99 java.lang.Throwable -> Lac
            java.io.File r1 = kotlin.C04790l0.A0c(r0, r6)     // Catch: java.lang.SecurityException -> L99 java.lang.Throwable -> Lac
            boolean r0 = r1.exists()     // Catch: java.lang.SecurityException -> L99 java.lang.Throwable -> Lac
            if (r0 != 0) goto L6c
            boolean r0 = r1.mkdir()     // Catch: java.lang.SecurityException -> L99 java.lang.Throwable -> Lac
            if (r0 != 0) goto L6c
            goto La3
        L6c:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.lang.Throwable -> Lac
            java.io.File r0 = kotlin.C04790l0.A0c(r0, r6)     // Catch: java.lang.Throwable -> Lac
            java.io.File r7 = kotlin.C04790l0.A0c(r0, r12)     // Catch: java.lang.Throwable -> Lac
            java.io.FileOutputStream r0 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> Lac
            r0.<init>(r7)     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> Lac
            java.io.DataOutputStream r1 = new java.io.DataOutputStream     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> Lac
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> Lac
            r1.writeInt(r4)     // Catch: java.lang.Throwable -> L89
            r1.close()     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> L8e java.lang.Throwable -> Lac
            goto La3
        L89:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L8d
        L8d:
            throw r0     // Catch: java.lang.Throwable -> L8e java.lang.Throwable -> L8e java.lang.Throwable -> Lac
        L8e:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r8]     // Catch: java.lang.Throwable -> Lac
            r1[r9] = r7     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = "Unable to persist GK value to %s"
            kotlin.C0LP.A0R(r6, r0, r2, r1)     // Catch: java.lang.Throwable -> Lac
            goto La3
        L99:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r8]     // Catch: java.lang.Throwable -> Lac
            r1[r9] = r6     // Catch: java.lang.Throwable -> Lac
            java.lang.String r0 = "Unable to create %s directory"
            kotlin.C0LP.A0Q(r6, r0, r2, r1)     // Catch: java.lang.Throwable -> Lac
        La3:
            r5.close()     // Catch: java.lang.Throwable -> Lb1
            if (r10 != 0) goto Lb8
            r11.deleteFile(r12)     // Catch: java.lang.SecurityException -> Lb8 java.io.IOException -> Lb9
            goto Lb8
        Lac:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> Lb0
        Lb0:
            throw r0     // Catch: java.lang.Throwable -> Lb1
        Lb1:
            r0 = move-exception
            if (r10 != 0) goto Lb7
            r11.deleteFile(r12)     // Catch: java.lang.SecurityException -> Lb7 java.io.IOException -> Lb9
        Lb7:
            throw r0     // Catch: java.io.IOException -> Lb9
        Lb8:
            r13 = r4
        Lb9:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r13)
            r3.put(r12, r0)
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1UQ.A00(android.content.Context, java.lang.String, int):int");
    }
}
