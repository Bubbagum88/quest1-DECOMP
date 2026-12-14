package X;

import android.os.Environment;
import java.io.File;
import java.io.IOException;
import java.util.Collection;
import java.util.Collections;
import java.util.concurrent.TimeUnit;

/* renamed from: X.14m, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14m implements InterfaceC147814j {
    public static final long A04 = TimeUnit.MINUTES.toMillis(30);
    public final File A00;
    public final File A01;
    public final AnonymousClass159 A02;
    public final boolean A03;

    public C14m(AnonymousClass159 anonymousClass159, File file) {
        this.A00 = file;
        boolean z = false;
        try {
            File externalStorageDirectory = Environment.getExternalStorageDirectory();
            if (externalStorageDirectory != null) {
                z = file.getCanonicalPath().contains(externalStorageDirectory.toString());
            }
        } catch (IOException | Exception unused) {
        }
        this.A03 = z;
        this.A01 = new File(file, String.format(null, "%s.ols%d.%d", C06910gm.A1Z("v2", 100, 1)));
        this.A02 = anonymousClass159;
        File file2 = this.A00;
        if (file2.exists()) {
            if (this.A01.exists()) {
                return;
            } else {
                C0Fm.A00(file2);
            }
        }
        try {
            C148314s.A00(this.A01);
        } catch (AnonymousClass152 unused2) {
        }
    }

    public final File A02(String str) {
        String valueOf = String.valueOf(Math.abs(str.hashCode() % 100));
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A01);
        String str2 = File.separator;
        A0e.append(str2);
        return new File(C000200j.A0J(AnonymousClass000.A0P(valueOf, A0e), str2, str, ".cnt"));
    }

    @Override // X.InterfaceC147814j
    public final /* bridge */ /* synthetic */ Collection A2u() {
        C148214q c148214q = new C148214q(this);
        A01(c148214q, this.A01);
        return Collections.unmodifiableList(c148214q.A00);
    }

    @Override // X.InterfaceC147814j
    public final AnonymousClass150 A4V(Object obj, String str) {
        String valueOf = String.valueOf(Math.abs(str.hashCode() % 100));
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A01);
        A0e.append(File.separator);
        File file = new File(AnonymousClass000.A0P(valueOf, A0e));
        if (!file.exists()) {
            try {
                C148314s.A00(file);
            } catch (AnonymousClass152 | IOException e) {
                throw e;
            }
        }
        return new AnonymousClass150(this, File.createTempFile(C000200j.A0E(str, "."), ".tmp", file), str);
    }

    @Override // X.InterfaceC147814j
    public final void A6m() {
        A01(new InterfaceC01610Fn() { // from class: X.14o
            public boolean A00;

            @Override // X.InterfaceC01610Fn
            public final void A6h(File file) {
                C14m c14m = C14m.this;
                if (!c14m.A00.equals(file) && !this.A00) {
                    file.delete();
                }
                if (this.A00 && file.equals(c14m.A01)) {
                    this.A00 = false;
                }
            }

            @Override // X.InterfaceC01610Fn
            public final void A6i(File file) {
                if (this.A00 || !file.equals(C14m.this.A01)) {
                    return;
                }
                this.A00 = true;
            }

            @Override // X.InterfaceC01610Fn
            public final void A8U(File file) {
                if (this.A00) {
                    C148614v A00 = C14m.A00(C14m.this, file);
                    if (A00 != null) {
                        String str = A00.A01;
                        if (str != ".tmp") {
                            C0G7.A05(str == ".cnt");
                            return;
                        } else if (file.lastModified() > System.currentTimeMillis() - C14m.A04) {
                            return;
                        }
                    }
                }
                file.delete();
            }
        }, this.A00);
    }

    @Override // X.InterfaceC147814j
    public final long A71(C148014l c148014l) {
        File file = c148014l.A02.A00;
        if (!file.exists()) {
            return 0L;
        }
        long length = file.length();
        if (file.delete()) {
            return length;
        }
        return -1L;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001f, code lost:
    
        if (".tmp".equals(r1) != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C148614v A00(X.C14m r8, java.io.File r9) {
        /*
            java.lang.String r7 = r9.getName()
            r6 = 46
            int r3 = r7.lastIndexOf(r6)
            r5 = 0
            if (r3 <= 0) goto L70
            java.lang.String r1 = r7.substring(r3)
            java.lang.String r4 = ".cnt"
            boolean r0 = r4.equals(r1)
            if (r0 != 0) goto L21
            java.lang.String r4 = ".tmp"
            boolean r0 = r4.equals(r1)
            if (r0 == 0) goto L70
        L21:
            r2 = 0
            java.lang.String r1 = r7.substring(r2, r3)
            java.lang.String r0 = ".tmp"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L38
            int r0 = r1.lastIndexOf(r6)
            if (r0 <= 0) goto L70
            java.lang.String r1 = r1.substring(r2, r0)
        L38:
            X.14v r3 = new X.14v
            r3.<init>(r4, r1)
            java.lang.String r0 = r3.A00
            int r0 = r0.hashCode()
            int r0 = r0 % 100
            int r0 = java.lang.Math.abs(r0)
            java.lang.String r2 = java.lang.String.valueOf(r0)
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()
            java.io.File r0 = r8.A01
            r1.append(r0)
            java.lang.String r0 = java.io.File.separator
            r1.append(r0)
            java.lang.String r0 = X.AnonymousClass000.A0P(r2, r1)
            java.io.File r1 = new java.io.File
            r1.<init>(r0)
            java.io.File r0 = r9.getParentFile()
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L6f
            return r5
        L6f:
            return r3
        L70:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14m.A00(X.14m, java.io.File):X.14v");
    }

    public static void A01(InterfaceC01610Fn interfaceC01610Fn, File file) {
        interfaceC01610Fn.A6i(file);
        File[] listFiles = file.listFiles();
        if (listFiles != null) {
            for (File file2 : listFiles) {
                if (file2.isDirectory()) {
                    A01(interfaceC01610Fn, file2);
                } else {
                    interfaceC01610Fn.A8U(file2);
                }
            }
        }
        interfaceC01610Fn.A6h(file);
    }

    @Override // X.InterfaceC147814j
    public final boolean A1o(Object obj, String str) {
        return A02(str).exists();
    }

    @Override // X.InterfaceC147814j
    public final C14Q A3X(Object obj, String str) {
        File A02 = A02(str);
        if (!A02.exists()) {
            return null;
        }
        A02.setLastModified(System.currentTimeMillis());
        return new C14Q(A02);
    }

    @Override // X.InterfaceC147814j
    public final boolean A4d() {
        return this.A03;
    }
}
