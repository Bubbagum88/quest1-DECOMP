package kotlin;

import android.content.Context;
import android.os.Process;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.io.File;
import org.apache.commons.cli.HelpFormatter;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.06k, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06k {
    @Nullable
    public static File A00(Context context) {
        File cacheDir = context.getCacheDir();
        if (cacheDir != null) {
            StringBuilder A0j = AnonymousClass001.A0j(".font");
            A0j.append(Process.myPid());
            A0j.append(HelpFormatter.DEFAULT_OPT_PREFIX);
            A0j.append(Process.myTid());
            String A0Z = AnonymousClass001.A0Z(HelpFormatter.DEFAULT_OPT_PREFIX, A0j);
            for (int i = 0; i < 100; i++) {
                File A01 = AnonymousClass002.A01(cacheDir, C03K.A03(A0Z, i));
                if (A01.createNewFile()) {
                    return A01;
                }
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0049, code lost:
    
        if (r4 == null) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0050, code lost:
    
        if (r5 == null) goto L26;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01(android.content.res.Resources r7, java.io.File r8, int r9) {
        /*
            java.io.InputStream r4 = r7.openRawResource(r9)     // Catch: java.lang.Throwable -> L60
            android.os.StrictMode$ThreadPolicy r7 = android.os.StrictMode.allowThreadDiskWrites()     // Catch: java.lang.Throwable -> L59
            r6 = 0
            r5 = 0
            java.io.FileOutputStream r3 = new java.io.FileOutputStream     // Catch: java.io.IOException -> L2c java.lang.Throwable -> L4f
            r3.<init>(r8, r6)     // Catch: java.io.IOException -> L2c java.lang.Throwable -> L4f
            r0 = 1024(0x400, float:1.435E-42)
            byte[] r2 = new byte[r0]     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
        L13:
            int r1 = r4.read(r2)     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
            r0 = -1
            if (r1 == r0) goto L1e
            r3.write(r2, r6, r1)     // Catch: java.lang.Throwable -> L26 java.io.IOException -> L29
            goto L13
        L1e:
            r3.close()     // Catch: java.io.IOException -> L21 java.lang.Throwable -> L59
        L21:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L59
            r0 = 1
            goto L4b
        L26:
            r0 = move-exception
            r5 = r3
            goto L52
        L29:
            r1 = move-exception
            r5 = r3
            goto L2d
        L2c:
            r1 = move-exception
        L2d:
            java.lang.String r2 = "TypefaceCompatUtil"
            java.lang.String r0 = "Error copying resource contents to temp file: "
            java.lang.String r1 = r1.getMessage()     // Catch: java.lang.Throwable -> L4f
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)     // Catch: java.lang.Throwable -> L4f
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r1, r0)     // Catch: java.lang.Throwable -> L4f
            android.util.Log.e(r2, r0)     // Catch: java.lang.Throwable -> L4f
            if (r5 == 0) goto L45
            r5.close()     // Catch: java.io.IOException -> L45 java.lang.Throwable -> L59
        L45:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L59
            r0 = 0
            if (r4 == 0) goto L4e
        L4b:
            r4.close()     // Catch: java.io.IOException -> L4e
        L4e:
            return r0
        L4f:
            r0 = move-exception
            if (r5 == 0) goto L55
        L52:
            r5.close()     // Catch: java.io.IOException -> L55 java.lang.Throwable -> L59
        L55:
            android.os.StrictMode.setThreadPolicy(r7)     // Catch: java.lang.Throwable -> L59
            throw r0     // Catch: java.lang.Throwable -> L59
        L59:
            r0 = move-exception
            if (r4 == 0) goto L61
            r4.close()     // Catch: java.io.IOException -> L61
            throw r0
        L60:
            r0 = move-exception
        L61:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06k.A01(android.content.res.Resources, java.io.File, int):boolean");
    }
}
