package X;

/* renamed from: X.0zM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13460zM extends AbstractC12810y6 {
    public long A00;
    public C13710zm A01;
    public boolean A02;

    public abstract void A05();

    public final void A04() {
        long j = this.A00 - 4294967296L;
        this.A00 = j;
        if (j > 0 || !this.A02) {
            return;
        }
        A05();
    }

    public final void A06(AbstractC13280z4 abstractC13280z4) {
        C13710zm c13710zm = this.A01;
        if (c13710zm == null) {
            c13710zm = new C13710zm();
            this.A01 = c13710zm;
        }
        Object[] objArr = c13710zm.A02;
        int i = c13710zm.A01;
        objArr[i] = abstractC13280z4;
        int length = objArr.length;
        int i2 = (length - 1) & (i + 1);
        c13710zm.A01 = i2;
        int i3 = c13710zm.A00;
        if (i2 == i3) {
            Object[] objArr2 = new Object[length << 1];
            System.arraycopy(objArr, i3, objArr2, 0, length - i3);
            Object[] objArr3 = c13710zm.A02;
            int length2 = objArr3.length;
            int i4 = c13710zm.A00;
            System.arraycopy(objArr3, 0, objArr2, length2 - i4, i4);
            c13710zm.A02 = objArr2;
            c13710zm.A00 = 0;
            c13710zm.A01 = length;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r2v0 */
    public final boolean A07() {
        C13710zm c13710zm = this.A01;
        if (c13710zm == null) {
            return false;
        }
        int i = c13710zm.A00;
        AbstractC13280z4 abstractC13280z4 = null;
        if (i != c13710zm.A01) {
            ?? r0 = c13710zm.A02;
            ?? r2 = r0[i];
            r0[i] = 0;
            c13710zm.A00 = (i + 1) & (r0.length - 1);
            if (r2 == 0) {
                throw AnonymousClass000.A0I("null cannot be cast to non-null type T of kotlinx.coroutines.internal.ArrayQueue");
            }
            abstractC13280z4 = r2;
        }
        AbstractC13280z4 abstractC13280z42 = abstractC13280z4;
        if (abstractC13280z42 == null) {
            return false;
        }
        abstractC13280z42.run();
        return true;
    }
}
