package X;

import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* renamed from: X.0Do, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Do extends C0QB {
    public final ZipEntry A00;
    public final ZipFile A01;
    public final C0Dq[] A02;
    public final /* synthetic */ C03I A03;

    /* JADX WARN: Removed duplicated region for block: B:23:0x007f A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00e1 A[ADDED_TO_REGION, EDGE_INSN: B:66:0x00e1->B:63:0x00e1 BREAK  A[LOOP:0: B:9:0x0048->B:48:0x0048], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0Do(X.C05m r18, X.C03I r19) {
        /*
            Method dump skipped, instructions count: 323
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Do.<init>(X.05m, X.03I):void");
    }

    @Override // X.C0QB
    public final C0QG A00() {
        return new C0QG(this.A02);
    }

    @Override // X.C0QB
    public final C0QC A01() {
        return this.A00 == null ? new C0QC() { // from class: X.0Dn
            @Override // X.C0QC
            public final boolean A01() {
                return false;
            }

            @Override // X.C0QC
            public final C0QE A00() {
                throw new AssertionError();
            }
        } : new C0Dp(this);
    }

    @Override // X.C0QB, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }
}
