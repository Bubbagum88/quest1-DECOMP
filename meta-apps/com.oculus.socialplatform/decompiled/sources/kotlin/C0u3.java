package kotlin;

import androidx.annotation.NonNull;
import java.io.File;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0u3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u3 implements InterfaceC01950Iu, InterfaceC01780Ib<Object> {
    public int A00;
    public List<InterfaceC02120Jt<File, ?>> A01;
    public int A02 = -1;
    public int A03;
    public C0IV A04;
    public C0u2 A05;
    public File A06;
    public final InterfaceC01940It A07;
    public final C01960Iv<?> A08;
    public volatile C02110Js<?> A09;

    @Override // kotlin.InterfaceC01780Ib
    public final void A68(Object obj) {
        this.A07.A67(C0IL.RESOURCE_DISK_CACHE, this.A04, this.A05, this.A09.A01, obj);
    }

    @Override // kotlin.InterfaceC01780Ib
    public final void A6K(@NonNull Exception exc) {
        this.A07.A66(C0IL.RESOURCE_DISK_CACHE, this.A05, this.A09.A01, exc);
    }

    @Override // kotlin.InterfaceC01950Iu
    public final boolean A9J() {
        List<Class<?>> list;
        ArrayList A0m;
        C01960Iv<?> c01960Iv = this.A08;
        List<C0IV> A02 = c01960Iv.A02();
        if (!A02.isEmpty()) {
            C01760Hy c01760Hy = c01960Iv.A02.A02;
            Class<?> cls = c01960Iv.A0A.getClass();
            Class<?> cls2 = c01960Iv.A08;
            Class<?> cls3 = c01960Iv.A09;
            C02300Kn c02300Kn = c01760Hy.A07;
            AtomicReference<C0LQ> atomicReference = c02300Kn.A01;
            C0LQ andSet = atomicReference.getAndSet(null);
            if (andSet == null) {
                andSet = new C0LQ(cls, cls2, cls3);
            } else {
                andSet.A00 = cls;
                andSet.A01 = cls2;
                andSet.A02 = cls3;
            }
            C0wx<C0LQ, List<Class<?>>> c0wx = c02300Kn.A00;
            synchronized (c0wx) {
                list = c0wx.get(andSet);
            }
            atomicReference.set(andSet);
            if (list == null) {
                list = AnonymousClass001.A0m();
                C02150Jx c02150Jx = c01760Hy.A02;
                synchronized (c02150Jx) {
                    C0K0 c0k0 = c02150Jx.A01;
                    synchronized (c0k0) {
                        A0m = AnonymousClass001.A0m();
                        for (C02160Jy<?, ?> c02160Jy : c0k0.A02) {
                            Class<?> cls4 = c02160Jy.A01;
                            if (!A0m.contains(cls4) && c02160Jy.A02.isAssignableFrom(cls)) {
                                A0m.add(cls4);
                            }
                        }
                    }
                }
                Iterator it = A0m.iterator();
                while (it.hasNext()) {
                    for (Class<?> cls5 : c01760Hy.A08.A00((Class) it.next(), cls2)) {
                        if (!c01760Hy.A03.A00(cls5, cls3).isEmpty() && !list.contains(cls5)) {
                            list.add(cls5);
                        }
                    }
                }
                List<Class<?>> unmodifiableList = Collections.unmodifiableList(list);
                synchronized (c0wx) {
                    c0wx.put(new C0LQ(cls, cls2, cls3), unmodifiableList);
                }
            }
            if (!list.isEmpty()) {
                while (true) {
                    List<InterfaceC02120Jt<File, ?>> list2 = this.A01;
                    if (list2 == null || this.A00 >= list2.size()) {
                        int i = this.A02 + 1;
                        this.A02 = i;
                        if (i >= list.size()) {
                            int i2 = this.A03 + 1;
                            this.A03 = i2;
                            if (i2 >= A02.size()) {
                                break;
                            }
                            this.A02 = 0;
                        }
                        C0IV c0iv = A02.get(this.A03);
                        Class<Z> cls6 = (Class) list.get(this.A02);
                        C0uY<Z> A00 = c01960Iv.A00(cls6);
                        C06100tr c06100tr = c01960Iv.A02.A04;
                        this.A05 = new C0u2(c0iv, c01960Iv.A04, c01960Iv.A05, A00, c06100tr, cls6, c01960Iv.A01, c01960Iv.A00);
                        File A2o = c01960Iv.A07.A00().A2o(this.A05);
                        this.A06 = A2o;
                        if (A2o != null) {
                            this.A04 = c0iv;
                            this.A01 = c01960Iv.A02.A02.A01(A2o);
                            this.A00 = 0;
                        }
                    } else {
                        this.A09 = null;
                        while (this.A00 < this.A01.size()) {
                            List<InterfaceC02120Jt<File, ?>> list3 = this.A01;
                            int i3 = this.A00;
                            this.A00 = i3 + 1;
                            this.A09 = list3.get(i3).A1X(c01960Iv.A05, this.A06, c01960Iv.A01, c01960Iv.A00);
                            if (this.A09 != null && c01960Iv.A01(this.A09.A01.A37()) != null) {
                                this.A09.A01.A5V(c01960Iv.A03, this);
                                return true;
                            }
                        }
                    }
                }
            } else if (!File.class.equals(c01960Iv.A09)) {
                StringBuilder A0j = AnonymousClass001.A0j("Failed to find any load path from ");
                A0j.append(c01960Iv.A0A.getClass());
                A0j.append(" to ");
                throw AnonymousClass001.A0N(AnonymousClass001.A0W(c01960Iv.A09, A0j));
            }
        }
        return false;
    }

    @Override // kotlin.InterfaceC01950Iu
    public final void cancel() {
        C02110Js<?> c02110Js = this.A09;
        if (c02110Js != null) {
            c02110Js.A01.cancel();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Iv<*>;LX/0It;)V */
    public C0u3(InterfaceC01940It interfaceC01940It, C01960Iv c01960Iv) {
        this.A08 = c01960Iv;
        this.A07 = interfaceC01940It;
    }
}
