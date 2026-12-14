package X;

/* renamed from: X.17T, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C17T extends AbstractC137417i {
    @Override // X.C17n
    public final String A00() {
        int i;
        if (this instanceof AnonymousClass168) {
            long j = ((AnonymousClass168) this).A00;
            if (j > 2147483647L || j < -2147483648L) {
                return Long.toString(j);
            }
            i = (int) j;
        } else {
            if (!(this instanceof AnonymousClass169)) {
                return this instanceof C16A ? Double.toString(((C16A) this).A00) : this instanceof C16u ? ((C16u) this).A00.toString() : ((AnonymousClass174) this).A00.toString();
            }
            i = ((AnonymousClass169) this).A00;
        }
        String[] strArr = C12660zU.A02;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C12660zU.A03;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }
}
