package X;

/* renamed from: X.1Ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25211Ho {
    public final void A00() {
        if (this instanceof C50652bl) {
            C50652bl c50652bl = (C50652bl) this;
            InterfaceC50702bq interfaceC50702bq = c50652bl.A02;
            long j = c50652bl.A00;
            interfaceC50702bq.A53(c50652bl.A01, c50652bl.A03, j);
        }
    }

    public final void A01(Object obj, String str) {
        if (this instanceof C50652bl) {
            C50692bp c50692bp = ((C50652bl) this).A01;
            String strValueOf = String.valueOf(obj);
            String[] strArr = c50692bp.A01;
            int length = strArr.length;
            int i = c50692bp.A00;
            if (length - i < 2) {
                String[] strArr2 = new String[length * 2];
                c50692bp.A01 = strArr2;
                System.arraycopy(strArr, 0, strArr2, 0, i);
            }
            String[] strArr3 = c50692bp.A01;
            int i2 = c50692bp.A00;
            int i3 = i2 + 1;
            c50692bp.A00 = i3;
            strArr3[i2] = str;
            c50692bp.A00 = i2 + 2;
            strArr3[i3] = strValueOf;
        }
    }
}
