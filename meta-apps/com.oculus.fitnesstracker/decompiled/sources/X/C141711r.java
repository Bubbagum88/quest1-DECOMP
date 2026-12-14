package X;

import com.facebook.redex.IDxSupplierShape11S0100000_1;
import com.facebook.redex.IDxVDescriptorShape16S0000000_1;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.11r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C141711r {
    public final int A00;
    public final C14T A01;

    public C141711r(int i) {
        this.A00 = i * ApkUpdateInfoContract.UPDATE_TYPE_FULL;
        IDxVDescriptorShape16S0000000_1 iDxVDescriptorShape16S0000000_1 = new IDxVDescriptorShape16S0000000_1(0);
        this.A01 = new C14T(new IDxSupplierShape11S0100000_1(this, 2), new InterfaceC140210u() { // from class: X.10t
            @Override // X.InterfaceC140210u
            public final double A3u(EnumC139810q enumC139810q) {
                C0U5.A04(enumC139810q, 0);
                return enumC139810q.getSuggestedTrimRatio();
            }
        }, iDxVDescriptorShape16S0000000_1);
    }
}
