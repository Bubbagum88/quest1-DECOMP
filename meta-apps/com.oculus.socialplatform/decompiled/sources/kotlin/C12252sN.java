package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12252sN implements Closeable {

    @GuardedBy("this")
    @VisibleForTesting
    public C2h2<C2sD> A00;
    public final int A01;

    private final synchronized void A00() {
        try {
            if (!C2h2.A02(this.A00)) {
                throw new RuntimeException() { // from class: X.2t5
                };
            }
        } catch (Throwable th) {
        }
    }

    public final synchronized byte A01(int i) {
        A00();
        C1Gc.A1V(AnonymousClass001.A1Q(i));
        C1Gc.A1V(i < this.A01);
        return this.A00.A04().read(i);
    }

    public final synchronized int A02() {
        A00();
        return this.A01;
    }

    public final synchronized void A03(byte[] bArr, int i, int i2, int i3) {
        A00();
        C1Gc.A1V(C1Gd.A1T(i + i3, this.A01));
        this.A00.A04().read(i, bArr, i2, i3);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        C2h2<C2sD> c2h2 = this.A00;
        if (c2h2 != null) {
            c2h2.close();
        }
        this.A00 = null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (r4 > r3.A04().getSize()) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C12252sN(kotlin.C2h2<kotlin.C2sD> r3, int r4) {
        /*
            r2 = this;
            r2.<init>()
            if (r4 < 0) goto L12
            java.lang.Object r0 = r3.A04()
            X.2sD r0 = (kotlin.C2sD) r0
            int r1 = r0.getSize()
            r0 = 1
            if (r4 <= r1) goto L13
        L12:
            r0 = 0
        L13:
            kotlin.C1Gc.A1V(r0)
            X.2h2 r0 = r3.A03()
            r2.A00 = r0
            r2.A01 = r4
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C12252sN.<init>(X.2h2, int):void");
    }
}
