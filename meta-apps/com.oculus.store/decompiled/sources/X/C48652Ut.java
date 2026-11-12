package X;

import java.nio.charset.Charset;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.2Ut, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48652Ut {
    public static final C48652Ut A02 = new C48652Ut();
    public final ConcurrentMap<Class<?>, C2V5<?>> A00 = new ConcurrentHashMap();
    public final C2VA A01 = new C2VA();

    public final <T> C2V5<T> A00(Class<T> messageType) {
        boolean z;
        C48842Vn c48842Vn;
        AbstractC14990ln abstractC14990ln;
        C48832Vm<?, ?> c48832Vm;
        C48862Vp<?> c48862Vp;
        C48852Vo c48852Vo;
        final C48832Vm<?, ?> c48832Vm2;
        final C48862Vp<?> c48862Vp2;
        Class<?> cls;
        Charset charset = AbstractC41651zE.A04;
        if (messageType == null) {
            throw new NullPointerException("messageType");
        }
        ConcurrentMap<Class<?>, C2V5<?>> concurrentMap = this.A00;
        C2V5<T> c2v5A01 = (C2V5) concurrentMap.get(messageType);
        if (c2v5A01 == null) {
            C2VA c2va = this.A01;
            C48832Vm<?, ?> c48832Vm3 = AbstractC48582Um.A01;
            if (!AbstractC48622Uq.class.isAssignableFrom(messageType) && (cls = AbstractC48582Um.A02) != null && !cls.isAssignableFrom(messageType)) {
                throw new IllegalArgumentException("Message classes must extend GeneratedMessageV3 or GeneratedMessageLite");
            }
            C2V6 c2v6ACk = c2va.A00.ACk(messageType);
            int i = c2v6ACk.A00;
            int i2 = i & 2;
            boolean zIsAssignableFrom = AbstractC48622Uq.class.isAssignableFrom(messageType);
            if (i2 == 2) {
                if (zIsAssignableFrom) {
                    c48832Vm2 = AbstractC48582Um.A01;
                    c48862Vp2 = C2VD.A01;
                } else {
                    c48832Vm2 = AbstractC48582Um.A00;
                    c48862Vp2 = C2VD.A00;
                    if (c48862Vp2 == null) {
                        throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                    }
                }
                final InterfaceC41761zP interfaceC41761zP = c2v6ACk.A01;
                c2v5A01 = new C2V5<T>(c48862Vp2, interfaceC41761zP, c48832Vm2) { // from class: X.2Ur
                    public final C48862Vp<?> A00;
                    public final InterfaceC41761zP A01;
                    public final C48832Vm<?, ?> A02;

                    /* JADX WARN: Incorrect types in method signature: (LX/2Vm<**>;LX/2Vp<*>;LX/1zP;)V */
                    {
                        this.A02 = c48832Vm2;
                        this.A00 = c48862Vp2;
                        this.A01 = interfaceC41761zP;
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.C2V5
                    public final boolean A4d(T t, T t2) {
                        return AnonymousClass002.A1M(((AbstractC48622Uq) t).A01.equals(((AbstractC48622Uq) t2).A01) ? 1 : 0);
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.C2V5
                    public final int A9g(T message) {
                        C2UJ c2uj = ((AbstractC48622Uq) message).A01;
                        int iA00 = c2uj.A01;
                        if (iA00 == -1) {
                            iA00 = 0;
                            for (int i3 = 0; i3 < c2uj.A00; i3++) {
                                int i4 = c2uj.A03[i3] >>> 3;
                                AbstractC41591z8 abstractC41591z8 = (AbstractC41591z8) c2uj.A04[i3];
                                int iA002 = 2 + C2UI.A00(i4) + 1;
                                int iA03 = C2UX.A03(3);
                                int iA003 = abstractC41591z8.A00();
                                iA00 += iA002 + iA03 + C2UI.A00(iA003) + iA003;
                            }
                            c2uj.A01 = iA00;
                        }
                        return iA00;
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.C2V5
                    public final int AAt(T message) {
                        return ((AbstractC48622Uq) message).A01.hashCode();
                    }

                    @Override // X.C2V5
                    public final boolean ABd(T message) {
                        throw AnonymousClass000.A0a("extensions");
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // X.C2V5
                    public final void ACV(T message) {
                        C2UJ c2uj = ((AbstractC48622Uq) message).A01;
                        if (c2uj.A02) {
                            c2uj.A02 = false;
                        }
                        throw AnonymousClass000.A0a("extensions");
                    }

                    @Override // X.C2V5
                    public final void ACg(T message, T other) {
                        AbstractC48582Um.A00(message, other);
                    }

                    /* JADX WARN: Incorrect return type in method signature: ()TT; */
                    @Override // X.C2V5
                    public final AbstractC48622Uq ACu() {
                        InterfaceC41761zP interfaceC41761zP2 = this.A01;
                        boolean z2 = interfaceC41761zP2 instanceof AbstractC48622Uq;
                        AbstractC48622Uq abstractC48622Uq = (AbstractC48622Uq) interfaceC41761zP2;
                        if (z2) {
                            return (AbstractC48622Uq) abstractC48622Uq.A03(C1VU.A0N);
                        }
                        C2V1 c2v1 = (C2V1) abstractC48622Uq.A03(C1VU.A0W);
                        MessageType messagetype = c2v1.A00;
                        if (AnonymousClass002.A1I(messagetype.A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK)) {
                            messagetype.A04();
                        }
                        return c2v1.A00;
                    }

                    @Override // X.C2V5
                    public final void AOY(C2V3 message, Object writer) {
                        throw AnonymousClass000.A0a("extensions");
                    }
                };
            } else {
                int iIntValue = ((i & 1) != 0 ? C1VU.A00 : (i & 4) == 4 ? C1VU.A0C : C1VU.A01).intValue();
                if (zIsAssignableFrom) {
                    z = iIntValue != 1;
                    c48842Vn = C2VO.A01;
                    abstractC14990ln = AbstractC14990ln.A01;
                    c48832Vm = AbstractC48582Um.A01;
                    c48862Vp = z ? C2VD.A01 : null;
                    c48852Vo = C2VP.A01;
                } else {
                    z = iIntValue != 1;
                    c48842Vn = C2VO.A00;
                    abstractC14990ln = AbstractC14990ln.A00;
                    c48832Vm = AbstractC48582Um.A00;
                    if (z) {
                        c48862Vp = C2VD.A00;
                        if (c48862Vp == null) {
                            throw new IllegalStateException("Protobuf runtime is not correctly loaded.");
                        }
                    } else {
                        c48862Vp = null;
                    }
                    c48852Vo = C2VP.A00;
                }
                c2v5A01 = C48552Uj.A01(c48862Vp, abstractC14990ln, c48852Vo, c48842Vn, c2v6ACk, c48832Vm);
            }
            C2V5<T> c2v5 = (C2V5) concurrentMap.putIfAbsent(messageType, c2v5A01);
            if (c2v5 != null) {
                return c2v5;
            }
        }
        return c2v5A01;
    }
}
