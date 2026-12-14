package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;

/* renamed from: X.1p9, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1p9 extends C1pL {
    @Override // kotlin.C0qB
    public final Number A02() {
        return this instanceof C1nI ? Long.valueOf(((C1nI) this).A00) : this instanceof C1nJ ? Integer.valueOf(((C1nJ) this).A00) : this instanceof C1pE ? Double.valueOf(((C1pE) this).A00) : this instanceof C1pH ? ((C1pH) this).A00 : ((C1pF) this).A00;
    }

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A06;
    }

    @Override // kotlin.C0qB
    public final String A05() {
        int i;
        if (this instanceof C1nI) {
            long j = ((C1nI) this).A00;
            if (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) {
                return Long.toString(j);
            }
            i = (int) j;
        } else {
            if (!(this instanceof C1nJ)) {
                return this instanceof C1pE ? Double.toString(((C1pE) this).A00) : this instanceof C1pH ? ((C1pH) this).A00.toString() : ((C1pF) this).A00.toString();
            }
            i = ((C1nJ) this).A00;
        }
        String[] strArr = C1AA.A02;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C1AA.A03;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }
}
