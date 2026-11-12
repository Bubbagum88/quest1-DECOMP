package X;

import android.util.SparseIntArray;

/* renamed from: X.1uW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39911uW extends AbstractC39881uT<InterfaceC39951ua> {
    public final int[] A00;

    public AbstractC39911uW(InterfaceC40001uf interfaceC40001uf, C44862Cf c44862Cf, C2SY c2sy) {
        super(interfaceC40001uf, c44862Cf, c2sy);
        SparseIntArray sparseIntArray = c44862Cf.A01;
        this.A00 = new int[sparseIntArray.size()];
        int i = 0;
        while (true) {
            int[] iArr = this.A00;
            if (i >= iArr.length) {
                this.A01.AJw(this);
                return;
            } else {
                iArr[i] = sparseIntArray.keyAt(i);
                i++;
            }
        }
    }

    @Override // X.AbstractC39881uT
    public final int A01(int i) {
        if (i <= 0) {
            Integer numValueOf = Integer.valueOf(i);
            StringBuilder sb = new StringBuilder("Invalid size: ");
            sb.append(numValueOf);
            throw new C40011ug(sb.toString());
        }
        for (int i2 : this.A00) {
            if (i2 >= i) {
                return i2;
            }
        }
        return i;
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ int A02(InterfaceC39951ua interfaceC39951ua) {
        InterfaceC39951ua interfaceC39951ua2 = interfaceC39951ua;
        interfaceC39951ua2.getClass();
        return interfaceC39951ua2.getSize();
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ boolean A06(InterfaceC39951ua interfaceC39951ua) {
        interfaceC39951ua.getClass();
        return !r2.isClosed();
    }
}
