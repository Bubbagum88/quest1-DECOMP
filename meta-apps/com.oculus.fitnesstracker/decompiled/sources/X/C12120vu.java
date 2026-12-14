package X;

/* renamed from: X.0vu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12120vu {
    public static C12120vu A00;

    public final InterfaceC146613t A00(C143512l c143512l, Object obj) {
        String obj2 = c143512l.A03.toString();
        C12110vt c12110vt = new C12110vt(null, c143512l.A04, c143512l.A06, c143512l.A07, obj2, null);
        c12110vt.A00 = obj;
        return c12110vt;
    }

    public final InterfaceC146613t A01(C143512l c143512l, Object obj) {
        String str;
        InterfaceC01840Ib interfaceC01840Ib = c143512l.A0A;
        InterfaceC146613t interfaceC146613t = null;
        if (interfaceC01840Ib != null) {
            interfaceC146613t = interfaceC01840Ib.A3T();
            str = AnonymousClass000.A0K(interfaceC01840Ib);
        } else {
            str = null;
        }
        C12110vt c12110vt = new C12110vt(interfaceC146613t, c143512l.A04, c143512l.A06, c143512l.A07, c143512l.A03.toString(), str);
        c12110vt.A00 = obj;
        return c12110vt;
    }
}
