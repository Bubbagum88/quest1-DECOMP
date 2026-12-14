package kotlin;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class B2 extends AnonymousClass49 {
    public final File A00;
    public final int A01;
    public final List<String> A02;

    @Override // kotlin.AnonymousClass49
    public int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return A05(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0026, code lost:
    
        if ((r10.A01 & 2) != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.os.StrictMode.ThreadPolicy r11, java.io.File r12, java.lang.String r13, int r14) throws java.io.IOException {
        /*
            r10 = this;
            X.As r0 = kotlin.AnonymousClass48.A04
            if (r0 == 0) goto Lab
            java.util.List<java.lang.String> r0 = r10.A02
            boolean r0 = r0.contains(r13)
            r3 = 0
            if (r0 != 0) goto La7
            java.io.File r0 = r10.A00
            java.io.File r6 = new java.io.File
            r6.<init>(r0, r13)
            boolean r0 = r6.exists()
            if (r0 == 0) goto La7
            r12.getCanonicalPath()
            r0 = r14 & 1
            if (r0 == 0) goto L29
            int r0 = r10.A01
            r1 = 2
            r0 = r0 & 2
            if (r0 == 0) goto L29
        L28:
            return r1
        L29:
            r9 = 0
            int r0 = r10.A01
            r8 = 1
            r0 = r0 & 1
            if (r0 == 0) goto L32
            r3 = 1
        L32:
            java.lang.String r0 = r6.getName()
            boolean r7 = r0.equals(r13)
            if (r3 != 0) goto L3e
            if (r7 != 0) goto L78
        L3e:
            X.B1 r2 = new X.B1     // Catch: java.lang.Throwable -> La0
            r2.<init>(r6)     // Catch: java.lang.Throwable -> La0
            r9 = r2
            if (r3 == 0) goto L6e
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C3m.A01(r1, r13, r0)     // Catch: java.lang.Throwable -> La0
            java.lang.String[] r5 = kotlin.C00323w.A03(r2)     // Catch: java.lang.Throwable -> L94
            kotlin.C3m.A00()     // Catch: java.lang.Throwable -> La0
            java.util.Arrays.toString(r5)     // Catch: java.lang.Throwable -> La0
            int r4 = r5.length     // Catch: java.lang.Throwable -> La0
            r3 = 0
        L59:
            if (r3 >= r4) goto L6e
            r2 = r5[r3]     // Catch: java.lang.Throwable -> La0
            java.lang.String r0 = "/"
            boolean r0 = r2.startsWith(r0)     // Catch: java.lang.Throwable -> La0
            if (r0 != 0) goto L6b
            r1 = r14 | 1
            r0 = 0
            kotlin.AnonymousClass48.A03(r11, r2, r0, r1)     // Catch: java.lang.Throwable -> La0
        L6b:
            int r3 = r3 + 1
            goto L59
        L6e:
            if (r7 != 0) goto L78
            r6.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L80 java.lang.Throwable -> La0
            java.lang.UnsupportedOperationException r0 = kotlin.AnonymousClass00.A0E()     // Catch: java.lang.UnsatisfiedLinkError -> L80 java.lang.Throwable -> La0
            throw r0     // Catch: java.lang.UnsatisfiedLinkError -> L80 java.lang.Throwable -> La0
        L78:
            java.lang.String r0 = r6.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L80 java.lang.Throwable -> La0
            java.lang.System.load(r0)     // Catch: java.lang.UnsatisfiedLinkError -> L80 java.lang.Throwable -> La0
            goto L99
        L80:
            r2 = move-exception
            java.lang.String r1 = r2.getMessage()     // Catch: java.lang.Throwable -> La0
            java.lang.String r0 = "bad ELF magic"
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> La0
            if (r0 == 0) goto L9f
            r1 = 3
            if (r9 == 0) goto L28
            r9.close()
            return r1
        L94:
            r0 = move-exception
            kotlin.C3m.A00()     // Catch: java.lang.Throwable -> La0
            throw r0     // Catch: java.lang.Throwable -> La0
        L99:
            if (r9 == 0) goto L9e
            r9.close()
        L9e:
            return r8
        L9f:
            throw r2     // Catch: java.lang.Throwable -> La0
        La0:
            r1 = move-exception
            if (r9 == 0) goto Lb2
            r9.close()
            throw r1
        La7:
            r12.getCanonicalPath()
            return r3
        Lab:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException
            r1.<init>(r0)
        Lb2:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.B2.A05(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public final String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        return getClass().getName() + "[root = " + name + " flags = " + this.A01 + ']';
    }

    public B2(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
