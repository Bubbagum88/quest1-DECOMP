package kotlin;

import com.oculus.library.database.contract.LibraryDBContract;

/* renamed from: X.2U6, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2U6 extends C2TU {
    @Override // kotlin.C2TS
    public final String A00() {
        int i;
        if (this instanceof C11492Tz) {
            long j = ((C11492Tz) this).A00;
            if (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) {
                return Long.toString(j);
            }
            i = (int) j;
        } else {
            if (!(this instanceof C2U0)) {
                return this instanceof C2U3 ? Double.toString(((C2U3) this).A00) : this instanceof C11482Ty ? ((C11482Ty) this).A00.toString() : ((C2U4) this).A00.toString();
            }
            i = ((C2U0) this).A00;
        }
        String[] strArr = C05210gu.A00;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = C05210gu.A01;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }
}
