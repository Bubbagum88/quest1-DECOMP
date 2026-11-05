package kotlin;

import com.facebook.infer.annotation.SynchronizedCollection;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Collections;
import java.util.Map;

@ThreadSafe
/* renamed from: X.0Rp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02620Rp {

    @SynchronizedCollection
    public static final Map<String, Integer> A00 = Collections.synchronizedMap(AnonymousClass000.A0l());

    /* JADX WARN: Removed duplicated region for block: B:23:0x006b A[Catch: all -> 0x00ab, TRY_ENTER, TRY_LEAVE, TryCatch #7 {all -> 0x00ab, blocks: (B:15:0x004e, B:18:0x0056, B:20:0x0064, B:23:0x006b, B:24:0x0077, B:26:0x0084, B:29:0x008c, B:31:0x008e, B:33:0x0099), top: B:63:0x004e, outer: #0, inners: #1, #5 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(android.content.Context r11, java.lang.String r12, int r13) {
        /*
            if (r11 == 0) goto L10
            java.util.Map<java.lang.String, java.lang.Integer> r3 = kotlin.C02620Rp.A00
            java.lang.Object r0 = r3.get(r12)
            java.lang.Integer r0 = (java.lang.Integer) r0
            if (r0 == 0) goto L11
            int r13 = r0.intValue()
        L10:
            return r13
        L11:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb8
            java.lang.String r6 = "GkBootstrap"
            java.io.File r0 = kotlin.AnonymousClass000.A0C(r0, r6)     // Catch: java.io.IOException -> Lb8
            java.io.File r0 = kotlin.AnonymousClass000.A0C(r0, r12)     // Catch: java.io.IOException -> Lb8
            boolean r10 = r0.exists()     // Catch: java.io.IOException -> Lb8
            if (r10 == 0) goto L37
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb8
            java.io.File r0 = kotlin.AnonymousClass000.A0C(r0, r6)     // Catch: java.io.IOException -> Lb8
            java.io.File r1 = kotlin.AnonymousClass000.A0C(r0, r12)     // Catch: java.io.IOException -> Lb8
            java.io.FileInputStream r0 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> Lb0
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Lb0
            goto L49
        L37:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.io.IOException -> Lb8
            java.io.File r0 = kotlin.AnonymousClass000.A0C(r0, r12)     // Catch: java.io.IOException -> Lb8
            boolean r0 = r0.exists()     // Catch: java.io.IOException -> Lb8
            if (r0 == 0) goto Lb8
            java.io.FileInputStream r0 = r11.openFileInput(r12)     // Catch: java.lang.Throwable -> Lb0
        L49:
            java.io.DataInputStream r5 = new java.io.DataInputStream     // Catch: java.lang.Throwable -> Lb0
            r5.<init>(r0)     // Catch: java.lang.Throwable -> Lb0
            int r4 = r5.readInt()     // Catch: java.lang.Throwable -> Lab
            if (r10 != 0) goto La2
            r9 = 0
            r8 = 1
            java.io.File r0 = r11.getFilesDir()     // Catch: java.lang.SecurityException -> L98 java.lang.Throwable -> Lab
            java.io.File r1 = kotlin.AnonymousClass000.A0C(r0, r6)     // Catch: java.lang.SecurityException -> L98 java.lang.Throwable -> Lab
            boolean r0 = r1.exists()     // Catch: java.lang.SecurityException -> L98 java.lang.Throwable -> Lab
            if (r0 != 0) goto L6b
            boolean r0 = r1.mkdir()     // Catch: java.lang.SecurityException -> L98 java.lang.Throwable -> Lab
            if (r0 != 0) goto L6b
            goto La2
        L6b:
            java.io.File r0 = r11.getFilesDir()     // Catch: java.lang.Throwable -> Lab
            java.io.File r0 = kotlin.AnonymousClass000.A0C(r0, r6)     // Catch: java.lang.Throwable -> Lab
            java.io.File r7 = kotlin.AnonymousClass000.A0C(r0, r12)     // Catch: java.lang.Throwable -> Lab
            java.io.FileOutputStream r0 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> Lab
            r0.<init>(r7)     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> Lab
            java.io.DataOutputStream r1 = new java.io.DataOutputStream     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> Lab
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> Lab
            r1.writeInt(r4)     // Catch: java.lang.Throwable -> L88
            r1.close()     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> L8d java.lang.Throwable -> Lab
            goto La2
        L88:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L8c
        L8c:
            throw r0     // Catch: java.lang.Throwable -> L8d java.lang.Throwable -> L8d java.lang.Throwable -> Lab
        L8d:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r8]     // Catch: java.lang.Throwable -> Lab
            r1[r9] = r7     // Catch: java.lang.Throwable -> Lab
            java.lang.String r0 = "Unable to persist GK value to %s"
            kotlin.C0Qr.A0O(r6, r0, r2, r1)     // Catch: java.lang.Throwable -> Lab
            goto La2
        L98:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r8]     // Catch: java.lang.Throwable -> Lab
            r1[r9] = r6     // Catch: java.lang.Throwable -> Lab
            java.lang.String r0 = "Unable to create %s directory"
            kotlin.C0Qr.A0N(r6, r0, r2, r1)     // Catch: java.lang.Throwable -> Lab
        La2:
            r5.close()     // Catch: java.lang.Throwable -> Lb0
            if (r10 != 0) goto Lb7
            r11.deleteFile(r12)     // Catch: java.lang.SecurityException -> Lb7 java.io.IOException -> Lb8
            goto Lb7
        Lab:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> Laf
        Laf:
            throw r0     // Catch: java.lang.Throwable -> Lb0
        Lb0:
            r0 = move-exception
            if (r10 != 0) goto Lb6
            r11.deleteFile(r12)     // Catch: java.lang.SecurityException -> Lb6 java.io.IOException -> Lb8
        Lb6:
            throw r0     // Catch: java.io.IOException -> Lb8
        Lb7:
            r13 = r4
        Lb8:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r13)
            r3.put(r12, r0)
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C02620Rp.A00(android.content.Context, java.lang.String, int):int");
    }
}
