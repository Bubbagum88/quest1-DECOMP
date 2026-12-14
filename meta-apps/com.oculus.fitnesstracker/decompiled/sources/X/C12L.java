package X;

/* renamed from: X.12L, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12L extends AnonymousClass126 {
    public int A00;
    public AbstractC11280sE A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public final C13L A05;
    public final C13J A06;
    public final InterfaceC01840Ib A07;
    public final /* synthetic */ AnonymousClass132 A08;

    public static void A00(AbstractC11280sE abstractC11280sE, C12L c12l, int i) {
        boolean z;
        if ((i & 1) != 1) {
            synchronized (c12l) {
                z = c12l.A02;
            }
            if (z) {
                return;
            }
        } else if (!A01(c12l)) {
            return;
        }
        AnonymousClass126.A03(c12l, abstractC11280sE, i);
    }

    public static boolean A01(C12L c12l) {
        synchronized (c12l) {
            if (c12l.A02) {
                return false;
            }
            AbstractC11280sE abstractC11280sE = c12l.A01;
            c12l.A01 = null;
            c12l.A02 = true;
            AbstractC11280sE.A02(abstractC11280sE);
            return true;
        }
    }

    public static synchronized boolean A02(C12L c12l) {
        boolean z;
        synchronized (c12l) {
            if (c12l.A02 || !c12l.A03 || c12l.A04 || !AbstractC11280sE.A03(c12l.A01)) {
                z = false;
            } else {
                z = true;
                c12l.A04 = true;
            }
        }
        return z;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12L(AnonymousClass124 anonymousClass124, C13L c13l, AnonymousClass132 anonymousClass132, C13J c13j, InterfaceC01840Ib interfaceC01840Ib) {
        super(anonymousClass124);
        this.A08 = anonymousClass132;
        this.A01 = null;
        this.A00 = 0;
        this.A03 = false;
        this.A04 = false;
        this.A06 = c13j;
        this.A07 = interfaceC01840Ib;
        this.A05 = c13l;
        C13L.A00(c13l, anonymousClass132, this, 7);
    }
}
