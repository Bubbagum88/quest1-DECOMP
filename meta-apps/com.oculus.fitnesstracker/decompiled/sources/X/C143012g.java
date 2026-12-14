package X;

/* renamed from: X.12g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C143012g implements InterfaceC147113y {
    public final InterfaceC146913w[] A00;

    public static boolean A00(AnonymousClass124 anonymousClass124, C13L c13l, C143012g c143012g, int i) {
        C10870rT c10870rT = c13l.A07.A06;
        while (true) {
            InterfaceC146913w[] interfaceC146913wArr = c143012g.A00;
            if (i >= interfaceC146913wArr.length) {
                return false;
            }
            if (interfaceC146913wArr[i].A1Y(c10870rT)) {
                if (i == -1) {
                    return false;
                }
                interfaceC146913wArr[i].A6l(new C143112h(anonymousClass124, c13l, c143012g, i), c13l);
                return true;
            }
            i++;
        }
    }

    @Override // X.InterfaceC147113y
    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
        if (c13l.A07.A06 == null || !A00(anonymousClass124, c13l, this, 0)) {
            anonymousClass124.A07(null, 1);
        }
    }

    public C143012g(InterfaceC146913w... interfaceC146913wArr) {
        this.A00 = interfaceC146913wArr;
        int length = interfaceC146913wArr.length;
        if (0 >= length) {
            throw new IndexOutOfBoundsException(C0G7.A00("%s (%s) must be less than size (%s)", C06910gm.A1Z("index", 0, length)));
        }
    }
}
