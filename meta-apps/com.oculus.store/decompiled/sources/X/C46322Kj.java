package X;

import android.os.Build;
import android.window.OnBackInvokedCallback;
import android.window.OnBackInvokedDispatcher;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.2Kj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46322Kj {
    public AbstractC46342Kn A00;
    public OnBackInvokedCallback A01;
    public OnBackInvokedDispatcher A02;
    public boolean A03;
    public boolean A04;
    public final C12940hh<AbstractC46342Kn> A05;
    public final Runnable A06;

    public C46322Kj(Runnable runnable) {
        OnBackInvokedCallback onBackInvokedCallbackA00;
        this.A06 = runnable;
        this.A05 = new C12940hh<>();
        int i = Build.VERSION.SDK_INT;
        if (i >= 33) {
            if (i >= 34) {
                onBackInvokedCallbackA00 = C2LE.A00(new C14260kM(this, 4), new C14260kM(this, 5), new C14540ks(this, 0), new C14540ks(this, 1));
            } else {
                onBackInvokedCallbackA00 = C2LA.A00(new C14260kM(this, 6));
            }
            this.A01 = onBackInvokedCallbackA00;
        }
    }

    public static final void A00(C46322Kj c46322Kj) {
        AbstractC46342Kn abstractC46342KnPrevious;
        AbstractC46342Kn abstractC46342Kn = c46322Kj.A00;
        if (abstractC46342Kn == null) {
            C12940hh<AbstractC46342Kn> c12940hh = c46322Kj.A05;
            ListIterator<AbstractC46342Kn> listIterator = c12940hh.listIterator(c12940hh.size());
            while (true) {
                if (!listIterator.hasPrevious()) {
                    abstractC46342KnPrevious = null;
                    break;
                } else {
                    abstractC46342KnPrevious = listIterator.previous();
                    if (abstractC46342KnPrevious.A01) {
                        break;
                    }
                }
            }
            abstractC46342Kn = abstractC46342KnPrevious;
        }
        c46322Kj.A00 = null;
        if (abstractC46342Kn != null) {
            abstractC46342Kn.A00();
        }
    }

    public static final void A01(C46322Kj c46322Kj) {
        boolean z = c46322Kj.A04;
        C12940hh<AbstractC46342Kn> c12940hh = c46322Kj.A05;
        boolean z2 = false;
        if (!c12940hh.isEmpty()) {
            Iterator<AbstractC46342Kn> it = c12940hh.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                } else if (it.next().A01) {
                    z2 = true;
                    break;
                }
            }
        }
        c46322Kj.A04 = z2;
        if (z2 == z || Build.VERSION.SDK_INT < 33) {
            return;
        }
        c46322Kj.A02(z2);
    }

    private final void A02(boolean z) {
        OnBackInvokedDispatcher onBackInvokedDispatcher = this.A02;
        OnBackInvokedCallback onBackInvokedCallback = this.A01;
        if (onBackInvokedDispatcher == null || onBackInvokedCallback == null) {
            return;
        }
        boolean z2 = false;
        boolean z3 = this.A03;
        if (z) {
            if (z3) {
                return;
            }
            C2LA.A01(onBackInvokedDispatcher, onBackInvokedCallback);
            z2 = true;
        } else if (!z3) {
            return;
        } else {
            C2LA.A02(onBackInvokedDispatcher, onBackInvokedCallback);
        }
        this.A03 = z2;
    }

    /* JADX WARN: Type inference failed for: r0v12, types: [java.util.AbstractCollection, java.util.HashSet] */
    public final void A03() {
        AbstractC46342Kn abstractC46342KnPrevious;
        AbstractC46342Kn abstractC46342Kn = this.A00;
        if (abstractC46342Kn == null) {
            C12940hh<AbstractC46342Kn> c12940hh = this.A05;
            ListIterator<AbstractC46342Kn> listIterator = c12940hh.listIterator(c12940hh.size());
            while (true) {
                if (!listIterator.hasPrevious()) {
                    abstractC46342KnPrevious = null;
                    break;
                } else {
                    abstractC46342KnPrevious = listIterator.previous();
                    if (abstractC46342KnPrevious.A01) {
                        break;
                    }
                }
            }
            abstractC46342Kn = abstractC46342KnPrevious;
        }
        this.A00 = null;
        if (abstractC46342Kn == null) {
            Runnable runnable = this.A06;
            if (runnable != null) {
                runnable.run();
                return;
            }
            return;
        }
        if (abstractC46342Kn instanceof C24U) {
            ((C24U) abstractC46342Kn).A00.ABD();
            return;
        }
        C2KS c2ks = ((C2KY) abstractC46342Kn).A00;
        c2ks.A0G = true;
        c2ks.A0d(true);
        c2ks.A0G = false;
        C2KV c2kv = c2ks.A02;
        if (c2kv == null) {
            if (c2ks.A0S.A01) {
                C2KS.A0I(c2ks);
                return;
            } else {
                c2ks.A01.A03();
                return;
            }
        }
        ArrayList arrayList = c2ks.A0B;
        if (!arrayList.isEmpty()) {
            LinkedHashSet linkedHashSet = new LinkedHashSet(C2KS.A01(c2kv));
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                it.next();
                Iterator it2 = linkedHashSet.iterator();
                if (it2.hasNext()) {
                    it2.next();
                    throw AnonymousClass000.A0a("onBackStackChangeCommitted");
                }
            }
        }
        Iterator<C46382Kr> it3 = c2ks.A02.A0C.iterator();
        while (it3.hasNext()) {
            C2KR c2kr = it3.next().A05;
            if (c2kr != null) {
                c2kr.A0g = false;
            }
        }
        Iterator it4 = c2ks.A0P(AnonymousClass000.A0v(Collections.singletonList(c2ks.A02)), 0, 1).iterator();
        while (it4.hasNext()) {
            List list = ((C2KZ) it4.next()).A02;
            C2KZ.A01(list);
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            Iterator it5 = list.iterator();
            if (it5.hasNext()) {
                it5.next();
                throw AnonymousClass000.A0a("effects");
            }
            List listA0F = AbstractC11420ej.A0F(AbstractC11420ej.A0L(arrayListA0t));
            if (0 < listA0F.size()) {
                listA0F.get(0);
                throw AnonymousClass000.A0a("onCommit");
            }
            if (0 < list.size()) {
                list.get(0);
                C12060fs.A0P(null, 0);
                throw C008403u.createAndThrow();
            }
            List listA0F2 = AbstractC11420ej.A0F(list);
            if (0 < listA0F2.size()) {
                listA0F2.get(0);
                throw AnonymousClass000.A0a("effects");
            }
        }
        Iterator<C46382Kr> it6 = c2ks.A02.A0C.iterator();
        while (it6.hasNext()) {
            C2KR c2kr2 = it6.next().A05;
            if (c2kr2 != null && c2kr2.A0A == null) {
                c2ks.A0N(c2kr2).A01();
            }
        }
        c2ks.A02 = null;
        C2KS.A0A(c2ks);
    }

    public final void A04(OnBackInvokedDispatcher onBackInvokedDispatcher) {
        this.A02 = onBackInvokedDispatcher;
        A02(this.A04);
    }

    public final void A05(AbstractC46342Kn abstractC46342Kn, C1JD c1jd) {
        C12060fs.A0P(abstractC46342Kn, 1);
        C35141ln c35141lnA7y = c1jd.A7y();
        if (c35141lnA7y.A01 != EnumC35191ls.A03) {
            abstractC46342Kn.A02.add(new C2Ki(abstractC46342Kn, this, c35141lnA7y));
            A01(this);
            abstractC46342Kn.A00 = new C18750ti(this, 0);
        }
    }

    public C46322Kj() {
        this(null);
    }
}
