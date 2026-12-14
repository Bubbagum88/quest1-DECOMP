package X;

/* renamed from: X.0kW, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0kW extends AbstractC07560kS {
    public long A00;
    public C08410mC A01;
    public boolean A02;

    public abstract void A07();

    /* JADX WARN: Code restructure failed: missing block: B:55:0x00a2, code lost:
    
        if (((int) ((1073741823 & r4) >> 0)) == ((int) ((r4 & 1152921503533105152L) >> 30))) goto L53;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A06() {
        /*
            Method dump skipped, instructions count: 209
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0kW.A06():long");
    }

    public final void A08(AbstractC07540kL abstractC07540kL) {
        C08410mC c08410mC = this.A01;
        if (c08410mC == null) {
            c08410mC = new C08410mC();
            this.A01 = c08410mC;
        }
        Object[] objArr = c08410mC.A02;
        int i = c08410mC.A01;
        objArr[i] = abstractC07540kL;
        int length = objArr.length;
        int i2 = (length - 1) & (i + 1);
        c08410mC.A01 = i2;
        int i3 = c08410mC.A00;
        if (i2 == i3) {
            Object[] objArr2 = new Object[length << 1];
            System.arraycopy(objArr, i3, objArr2, 0, length - i3);
            Object[] objArr3 = c08410mC.A02;
            int length2 = objArr3.length;
            int i4 = c08410mC.A00;
            System.arraycopy(objArr3, 0, objArr2, length2 - i4, i4);
            c08410mC.A02 = objArr2;
            c08410mC.A00 = 0;
            c08410mC.A01 = length;
        }
    }

    public final void A09(boolean z) {
        long j = this.A00 - (z ? 4294967296L : 1L);
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A07();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r2v0 */
    public final boolean A0A() {
        C08410mC c08410mC = this.A01;
        if (c08410mC == null) {
            return false;
        }
        int i = c08410mC.A00;
        AbstractC07540kL abstractC07540kL = null;
        if (i != c08410mC.A01) {
            ?? r0 = c08410mC.A02;
            ?? r2 = r0[i];
            r0[i] = 0;
            c08410mC.A00 = (i + 1) & (r0.length - 1);
            if (r2 == 0) {
                throw AnonymousClass000.A0B("null cannot be cast to non-null type T of kotlinx.coroutines.internal.ArrayQueue");
            }
            abstractC07540kL = r2;
        }
        AbstractC07540kL abstractC07540kL2 = abstractC07540kL;
        if (abstractC07540kL2 == null) {
            return false;
        }
        abstractC07540kL2.run();
        return true;
    }
}
