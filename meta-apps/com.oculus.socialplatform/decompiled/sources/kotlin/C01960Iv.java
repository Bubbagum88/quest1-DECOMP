package kotlin;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Iv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01960Iv<Transcode> {
    public int A00;
    public int A01;
    public C01690Hq A02;
    public C0Hw A03;
    public C0IV A04;
    public C06160ua A05;
    public C0J2 A06;
    public C0uA A07;
    public Class<?> A08;
    public Class<Transcode> A09;
    public Object A0A;
    public Map<Class<?>, C0uY<?>> A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public final List<C02110Js<?>> A0H = AnonymousClass001.A0m();
    public final List<C0IV> A0G = AnonymousClass001.A0m();

    public final <Z> C0uY<Z> A00(Class<Z> cls) {
        C0uY<Z> c0uY = (C0uY) this.A0B.get(cls);
        if (c0uY != null) {
            return c0uY;
        }
        Iterator A0t = AnonymousClass001.A0t(this.A0B);
        while (true) {
            if (!A0t.hasNext()) {
                break;
            }
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (((Class) A0w.getKey()).isAssignableFrom(cls)) {
                C0uY<Z> c0uY2 = (C0uY) A0w.getValue();
                if (c0uY2 != null) {
                    return c0uY2;
                }
            }
        }
        if (this.A0B.isEmpty() && this.A0F) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(". If you wish to ignore unknown resource types, use the optional transformation methods.", AnonymousClass001.A0h(cls, "Missing transformation for ")));
        }
        return (C0uY<Z>) C0MT.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final <Data> C0JG<Data, ?, Transcode> A01(Class<Data> cls) {
        C0JG<Data, ?, Transcode> c0jg;
        ArrayList A0m;
        C0KV c0kv;
        C01760Hy c01760Hy = this.A02.A02;
        Class<?> cls2 = this.A08;
        Class<Transcode> cls3 = this.A09;
        C02290Km c02290Km = c01760Hy.A06;
        AtomicReference<C0LQ> atomicReference = c02290Km.A01;
        C0LQ andSet = atomicReference.getAndSet(null);
        if (andSet == null) {
            andSet = new C0LQ();
        }
        andSet.A00 = cls;
        andSet.A01 = cls2;
        andSet.A02 = cls3;
        C0wx<C0LQ, C0JG<?, ?, ?>> c0wx = c02290Km.A00;
        synchronized (c0wx) {
            c0jg = (C0JG) c0wx.get(andSet);
        }
        atomicReference.set(andSet);
        C0JG<?, ?, ?> c0jg2 = C02290Km.A02;
        if (c0jg2.equals(c0jg)) {
            return null;
        }
        if (c0jg != null) {
            return c0jg;
        }
        ArrayList A0m2 = AnonymousClass001.A0m();
        C02320Kp c02320Kp = c01760Hy.A08;
        for (Class<?> cls4 : c02320Kp.A00(cls, cls2)) {
            C0KX c0kx = c01760Hy.A03;
            for (Class cls5 : c0kx.A00(cls4, cls3)) {
                synchronized (c02320Kp) {
                    A0m = AnonymousClass001.A0m();
                    Iterator<String> it = c02320Kp.A00.iterator();
                    while (it.hasNext()) {
                        List<C02310Ko> A0u = AnonymousClass001.A0u(AnonymousClass001.A0d(it), c02320Kp.A01);
                        if (A0u != null) {
                            for (C02310Ko c02310Ko : A0u) {
                                if (c02310Ko.A01.isAssignableFrom(cls) && cls4.isAssignableFrom(c02310Ko.A02)) {
                                    A0m.add(c02310Ko.A00);
                                }
                            }
                        }
                    }
                }
                synchronized (c0kx) {
                    if (!cls5.isAssignableFrom(cls4)) {
                        for (C0KW<?, ?> c0kw : c0kx.A00) {
                            if (c0kw.A01.isAssignableFrom(cls4) && cls5.isAssignableFrom(c0kw.A02)) {
                                c0kv = c0kw.A00;
                            }
                        }
                        StringBuilder A0g = AnonymousClass001.A0g();
                        A0g.append("No transcoder registered to transcode from ");
                        A0g.append(cls4);
                        throw AnonymousClass001.A0M(AnonymousClass001.A0V(cls5, " to ", A0g));
                    }
                    c0kv = C05580rp.A00;
                }
                A0m2.add(new C0J1(c01760Hy.A00, c0kv, cls, cls4, cls5, A0m));
            }
        }
        C0JG<Data, ?, Transcode> c0jg3 = A0m2.isEmpty() ? null : new C0JG<>(c01760Hy.A00, cls, cls2, cls3, A0m2);
        C0JG<?, ?, ?> c0jg4 = c0jg3;
        synchronized (c0wx) {
            C0LQ c0lq = new C0LQ(cls, cls2, cls3);
            if (c0jg3 == null) {
                c0jg4 = c0jg2;
            }
            c0wx.put(c0lq, c0jg4);
        }
        return c0jg3;
    }

    public final List<C0IV> A02() {
        if (!this.A0C) {
            this.A0C = true;
            List<C0IV> list = this.A0G;
            list.clear();
            List<C02110Js<?>> A03 = A03();
            int size = A03.size();
            for (int i = 0; i < size; i++) {
                C02110Js<?> c02110Js = A03.get(i);
                if (!list.contains(c02110Js.A00)) {
                    list.add(c02110Js.A00);
                }
                for (int i2 = 0; i2 < c02110Js.A02.size(); i2++) {
                    if (!list.contains(c02110Js.A02.get(i2))) {
                        list.add(c02110Js.A02.get(i2));
                    }
                }
            }
        }
        return this.A0G;
    }

    public final List<C02110Js<?>> A03() {
        if (!this.A0D) {
            this.A0D = true;
            List<C02110Js<?>> list = this.A0H;
            list.clear();
            List A01 = this.A02.A02.A01(this.A0A);
            int size = A01.size();
            for (int i = 0; i < size; i++) {
                C02110Js A1X = ((InterfaceC02120Jt) A01.get(i)).A1X(this.A05, this.A0A, this.A01, this.A00);
                if (A1X != null) {
                    list.add(A1X);
                }
            }
        }
        return this.A0H;
    }
}
