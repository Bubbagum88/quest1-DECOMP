package X;

import java.util.Collections;
import java.util.Map;

/* renamed from: X.1cP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29971cP {
    public static final C30121cf A06 = new C30121cf(null);
    public final C30491dL A00;
    public final C30601dW A01;
    public final C30621dY A02;
    public final InterfaceC30571dT A03;
    public final Map<C30121cf, InterfaceC30171ck> A04;
    public final InterfaceC17660rC<AbstractC30421dE> A05;

    public C29971cP(C30491dL c30491dL, C30601dW c30601dW, C30621dY c30621dY, InterfaceC30571dT interfaceC30571dT) {
        C29T c29t = new C29T(2);
        Map<C30121cf, InterfaceC30171ck> mapSynchronizedMap = Collections.synchronizedMap(AnonymousClass000.A0w());
        this.A04 = mapSynchronizedMap;
        this.A02 = c30621dY;
        this.A00 = c30491dL;
        this.A05 = c29t;
        this.A03 = interfaceC30571dT;
        C30121cf c30121cf = A06;
        mapSynchronizedMap.put(c30121cf, new C29891cH(c30491dL, c30601dW, c30621dY, c30121cf, interfaceC30571dT, (AbstractC30421dE) c29t.get()));
        this.A01 = c30601dW;
    }
}
