package X;

import java.util.List;

/* renamed from: X.0dM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10590dM extends AbstractC10900dr implements InterfaceC10880dp {
    public long A00;
    public InterfaceC10880dp A01;

    @Override // X.AbstractC10900dr
    public final void A02() {
        super.A02();
        this.A01 = null;
    }

    @Override // X.InterfaceC10880dp
    public final List<C10560dJ> A6O(long j) {
        InterfaceC10880dp interfaceC10880dp = this.A01;
        interfaceC10880dp.getClass();
        return interfaceC10880dp.A6O(j - this.A00);
    }

    @Override // X.InterfaceC10880dp
    public final long A74(int i) {
        InterfaceC10880dp interfaceC10880dp = this.A01;
        interfaceC10880dp.getClass();
        return interfaceC10880dp.A74(i) + this.A00;
    }

    @Override // X.InterfaceC10880dp
    public final int A75() {
        InterfaceC10880dp interfaceC10880dp = this.A01;
        interfaceC10880dp.getClass();
        return interfaceC10880dp.A75();
    }

    @Override // X.InterfaceC10880dp
    public final int A8S(long j) {
        InterfaceC10880dp interfaceC10880dp = this.A01;
        interfaceC10880dp.getClass();
        return interfaceC10880dp.A8S(j - this.A00);
    }
}
