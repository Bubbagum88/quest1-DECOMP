package X;

import com.oculus.library.database.contract.LibraryDBContract;

/* renamed from: X.1DU, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1DU extends C1DL {
    @Override // X.C0eG
    public final Number A02() {
        return this instanceof C1DW ? Long.valueOf(((C1DW) this).A00) : this instanceof C1DV ? Integer.valueOf(((C1DV) this).A00) : this instanceof C1DY ? Double.valueOf(((C1DY) this).A00) : this instanceof C1DZ ? ((C1DZ) this).A00 : ((C1DX) this).A00;
    }

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A07;
    }

    @Override // X.C0eG
    public final String A06() {
        int i;
        if (this instanceof C1DW) {
            long j = ((C1DW) this).A00;
            if (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) {
                return Long.toString(j);
            }
            i = (int) j;
        } else {
            if (!(this instanceof C1DV)) {
                return this instanceof C1DY ? Double.toString(((C1DY) this).A00) : this instanceof C1DZ ? ((C1DZ) this).A00.toString() : ((C1DX) this).A00.toString();
            }
            i = ((C1DV) this).A00;
        }
        String[] strArr = C01680vv.A00;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C01680vv.A01;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }
}
