package X;

import java.util.Map;

/* renamed from: X.1hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32901hh<T> {
    public static final Object A0A = new Object();
    public int A00;
    public int A01;
    public boolean A02;
    public C35151lo<InterfaceC30461dI<? super T>, AbstractC32901hh<T>.ObserverWrapper> A03;
    public boolean A04;
    public boolean A05;
    public final Object A06;
    public final Runnable A07;
    public volatile Object A08;
    public volatile Object A09;

    public AbstractC32901hh(T t) {
        this.A06 = new Object();
        this.A03 = new C35151lo<>();
        this.A00 = 0;
        this.A09 = A0A;
        this.A07 = new Runnable() { // from class: X.1kB
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj;
                AbstractC32901hh abstractC32901hh = this.A00;
                synchronized (abstractC32901hh.A06) {
                    obj = abstractC32901hh.A09;
                    abstractC32901hh.A09 = AbstractC32901hh.A0A;
                }
                abstractC32901hh.A07(obj);
            }
        };
        this.A08 = t;
        this.A01 = 0;
    }

    public static void A00(String str) {
        if (!C33781jI.A00().A03()) {
            throw new IllegalStateException(AbstractC10410d4.A0O("Cannot invoke ", str, " on a background thread"));
        }
    }

    public void A01() {
    }

    public void A02() {
    }

    /* JADX WARN: Incorrect inner types in method signature: (LX/1hh<TT;>.ObserverWrapper;)V */
    public final void A03(C33141iC c33141iC) {
        if (this.A05) {
            this.A04 = true;
            return;
        }
        this.A05 = true;
        do {
            this.A04 = false;
            if (c33141iC != null) {
                if (c33141iC.A01) {
                    int i = c33141iC.A00;
                    int i2 = this.A01;
                    if (i < i2) {
                        c33141iC.A00 = i2;
                        c33141iC.A02.ADe((Object) this.A08);
                    }
                }
                c33141iC = null;
            } else {
                C35151lo<InterfaceC30461dI<? super T>, AbstractC32901hh<T>.ObserverWrapper> c35151lo = this.A03;
                C35201lt c35201lt = new C35201lt(c35151lo);
                c35151lo.A03.put(c35201lt, false);
                while (c35201lt.hasNext()) {
                    C33141iC c33141iC2 = (C33141iC) ((Map.Entry) c35201lt.next()).getValue();
                    if (c33141iC2.A01) {
                        int i3 = c33141iC2.A00;
                        int i4 = this.A01;
                        if (i3 < i4) {
                            c33141iC2.A00 = i4;
                            c33141iC2.A02.ADe((Object) this.A08);
                        }
                    }
                    if (this.A04) {
                        break;
                    }
                }
            }
        } while (this.A04);
        this.A05 = false;
    }

    public final void A04(InterfaceC30461dI<? super T> interfaceC30461dI) {
        A00("observeForever");
        AbstractC32901hh<T>.ObserverWrapper c33141iC = new C33141iC(this, interfaceC30461dI);
        if (this.A03.A02(interfaceC30461dI, c33141iC) == null) {
            c33141iC.A00(true);
        }
    }

    public final void A05(InterfaceC30461dI<? super T> interfaceC30461dI) {
        A00("removeObserver");
        C33141iC c33141iCA01 = this.A03.A01(interfaceC30461dI);
        if (c33141iCA01 != null) {
            c33141iCA01.A00(false);
        }
    }

    public final void A06(T t) {
        boolean z;
        synchronized (this.A06) {
            z = this.A09 == A0A;
            this.A09 = t;
        }
        if (z) {
            C33781jI.A00().A02(this.A07);
        }
    }

    public final void A07(T t) {
        A00("setValue");
        this.A01++;
        this.A08 = t;
        A03(null);
    }

    public AbstractC32901hh() {
        this.A06 = new Object();
        this.A03 = new C35151lo<>();
        this.A00 = 0;
        Object obj = A0A;
        this.A09 = obj;
        this.A07 = new Runnable() { // from class: X.1kB
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                AbstractC32901hh abstractC32901hh = this.A00;
                synchronized (abstractC32901hh.A06) {
                    obj2 = abstractC32901hh.A09;
                    abstractC32901hh.A09 = AbstractC32901hh.A0A;
                }
                abstractC32901hh.A07(obj2);
            }
        };
        this.A08 = obj;
        this.A01 = -1;
    }
}
