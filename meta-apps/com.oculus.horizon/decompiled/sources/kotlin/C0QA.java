package kotlin;

import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0QA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0QA extends AbstractC05740kQ {
    public final File A00;
    public final int A01;
    public final List<String> A02;

    @Override // kotlin.AbstractC05740kQ
    public int A03(StrictMode.ThreadPolicy threadPolicy, String str, int i) throws IOException {
        return A05(threadPolicy, this.A00, str, i);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0028  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0079 A[Catch: UnsatisfiedLinkError -> 0x0083, all -> 0x00a3, PHI: r10
      0x0079: PHI (r10v5 X.0Q9) = (r10v3 X.0Q9), (r10v0 X.0Q9) binds: [B:29:0x006d, B:18:0x003b] A[DONT_GENERATE, DONT_INLINE], TRY_LEAVE, TryCatch #2 {UnsatisfiedLinkError -> 0x0083, blocks: (B:31:0x0079, B:30:0x006f), top: B:57:0x0039, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.os.StrictMode.ThreadPolicy r12, java.io.File r13, java.lang.String r14, int r15) throws java.io.IOException {
        /*
            r11 = this;
            X.0ka r0 = kotlin.C05750kR.A04
            if (r0 == 0) goto Lae
            java.util.List<java.lang.String> r0 = r11.A02
            boolean r0 = r0.contains(r14)
            r2 = 0
            if (r0 != 0) goto Laa
            java.io.File r0 = r11.A00
            java.io.File r7 = kotlin.AnonymousClass000.A0C(r0, r14)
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
            X.0Q9 r6 = new X.0Q9     // Catch: java.lang.Throwable -> La3
            r6.<init>(r7)     // Catch: java.lang.Throwable -> La3
            r10 = r6
            if (r2 == 0) goto L6d
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C05960kt.A01(r1, r14, r0)     // Catch: java.lang.Throwable -> La3
            java.lang.String[] r5 = kotlin.C05810kc.A03(r6)     // Catch: java.lang.Throwable -> L97
            kotlin.C05960kt.A00()     // Catch: java.lang.Throwable -> La3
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
            kotlin.C05750kR.A06(r12, r2, r0, r0, r1)     // Catch: java.lang.Throwable -> La3
        L6a:
            int r3 = r3 + 1
            goto L58
        L6d:
            if (r8 != 0) goto L79
            X.0ka r1 = kotlin.C05750kR.A04     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            java.lang.String r0 = r7.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            r1.loadBytes(r0, r6, r15)     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
            goto L9e
        L79:
            X.0ka r1 = kotlin.C05750kR.A04     // Catch: java.lang.UnsatisfiedLinkError -> L83 java.lang.Throwable -> La3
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
            kotlin.C05960kt.A00()     // Catch: java.lang.Throwable -> La3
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
            if (r10 == 0) goto Lb4
            r10.close()
            throw r0
        Laa:
            r13.getCanonicalPath()
            return r2
        Lae:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
        Lb4:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0QA.A05(android.os.StrictMode$ThreadPolicy, java.io.File, java.lang.String, int):int");
    }

    public String toString() {
        String name;
        try {
            name = String.valueOf(this.A00.getCanonicalPath());
        } catch (IOException unused) {
            name = this.A00.getName();
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(AnonymousClass000.A0Q(this));
        sbA0b.append("[root = ");
        sbA0b.append(name);
        sbA0b.append(" flags = ");
        sbA0b.append(this.A01);
        return AnonymousClass000.A0Y(sbA0b, ']');
    }

    public C0QA(File file, String[] strArr, int i) {
        this.A00 = file;
        this.A01 = i;
        this.A02 = Arrays.asList(strArr);
    }
}
