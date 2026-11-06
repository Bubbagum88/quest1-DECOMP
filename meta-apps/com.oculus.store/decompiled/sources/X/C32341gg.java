package X;

/* renamed from: X.1gg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32341gg extends AbstractC32091gH {
    public static final C32341gg A00 = new C32341gg();

    @Override // X.AbstractC32091gH
    public final boolean A03(InterfaceC31911fw interfaceC31911fw) {
        return false;
    }

    @Override // X.AbstractC32091gH
    public final AbstractC32091gH A04(String str, int i) {
        throw AnonymousClass000.A0q("limitedParallelism is not supported for Dispatchers.Unconfined");
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return "Dispatchers.Unconfined";
    }
}
