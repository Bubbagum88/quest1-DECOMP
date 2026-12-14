package X;

import android.content.Context;
import com.facebook.redex.IDxSupplierShape11S0100000_1;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0ri, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11020ri {
    public static final InterfaceC10960rc A07 = new C11000rg() { // from class: X.0rh
    };
    public static final NullPointerException A08 = AnonymousClass000.A0I("No image request was specified!");
    public static final AtomicLong A09 = new AtomicLong();
    public final Context A06;
    public Object A02 = null;
    public Object A03 = null;
    public Object A04 = null;
    public InterfaceC10960rc A00 = null;
    public boolean A05 = false;
    public InterfaceC08900nm A01 = null;

    public final void A01() {
        this.A02 = null;
        this.A03 = null;
        this.A04 = null;
        this.A00 = null;
        this.A05 = false;
        this.A01 = null;
    }

    public final void A02() {
        this.A05 = true;
    }

    public final AbstractC10880rU A00() {
        final C10890rV c10890rV;
        C0GA iDxSupplierShape11S0100000_1;
        InterfaceC146613t interfaceC146613t;
        Object obj;
        if (this.A03 == null && (obj = this.A04) != null) {
            this.A03 = obj;
            this.A04 = null;
        }
        AnonymousClass148.A00();
        final C11060rn c11060rn = (C11060rn) this;
        AnonymousClass148.A00();
        try {
            InterfaceC08900nm interfaceC08900nm = ((AbstractC11020ri) c11060rn).A01;
            final String valueOf = String.valueOf(A09.getAndIncrement());
            if (interfaceC08900nm instanceof C10890rV) {
                c10890rV = (C10890rV) interfaceC08900nm;
            } else {
                C0rk c0rk = c11060rn.A00;
                c10890rV = new C10890rV(c0rk.A00, c0rk.A01, c0rk.A02, c0rk.A03);
            }
            final Object obj2 = c11060rn.A03;
            if (obj2 != null) {
                final Object obj3 = c11060rn.A02;
                iDxSupplierShape11S0100000_1 = new C0GA() { // from class: X.0rj
                    @Override // X.C0GA
                    public final /* bridge */ /* synthetic */ Object get() {
                        AnonymousClass131 anonymousClass131;
                        AbstractC11020ri abstractC11020ri = AbstractC11020ri.this;
                        InterfaceC08900nm interfaceC08900nm2 = c10890rV;
                        String str = valueOf;
                        Object obj4 = obj2;
                        Object obj5 = obj3;
                        C143512l c143512l = (C143512l) obj4;
                        C143612m c143612m = ((C11060rn) abstractC11020ri).A01;
                        C13B c13b = C13B.FULL_FETCH;
                        if (interfaceC08900nm2 instanceof C10890rV) {
                            C10890rV c10890rV2 = (C10890rV) interfaceC08900nm2;
                            synchronized (c10890rV2) {
                                InterfaceC11080rp interfaceC11080rp = c10890rV2.A02;
                                anonymousClass131 = interfaceC11080rp != null ? new AnonymousClass131(interfaceC11080rp, ((AbstractC10880rU) c10890rV2).A06) : null;
                            }
                        } else {
                            anonymousClass131 = null;
                        }
                        return c143612m.A01(anonymousClass131, c13b, c143512l, obj5, str);
                    }

                    public final String toString() {
                        C0G5 A00 = C0G6.A00(this);
                        C0G5.A00(A00, obj2.toString(), "request");
                        return A00.toString();
                    }
                };
                final Object obj4 = c11060rn.A04;
                if (obj4 != null) {
                    ArrayList A0Q = AnonymousClass001.A0Q(2);
                    A0Q.add(iDxSupplierShape11S0100000_1);
                    final Object obj5 = c11060rn.A02;
                    A0Q.add(new C0GA() { // from class: X.0rj
                        @Override // X.C0GA
                        public final /* bridge */ /* synthetic */ Object get() {
                            AnonymousClass131 anonymousClass131;
                            AbstractC11020ri abstractC11020ri = AbstractC11020ri.this;
                            InterfaceC08900nm interfaceC08900nm2 = c10890rV;
                            String str = valueOf;
                            Object obj42 = obj4;
                            Object obj52 = obj5;
                            C143512l c143512l = (C143512l) obj42;
                            C143612m c143612m = ((C11060rn) abstractC11020ri).A01;
                            C13B c13b = C13B.FULL_FETCH;
                            if (interfaceC08900nm2 instanceof C10890rV) {
                                C10890rV c10890rV2 = (C10890rV) interfaceC08900nm2;
                                synchronized (c10890rV2) {
                                    InterfaceC11080rp interfaceC11080rp = c10890rV2.A02;
                                    anonymousClass131 = interfaceC11080rp != null ? new AnonymousClass131(interfaceC11080rp, ((AbstractC10880rU) c10890rV2).A06) : null;
                                }
                            } else {
                                anonymousClass131 = null;
                            }
                            return c143612m.A01(anonymousClass131, c13b, c143512l, obj52, str);
                        }

                        public final String toString() {
                            C0G5 A00 = C0G6.A00(this);
                            C0G5.A00(A00, obj4.toString(), "request");
                            return A00.toString();
                        }
                    });
                    iDxSupplierShape11S0100000_1 = new C11070ro(A0Q);
                }
            } else {
                iDxSupplierShape11S0100000_1 = new IDxSupplierShape11S0100000_1(A08, 1);
            }
            C143512l c143512l = (C143512l) c11060rn.A03;
            C12120vu c12120vu = c11060rn.A01.A04;
            if (c12120vu == null || c143512l == null) {
                interfaceC146613t = null;
            } else {
                InterfaceC01840Ib interfaceC01840Ib = c143512l.A0A;
                Object obj6 = c11060rn.A02;
                interfaceC146613t = interfaceC01840Ib != null ? c12120vu.A01(c143512l, obj6) : c12120vu.A00(c143512l, obj6);
            }
            Object obj7 = c11060rn.A02;
            AnonymousClass148.A00();
            C10890rV c10890rV2 = c10890rV;
            AbstractC10880rU.A05(c10890rV, obj7, valueOf);
            c10890rV.A0A = false;
            c10890rV.A01 = iDxSupplierShape11S0100000_1;
            c10890rV.A00 = interfaceC146613t;
            synchronized (c10890rV2) {
                try {
                    c10890rV.A02 = null;
                } finally {
                }
            }
            synchronized (c10890rV) {
                try {
                    InterfaceC11080rp interfaceC11080rp = c10890rV.A02;
                    if (interfaceC11080rp instanceof C10930rZ) {
                        C10930rZ c10930rZ = (C10930rZ) interfaceC11080rp;
                        synchronized (c10930rZ) {
                            c10930rZ.A00.add(null);
                        }
                    } else if (interfaceC11080rp != null) {
                        c10890rV.A02 = new C10930rZ(interfaceC11080rp, null);
                    } else {
                        c10890rV.A02 = null;
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            AnonymousClass148.A00();
            synchronized (c10890rV) {
                try {
                    c10890rV.A03 = (C143512l) c11060rn.A03;
                    c10890rV.A04 = (C143512l) c11060rn.A04;
                } finally {
                }
            }
            AnonymousClass148.A00();
            InterfaceC10960rc interfaceC10960rc = this.A00;
            if (interfaceC10960rc != null) {
                c10890rV.A09(interfaceC10960rc);
            }
            if (this.A05) {
                c10890rV.A09(A07);
            }
            return c10890rV;
        } finally {
            AnonymousClass148.A00();
        }
    }

    public final void A03(InterfaceC10960rc interfaceC10960rc) {
        this.A00 = interfaceC10960rc;
    }

    public final void A04(InterfaceC08900nm interfaceC08900nm) {
        this.A01 = interfaceC08900nm;
    }

    public final void A05(Object obj) {
        this.A02 = obj;
    }

    public final void A06(Object obj) {
        this.A03 = obj;
    }

    public final void A07(Object obj) {
        this.A04 = obj;
    }

    public AbstractC11020ri(Context context) {
        this.A06 = context;
    }
}
