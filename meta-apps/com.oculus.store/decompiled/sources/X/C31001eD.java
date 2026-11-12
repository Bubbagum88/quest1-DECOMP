package X;

/* renamed from: X.1eD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C31001eD<T> extends AbstractC30971e9<T> {
    public final C2O2<InterfaceC31061eM<? super T>, InterfaceC17170qF<? super C2RN>, Object> A00;

    public C31001eD(Integer num, InterfaceC31911fw interfaceC31911fw, C2O2 c2o2, int i) {
        super(num, interfaceC31911fw, i);
        this.A00 = c2o2;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1eM<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    @Override // X.AbstractC30971e9
    public Object A00(InterfaceC17170qF interfaceC17170qF, InterfaceC31061eM interfaceC31061eM) {
        Object objABF = this.A00.ABF(interfaceC31061eM, interfaceC17170qF);
        return objABF != EnumC11810fP.A02 ? C2RN.A00 : objABF;
    }

    @Override // X.AbstractC30971e9
    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("block[");
        sbA0o.append(this.A00);
        sbA0o.append("] -> ");
        return AnonymousClass000.A0i(super.toString(), sbA0o);
    }
}
