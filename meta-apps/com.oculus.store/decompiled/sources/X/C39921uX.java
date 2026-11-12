package X;

import android.util.SparseIntArray;

/* renamed from: X.1uX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C39921uX extends AbstractC39881uT implements InterfaceC39681u7 {
    public final int[] A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C39921uX(InterfaceC40001uf interfaceC40001uf, C44862Cf c44862Cf, C2SY c2sy) {
        super(interfaceC40001uf, c44862Cf, c2sy);
        C12060fs.A0P(interfaceC40001uf, 0);
        C12060fs.A0P(c44862Cf, 1);
        C12060fs.A0P(c2sy, 2);
        SparseIntArray sparseIntArray = c44862Cf.A01;
        this.A00 = new int[sparseIntArray.size()];
        int size = sparseIntArray.size();
        for (int i = 0; i < size; i++) {
            this.A00[i] = sparseIntArray.keyAt(i);
        }
        this.A01.AJw(this);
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
    public final /* bridge */ /* synthetic */ int A02(Object obj) {
        byte[] bArr = (byte[]) obj;
        C12060fs.A0P(bArr, 0);
        return bArr.length;
    }

    @Override // X.AbstractC39881uT
    public final /* bridge */ /* synthetic */ Object A03(int i) {
        return new byte[i];
    }
}
