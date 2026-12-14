package X;

import java.util.Map;

/* renamed from: X.13K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13K implements C13J, InterfaceC145213d {
    public final C13J A00;
    public final C13T A01;
    public final InterfaceC145213d A02;
    public final InterfaceC144913a A03;

    @Override // X.C13J
    public final void A5r(C13L c13l, String str, String str2) {
        C0U5.A04(c13l, 0);
        this.A01.A5s(c13l.A09, str, str2);
        this.A00.A5r(c13l, str, str2);
    }

    @Override // X.C13J
    public final void A5t(C13L c13l, String str, Map map) {
        C0U5.A04(c13l, 0);
        this.A01.A5u(c13l.A09, str, map);
        this.A00.A5t(c13l, str, map);
    }

    @Override // X.C13J
    public final void A5v(C13L c13l, String str, Throwable th, Map map) {
        C0U5.A04(c13l, 0);
        this.A01.A5w(c13l.A09, str, th, map);
        this.A00.A5v(c13l, str, th, map);
    }

    @Override // X.C13J
    public final void A5x(C13L c13l, String str, Map map) {
        C0U5.A04(c13l, 0);
        this.A01.A5y(c13l.A09, str, map);
        this.A00.A5x(c13l, str, map);
    }

    @Override // X.C13J
    public final void A5z(C13L c13l, String str) {
        C0U5.A04(c13l, 0);
        this.A01.A60(c13l.A09, str);
        this.A00.A5z(c13l, str);
    }

    @Override // X.InterfaceC145213d
    public final void A68(C13L c13l) {
        C0U5.A04(c13l, 0);
        this.A03.A69(c13l.A09);
        this.A02.A68(c13l);
    }

    @Override // X.InterfaceC145213d
    public final void A6A(C13L c13l, Throwable th) {
        C0U5.A04(c13l, 0);
        this.A03.A6B(c13l.A07, c13l.A09, th, c13l.A0A());
        this.A02.A6A(c13l, th);
    }

    @Override // X.InterfaceC145213d
    public final void A6C(C13L c13l) {
        C0U5.A04(c13l, 0);
        this.A03.A6D(c13l.A07, c13l.A08, c13l.A09, c13l.A0A());
        this.A02.A6C(c13l);
    }

    @Override // X.InterfaceC145213d
    public final void A6E(C13L c13l) {
        C0U5.A04(c13l, 0);
        this.A03.A6F(c13l.A07, c13l.A09, c13l.A0A());
        this.A02.A6E(c13l);
    }

    @Override // X.C13J
    public final void A6Z(C13L c13l, String str, boolean z) {
        C0U5.A04(c13l, 0);
        this.A01.A6a(c13l.A09, str, z);
        this.A00.A6Z(c13l, str, z);
    }

    @Override // X.C13J
    public final boolean A79(C13L c13l, String str) {
        C0U5.A04(c13l, 0);
        Boolean valueOf = Boolean.valueOf(this.A01.A7A(c13l.A09));
        if (!C0U5.A09(valueOf, true)) {
            valueOf = Boolean.valueOf(this.A00.A79(c13l, str));
        }
        if (valueOf != null) {
            return valueOf.booleanValue();
        }
        return false;
    }

    public C13K(InterfaceC145213d interfaceC145213d, InterfaceC144913a interfaceC144913a) {
        this.A01 = interfaceC144913a;
        this.A00 = interfaceC145213d;
        this.A03 = interfaceC144913a;
        this.A02 = interfaceC145213d;
    }
}
