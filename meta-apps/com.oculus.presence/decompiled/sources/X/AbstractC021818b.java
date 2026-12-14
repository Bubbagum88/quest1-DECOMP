package X;

import kotlin.collections.ArraysKt___ArraysJvmKt;

/* renamed from: X.18b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC021818b extends C18O {
    public long A00;
    public C19Q A01;
    public boolean A02;

    /* JADX WARN: Code restructure failed: missing block: B:55:0x00a3, code lost:
    
        if (((int) ((1073741823 & r3) >> 0)) == ((int) ((r3 & 1152921503533105152L) >> 30))) goto L53;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A05() {
        /*
            Method dump skipped, instructions count: 210
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC021818b.A05():long");
    }

    public abstract void A06();

    public final void A07(C18I c18i) {
        C19Q c19q = this.A01;
        if (c19q == null) {
            c19q = new C19Q();
            this.A01 = c19q;
        }
        Object[] objArr = c19q.A02;
        int i = c19q.A01;
        objArr[i] = c18i;
        int length = objArr.length;
        int i2 = (length - 1) & (i + 1);
        c19q.A01 = i2;
        int i3 = c19q.A00;
        if (i2 == i3) {
            Object[] objArr2 = new Object[length << 1];
            ArraysKt___ArraysJvmKt.copyInto(objArr, objArr2, 0, i3, length);
            Object[] objArr3 = c19q.A02;
            int length2 = objArr3.length;
            int i4 = c19q.A00;
            ArraysKt___ArraysJvmKt.copyInto(objArr3, objArr2, length2 - i4, 0, i4);
            c19q.A02 = objArr2;
            c19q.A00 = 0;
            c19q.A01 = length;
        }
    }

    public final void A08(boolean z) {
        long j = this.A00 - (z ? 4294967296L : 1L);
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A06();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r2v0 */
    public final boolean A09() {
        C19Q c19q = this.A01;
        if (c19q == null) {
            return false;
        }
        int i = c19q.A00;
        C18I c18i = null;
        if (i != c19q.A01) {
            ?? r0 = c19q.A02;
            ?? r2 = r0[i];
            r0[i] = 0;
            c19q.A00 = (i + 1) & (r0.length - 1);
            if (r2 == 0) {
                throw AnonymousClass001.A0l("null cannot be cast to non-null type T of kotlinx.coroutines.internal.ArrayQueue");
            }
            c18i = r2;
        }
        C18I c18i2 = c18i;
        if (c18i2 == null) {
            return false;
        }
        c18i2.run();
        return true;
    }
}
