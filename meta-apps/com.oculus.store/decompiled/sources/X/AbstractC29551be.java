package X;

/* renamed from: X.1be, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29551be {
    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/2O2<-TR;-LX/0qF<-TT;>;+Ljava/lang/Object;>;TR;LX/0qF<-TT;>;)Ljava/lang/Object; */
    public static final Object A00(Object obj, final InterfaceC17170qF interfaceC17170qF, C2O2 c2o2) {
        C12060fs.A0P(c2o2, 0);
        final InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
        AbstractC31141eW abstractC31141eW = interfaceC31911fwA6G == C31781fj.A00 ? new AbstractC29501bY(interfaceC17170qF) { // from class: X.1bc
        } : new AbstractC31431f0(interfaceC17170qF, interfaceC31911fwA6G) { // from class: X.1bf
        };
        C1IH.A01(c2o2, 2);
        return c2o2.ABF(obj, abstractC31141eW);
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;T:Ljava/lang/Object;>(LX/2O2<-TR;-LX/0qF<-TT;>;+Ljava/lang/Object;>;TR;LX/0qF<-TT;>;)LX/0qF<LX/2RN;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public static final InterfaceC17170qF A01(Object obj, InterfaceC17170qF interfaceC17170qF, C2O2 c2o2) {
        C12060fs.A0P(c2o2, 0);
        if (c2o2 instanceof AbstractC31141eW) {
            return ((AbstractC31141eW) c2o2).A03(obj, interfaceC17170qF);
        }
        InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
        return interfaceC31911fwA6G == C31781fj.A00 ? new C29541bd(obj, interfaceC17170qF, c2o2) : new C25051Go(obj, interfaceC17170qF, interfaceC31911fwA6G, c2o2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> InterfaceC17170qF<T> A02(InterfaceC17170qF<? super T> interfaceC17170qF) {
        AbstractC31431f0 abstractC31431f0;
        C12060fs.A0P(interfaceC17170qF, 0);
        if (!(interfaceC17170qF instanceof AbstractC31431f0) || (abstractC31431f0 = (AbstractC31431f0) interfaceC17170qF) == null) {
            return interfaceC17170qF;
        }
        C32011g7 c32011g7 = (InterfaceC17170qF<T>) abstractC31431f0.A00;
        if (c32011g7 == null) {
            InterfaceC32511gx interfaceC32511gx = (InterfaceC32511gx) abstractC31431f0.A6G().A5E(InterfaceC32511gx.A00);
            c32011g7 = interfaceC32511gx != null ? new C32011g7(abstractC31431f0, (AbstractC32091gH) interfaceC32511gx) : abstractC31431f0;
            abstractC31431f0.A00 = c32011g7;
        }
        return c32011g7;
    }
}
