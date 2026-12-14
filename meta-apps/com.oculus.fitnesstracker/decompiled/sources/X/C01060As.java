package X;

import java.io.File;
import java.io.InputStream;
import java.util.zip.ZipFile;

/* renamed from: X.0As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01060As extends AbstractC05520dE {
    public C0Mc[] A00;
    public final AbstractC01050Ar A01;
    public final File A02;
    public final ZipFile A03;
    public final /* synthetic */ C03b A04;
    public final /* synthetic */ C03b A05;

    public C01060As(C03b c03b, C03b c03b2) {
        this.A04 = c03b;
        this.A05 = c03b;
        this.A03 = new ZipFile(c03b.A00);
        this.A01 = c03b2;
        this.A02 = new File(c03b.A04.getApplicationInfo().nativeLibraryDir);
    }

    @Override // X.AbstractC05520dE
    public final AbstractC05530dF A01() {
        return new AbstractC05530dF() { // from class: X.0Mb
            public int A00;

            @Override // X.AbstractC05530dF
            public final C0dG A00() {
                C01060As c01060As = C01060As.this;
                c01060As.A02();
                C0Mc[] c0McArr = c01060As.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0Mc c0Mc = c0McArr[i];
                InputStream inputStream = c01060As.A03.getInputStream(c0Mc.A01);
                try {
                    return new C0MY(c0Mc, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // X.AbstractC05530dF
            public final boolean A01() {
                C01060As c01060As = C01060As.this;
                c01060As.A02();
                return AnonymousClass001.A0i(this.A00, c01060As.A00.length);
            }
        };
    }

    /* JADX WARN: Code restructure failed: missing block: B:52:0x00d6, code lost:
    
        if (r2.length() != r9.getSize()) goto L29;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0Mc[] A02() {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01060As.A02():X.0Mc[]");
    }

    @Override // X.AbstractC05520dE, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A03.close();
    }

    @Override // X.AbstractC05520dE
    public final C0dH A00() {
        return new C0dH(A02());
    }
}
