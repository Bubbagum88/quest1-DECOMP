package X;

import java.io.File;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1t9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39121t9 implements InterfaceC39271tO {
    public static final long A05 = TimeUnit.MINUTES.toMillis(30);
    public final C10350cv A00;
    public final File A01;
    public final File A02;
    public final C39451tg A03;
    public final boolean A04;

    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C39121t9(X.C39451tg r6, java.io.File r7) throws java.io.IOException {
        /*
            r5 = this;
            r4 = 1
            r0 = 2
            X.C12060fs.A0P(r6, r0)
            r5.<init>()
            r5.A01 = r7
            r2 = 0
            java.io.File r0 = android.os.Environment.getExternalStorageDirectory()     // Catch: java.lang.Throwable -> L26
            if (r0 == 0) goto L26
            java.lang.String r1 = r0.toString()     // Catch: java.lang.Throwable -> L26
            X.C12060fs.A0L(r1)     // Catch: java.lang.Throwable -> L26
            java.lang.String r0 = r7.getCanonicalPath()     // Catch: java.lang.Throwable -> L26
            X.C12060fs.A0O(r0)     // Catch: java.lang.Throwable -> L26
            boolean r1 = X.AbstractC11310eY.A0C(r0, r1, r2)     // Catch: java.lang.Throwable -> L26
            r0 = 1
            if (r1 != 0) goto L27
        L26:
            r0 = 0
        L27:
            r5.A04 = r0
            r0 = 100
            java.lang.Integer r3 = java.lang.Integer.valueOf(r0)
            java.lang.Integer r2 = java.lang.Integer.valueOf(r4)
            r1 = 3
            java.lang.String r0 = "v2"
            java.lang.Object[] r0 = new java.lang.Object[]{r0, r3, r2}
            java.lang.Object[] r2 = java.util.Arrays.copyOf(r0, r1)
            r1 = 0
            java.lang.String r0 = "%s.ols%d.%d"
            java.lang.String r1 = java.lang.String.format(r1, r0, r2)
            java.io.File r0 = new java.io.File
            r0.<init>(r7, r1)
            r5.A02 = r0
            r5.A03 = r6
            java.io.File r1 = r5.A01
            boolean r0 = r1.exists()
            if (r0 == 0) goto L61
            java.io.File r0 = r5.A02
            boolean r0 = r0.exists()
            if (r0 != 0) goto L66
            X.AbstractC37111p3.A00(r1)
        L61:
            java.io.File r0 = r5.A02     // Catch: X.C1t3 -> L66
            X.AbstractC39091t2.A00(r0)     // Catch: X.C1t3 -> L66
        L66:
            X.0cv r0 = X.C10350cv.A00
            r5.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C39121t9.<init>(X.1tg, java.io.File):void");
    }

    public static final String A00(C39121t9 c39121t9, String str) {
        return AbstractC10410d4.A0O(c39121t9.A02.toString(), File.separator, String.valueOf(Math.abs(str.hashCode() % 100)));
    }

    public static void A01(InterfaceC39381tZ interfaceC39381tZ, File file) {
        interfaceC39381tZ.AIi(file);
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null) {
            for (File file2 : fileArrListFiles) {
                if (file2.isDirectory()) {
                    A01(interfaceC39381tZ, file2);
                } else {
                    interfaceC39381tZ.AOD(file2);
                }
            }
        }
        interfaceC39381tZ.AIh(file);
    }

    public final File A02(String str) {
        return new File(AbstractC10410d4.A0V(A00(this, str), File.separator, str, ".cnt"));
    }

    @Override // X.InterfaceC39271tO
    public final boolean A2x(Object obj, String str) {
        C12060fs.A0P(str, 0);
        return A02(str).exists();
    }

    @Override // X.InterfaceC39271tO
    public final /* bridge */ /* synthetic */ Collection A6y() {
        C39141tB c39141tB = new C39141tB(this);
        A01(c39141tB, this.A02);
        return Collections.unmodifiableList(c39141tB.A00);
    }

    @Override // X.InterfaceC39271tO
    public final C39331tU A9G(Object obj, String str) {
        C12060fs.A0P(str, 0);
        File fileA02 = A02(str);
        if (!fileA02.exists()) {
            return null;
        }
        fileA02.setLastModified(System.currentTimeMillis());
        return new C39331tU(fileA02);
    }

    @Override // X.InterfaceC39271tO
    public final C39161tD ABA(Object obj, String str) throws IOException {
        C12060fs.A0P(str, 0);
        File file = new File(A00(this, str));
        if (!file.exists()) {
            try {
                AbstractC39091t2.A00(file);
            } catch (C1t3 | IOException e) {
                throw e;
            }
        }
        File fileCreateTempFile = File.createTempFile(AbstractC10410d4.A0G(str, "."), ".tmp", file);
        C12060fs.A0O(fileCreateTempFile);
        return new C39161tD(this, fileCreateTempFile, str);
    }

    @Override // X.InterfaceC39271tO
    public final boolean ABa() {
        return this.A04;
    }

    @Override // X.InterfaceC39271tO
    public final void AJ0() {
        A01(new InterfaceC39381tZ() { // from class: X.1tA
            public boolean A00;

            @Override // X.InterfaceC39381tZ
            public final void AIh(File file) {
                C39121t9 c39121t9 = this.A01;
                if (!c39121t9.A01.equals(file) && !this.A00) {
                    C12060fs.A0O(file);
                    file.delete();
                }
                if (this.A00 && C12060fs.areEqual(file, c39121t9.A02)) {
                    this.A00 = false;
                }
            }

            @Override // X.InterfaceC39381tZ
            public final void AIi(File file) {
                if (this.A00 || !C12060fs.areEqual(file, this.A01.A02)) {
                    return;
                }
                this.A00 = true;
            }

            /* JADX WARN: Removed duplicated region for block: B:10:0x0034 A[PHI: r4
  0x0034: PHI (r4v1 java.lang.String) = (r4v0 java.lang.String), (r4v3 java.lang.String) binds: [B:7:0x002a, B:9:0x0032] A[DONT_GENERATE, DONT_INLINE]] */
            /* JADX WARN: Removed duplicated region for block: B:17:0x0063  */
            @Override // X.InterfaceC39381tZ
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AOD(java.io.File r10) {
                /*
                    r9 = this;
                    boolean r0 = r9.A00
                    if (r0 == 0) goto L7d
                    X.1t9 r6 = r9.A01
                    X.C12060fs.A0O(r10)
                    r5 = 0
                    java.lang.String r8 = r10.getName()
                    X.C12060fs.A0O(r8)
                    r7 = 46
                    int r0 = r8.length()
                    int r0 = r0 + (-1)
                    int r2 = X.AbstractC11310eY.A02(r8, r7, r0)
                    if (r2 <= 0) goto L7d
                    java.lang.String r1 = r8.substring(r2)
                    java.lang.String r4 = ".cnt"
                    r3 = r4
                    boolean r0 = r4.equals(r1)
                    if (r0 != 0) goto L34
                    java.lang.String r4 = ".tmp"
                    boolean r0 = r4.equals(r1)
                    if (r0 == 0) goto L7d
                L34:
                    java.lang.String r1 = r8.substring(r5, r2)
                    java.lang.String r2 = ".tmp"
                    boolean r0 = r4.equals(r2)
                    if (r0 == 0) goto L50
                    int r0 = r1.length()
                    int r0 = r0 + (-1)
                    int r0 = X.AbstractC11310eY.A02(r1, r7, r0)
                    if (r0 <= 0) goto L7d
                    java.lang.String r1 = r1.substring(r5, r0)
                L50:
                    java.lang.String r0 = X.C39121t9.A00(r6, r1)
                    java.io.File r1 = new java.io.File
                    r1.<init>(r0)
                    java.io.File r0 = r10.getParentFile()
                    boolean r0 = r1.equals(r0)
                    if (r0 == 0) goto L7d
                    r0 = 0
                    if (r4 != r2) goto L76
                    long r4 = r10.lastModified()
                    long r2 = java.lang.System.currentTimeMillis()
                    long r0 = X.C39121t9.A05
                    long r2 = r2 - r0
                    int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
                    if (r0 <= 0) goto L7d
                    return
                L76:
                    if (r4 != r3) goto L79
                    r0 = 1
                L79:
                    X.AbstractC28951ad.A05(r0)
                    return
                L7d:
                    X.C12060fs.A0O(r10)
                    r10.delete()
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C39131tA.AOD(java.io.File):void");
            }
        }, this.A01);
    }

    @Override // X.InterfaceC39271tO
    public final long AKB(C39151tC c39151tC) {
        C12060fs.A0P(c39151tC, 0);
        File file = c39151tC.A02.A00;
        if (!file.exists()) {
            return 0L;
        }
        long length = file.length();
        if (file.delete()) {
            return length;
        }
        return -1L;
    }

    @Override // X.InterfaceC39271tO
    public final long AKC(String str) {
        C12060fs.A0P(str, 0);
        File fileA02 = A02(str);
        if (!fileA02.exists()) {
            return 0L;
        }
        long length = fileA02.length();
        if (fileA02.delete()) {
            return length;
        }
        return -1L;
    }
}
