package kotlin;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0ql, reason: invalid class name */
/* loaded from: classes.dex */
public class C0ql extends C16v {
    public final File A00;
    public final int A01;
    public final List<String> A02;

    @Override // kotlin.C16v
    public int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return A05(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0025, code lost:
    
        if ((r11.A01 & 2) != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.os.StrictMode.ThreadPolicy r12, java.io.File r13, java.lang.String r14, int r15) throws java.io.IOException {
        /*
            r11 = this;
            X.16q r0 = kotlin.C070316u.A04
            if (r0 == 0) goto Lae
            java.util.List<java.lang.String> r0 = r11.A02
            boolean r0 = r0.contains(r14)
            r2 = 0
            if (r0 != 0) goto Laa
            java.io.File r0 = r11.A00
            java.io.File r7 = kotlin.AnonymousClass002.A01(r0, r14)
            boolean r0 = r7.exists()
            if (r0 == 0) goto Laa
            r13.getCanonicalPath()
            r0 = r15 & 1
            if (r0 == 0) goto L28
            int r0 = r11.A01
            r1 = 2
            r0 = r0 & 2
            if (r0 == 0) goto L28
        L27:
            return r1
        L28:
            r10 = 0
            int r0 = r11.A01
            r9 = 1
            r0 = r0 & 1
            if (r0 == 0) goto L31
            r2 = 1
        L31:
            java.lang.String r0 = r7.getName()
            boolean r8 = r0.equals(r14)
            if (r2 != 0) goto L3d
            if (r8 != 0) goto L79
        L3d:
            X.0qk r6 = new X.0qk     // Catch: java.lang.Throwable -> La3
            r6.<init>(r7)     // Catch: java.lang.Throwable -> La3
            r10 = r6
            if (r2 == 0) goto L6d
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C16U.A01(r1, r14, r0)     // Catch: java.lang.Throwable -> La3
            java.lang.String[] r5 = kotlin.C070116n.A03(r6)     // Catch: java.lang.Throwable -> L97
            kotlin.C16U.A00()     // Catch: java.lang.Throwable -> La3
            java.util.Arrays.toString(r5)     // Catch: java.lang.Throwable -> La3
            int r4 = r5.length     // Catch: java.lang.Throwable -> La3
            r3 = 0
        L58:
            if (r3 >= r4) goto L6d
            r2 = r5[r3]     // Catch: java.lang.Throwable -> La3
            java.lang.String r0 = "/"
            boolean r0 = r2.startsWith(r0)     // Catch: java.lang.Throwable -> La3
            if (r0 != 0) goto L6a
            r1 = r15 | 1
            r0 = 0
            kotlin.C070316u.A07(r12, r2, r0, r1)     // Catch: java.lang.Throwable -> La3
        L6a:
            int r3 = r3 + 1
            goto L58
        L6d:
            if (r8 != 0) goto L79
            X.16q r1 = kotlin.C070316u.A04     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            java.lang.String r0 = r7.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            r1.loadBytes(r0, r6, r15)     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            goto L9e
        L79:
            X.16q r1 = kotlin.C070316u.A04     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            java.lang.String r0 = r7.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            r1.load(r0, r15)     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            goto L9c
        L83:
            r2 = move-exception
            java.lang.String r1 = r2.getMessage()     // Catch: java.lang.Throwable -> La3
            java.lang.String r0 = "bad ELF magic"
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> La3
            if (r0 == 0) goto La2
            r1 = 3
            if (r10 == 0) goto L27
            r10.close()
            return r1
        L97:
            r0 = move-exception
            kotlin.C16U.A00()     // Catch: java.lang.Throwable -> La3
            throw r0     // Catch: java.lang.Throwable -> La3
        L9c:
            if (r10 == 0) goto La1
        L9e:
            r10.close()
        La1:
            return r9
        La2:
            throw r2     // Catch: java.lang.Throwable -> La3
        La3:
            r0 = move-exception
            if (r10 == 0) goto La9
            r10.close()
        La9:
            throw r0
        Laa:
            r13.getCanonicalPath()
            return r2
        Lae:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0ql.A05(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(AnonymousClass001.A0U(this));
        A0g.append("[root = ");
        A0g.append(name);
        A0g.append(" flags = ");
        A0g.append(this.A01);
        A0g.append(']');
        return A0g.toString();
    }

    public C0ql(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
