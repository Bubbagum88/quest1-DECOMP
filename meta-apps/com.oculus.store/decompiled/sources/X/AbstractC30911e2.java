package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.1e2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC30911e2 {
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/1fw;LX/2O2<-LX/0fN;-LX/0qF<-TT;>;+Ljava/lang/Object;>;LX/0qF<-TT;>;)Ljava/lang/Object; */
    public static final Object A00(InterfaceC17170qF interfaceC17170qF, InterfaceC31911fw interfaceC31911fw, C2O2 c2o2) {
        InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
        InterfaceC31911fw interfaceC31911fwAIe = !((Boolean) interfaceC31911fw.A55(false, new C03980Gx(2))).booleanValue() ? interfaceC31911fwA6G.AIe(interfaceC31911fw) : AbstractC30941e5.A00(interfaceC31911fwA6G, interfaceC31911fw);
        AbstractC17370qf.A02(interfaceC31911fwAIe);
        if (interfaceC31911fwAIe == interfaceC31911fwA6G) {
            C1e0 c1e0 = new C1e0(interfaceC17170qF, interfaceC31911fwAIe);
            return AbstractC30881dy.A00(c1e0, c2o2, c1e0, true);
        }
        C32501gw c32501gw = InterfaceC32511gx.A00;
        if (C12060fs.areEqual(interfaceC31911fwAIe.A5E(c32501gw), interfaceC31911fwA6G.A5E(c32501gw))) {
            C30931e4 c30931e4 = new C30931e4(interfaceC17170qF, interfaceC31911fwAIe);
            InterfaceC31911fw interfaceC31911fw2 = ((AbstractC30901e1) c30931e4).A00;
            Object objA00 = AbstractC32711hK.A00(null, interfaceC31911fw2);
            try {
                return AbstractC30881dy.A00(c30931e4, c2o2, c30931e4, true);
            } finally {
                AbstractC32711hK.A01(objA00, interfaceC31911fw2);
            }
        }
        C30921e3 c30921e3 = new C30921e3(interfaceC17170qF, interfaceC31911fwAIe);
        AbstractC30761dm.A00(c30921e3, c30921e3, c2o2);
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = C30921e3.A00;
        do {
            int i = atomicIntegerFieldUpdater.get(c30921e3);
            if (i != 0) {
                if (i != 2) {
                    throw new IllegalStateException("Already suspended");
                }
                Object objA002 = AbstractC31801fl.A00(AbstractC31711fc.A01.get(c30921e3));
                if (objA002 instanceof C30951e6) {
                    throw ((C30951e6) objA002).A00;
                }
                return objA002;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(c30921e3, 0, 1));
        return EnumC11810fP.A02;
    }

    public static final C17330qb A01(Integer num, InterfaceC31911fw interfaceC31911fw, C2O2 c2o2, InterfaceC11790fN interfaceC11790fN) {
        C17330qb c17330qb = new C17330qb(AbstractC30941e5.A01(interfaceC31911fw, interfaceC11790fN));
        c17330qb.A0R(num, c17330qb, c2o2);
        return c17330qb;
    }

    public static void A02(InterfaceC31911fw interfaceC31911fw, C2O2 c2o2, InterfaceC11790fN interfaceC11790fN) {
        A01(C1VU.A00, interfaceC31911fw, c2o2, interfaceC11790fN);
    }

    public static void A03(C2O2 c2o2, InterfaceC11790fN interfaceC11790fN) {
        A01(C1VU.A00, C31781fj.A00, c2o2, interfaceC11790fN);
    }
}
