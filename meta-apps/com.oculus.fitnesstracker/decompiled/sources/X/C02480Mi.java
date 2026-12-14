package X;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0Mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02480Mi extends AbstractC05590dO {
    public final File A00;
    public final int A01;
    public final List A02;

    @Override // X.AbstractC05590dO
    public int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) {
        return A05(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0025, code lost:
    
        if ((r10.A01 & 2) != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.os.StrictMode.ThreadPolicy r11, java.io.File r12, java.lang.String r13, int r14) {
        /*
            r10 = this;
            X.0MZ r0 = X.C05600dP.A04
            if (r0 == 0) goto Laa
            java.util.List r0 = r10.A02
            boolean r0 = r0.contains(r13)
            r3 = 0
            if (r0 != 0) goto La6
            java.io.File r0 = r10.A00
            java.io.File r6 = X.AnonymousClass001.A0E(r0, r13)
            boolean r0 = r6.exists()
            if (r0 == 0) goto La6
            r12.getCanonicalPath()
            r0 = r14 & 1
            if (r0 == 0) goto L28
            int r0 = r10.A01
            r1 = 2
            r0 = r0 & 2
            if (r0 == 0) goto L28
        L27:
            return r1
        L28:
            r9 = 0
            int r0 = r10.A01
            r8 = 1
            r0 = r0 & 1
            if (r0 == 0) goto L31
            r3 = 1
        L31:
            java.lang.String r0 = r6.getName()
            boolean r7 = r0.equals(r13)
            if (r3 != 0) goto L3d
            if (r7 != 0) goto L77
        L3d:
            X.0Mh r2 = new X.0Mh     // Catch: java.lang.Throwable -> L9f
            r2.<init>(r6)     // Catch: java.lang.Throwable -> L9f
            r9 = r2
            if (r3 == 0) goto L6d
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            X.C05720dg.A01(r1, r13, r0)     // Catch: java.lang.Throwable -> L9f
            java.lang.String[] r5 = X.C0dR.A03(r2)     // Catch: java.lang.Throwable -> L93
            X.C05720dg.A00()     // Catch: java.lang.Throwable -> L9f
            java.util.Arrays.toString(r5)     // Catch: java.lang.Throwable -> L9f
            int r4 = r5.length     // Catch: java.lang.Throwable -> L9f
            r3 = 0
        L58:
            if (r3 >= r4) goto L6d
            r2 = r5[r3]     // Catch: java.lang.Throwable -> L9f
            java.lang.String r0 = "/"
            boolean r0 = r2.startsWith(r0)     // Catch: java.lang.Throwable -> L9f
            if (r0 != 0) goto L6a
            r1 = r14 | 1
            r0 = 0
            X.C05600dP.A04(r11, r2, r0, r0, r1)     // Catch: java.lang.Throwable -> L9f
        L6a:
            int r3 = r3 + 1
            goto L58
        L6d:
            if (r7 != 0) goto L77
            r6.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L7f java.lang.Throwable -> L9f
            java.lang.UnsupportedOperationException r0 = X.AnonymousClass001.A0O()     // Catch: java.lang.UnsatisfiedLinkError -> L7f java.lang.Throwable -> L9f
            throw r0     // Catch: java.lang.UnsatisfiedLinkError -> L7f java.lang.Throwable -> L9f
        L77:
            java.lang.String r0 = r6.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L7f java.lang.Throwable -> L9f
            java.lang.System.load(r0)     // Catch: java.lang.UnsatisfiedLinkError -> L7f java.lang.Throwable -> L9f
            goto L98
        L7f:
            r2 = move-exception
            java.lang.String r1 = r2.getMessage()     // Catch: java.lang.Throwable -> L9f
            java.lang.String r0 = "bad ELF magic"
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> L9f
            if (r0 == 0) goto L9e
            r1 = 3
            if (r9 == 0) goto L27
            r9.close()
            return r1
        L93:
            r0 = move-exception
            X.C05720dg.A00()     // Catch: java.lang.Throwable -> L9f
            throw r0     // Catch: java.lang.Throwable -> L9f
        L98:
            if (r9 == 0) goto L9d
            r9.close()
        L9d:
            return r8
        L9e:
            throw r2     // Catch: java.lang.Throwable -> L9f
        L9f:
            r0 = move-exception
            if (r9 == 0) goto Lb0
            r9.close()
            throw r0
        La6:
            r12.getCanonicalPath()
            return r3
        Laa:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
        Lb0:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02480Mi.A05(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public final String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(AnonymousClass000.A0K(this));
        A0e.append("[root = ");
        A0e.append(name);
        A0e.append(" flags = ");
        A0e.append(this.A01);
        return AnonymousClass000.A0R(A0e);
    }

    public C02480Mi(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
