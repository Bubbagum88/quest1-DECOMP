package X;

import java.lang.ref.WeakReference;

/* renamed from: X.0eS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11250eS implements InterfaceC06060Pe, InterfaceC11270eU {
    public final C11240eR A00;
    public final C11780fM A01;

    public C11250eS(InterfaceC11790fN interfaceC11790fN, boolean z) {
        this.A00 = new C11240eR(this, z);
        this.A01 = new C11780fM(this, interfaceC11790fN);
    }

    @Override // X.InterfaceC11270eU
    public final void ADu() {
        C11250eS c11250eS;
        C11240eR c11240eR = this.A00;
        C06050Pd<EnumC11260eT> c06050Pd = c11240eR.A01;
        c06050Pd.A03(EnumC11260eT.A02);
        WeakReference<C11250eS> weakReference = c11240eR.A02;
        if ((weakReference == null || (c11250eS = weakReference.get()) == null) && (c11250eS = c11240eR.A00) == null) {
            return;
        }
        c06050Pd.A00(c11250eS);
    }

    @Override // X.InterfaceC11270eU
    public final void AFe() {
        this.A00.A01.A03(EnumC11260eT.A04);
    }

    @Override // X.InterfaceC11270eU
    public final void AGs() {
        this.A00.A01.A02(EnumC11260eT.A05);
    }

    @Override // X.InterfaceC06060Pe
    public final C11780fM getDataStorage() {
        return this.A01;
    }
}
