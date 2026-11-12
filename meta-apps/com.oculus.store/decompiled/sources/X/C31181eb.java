package X;

/* renamed from: X.1eb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31181eb<T> implements InterfaceC21110y8<T> {
    public final C2O1<T, Object> A00;
    public final C2O2<Object, Object, Boolean> A01;
    public final InterfaceC21110y8<T> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0y8<+TT;>;LX/2O1<-TT;+Ljava/lang/Object;>;LX/2O2<Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Boolean;>;)V */
    public C31181eb(C2O1 c2o1, C2O2 c2o2, InterfaceC21110y8 interfaceC21110y8) {
        this.A02 = interfaceC21110y8;
        this.A00 = c2o1;
        this.A01 = c2o2;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC21110y8
    public final Object A2g(InterfaceC17170qF interfaceC17170qF, InterfaceC21250yO interfaceC21250yO) {
        C09790bo c09790bo = new C09790bo();
        c09790bo.element = (T) AbstractC31211ee.A00;
        Object objA2g = this.A02.A2g(interfaceC17170qF, new C52652gI(c09790bo, interfaceC21250yO, this, 1));
        return objA2g != EnumC11810fP.A02 ? C2RN.A00 : objA2g;
    }
}
