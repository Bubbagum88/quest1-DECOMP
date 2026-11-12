package X;

import android.view.ViewGroup;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2KZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2KZ {
    public final ViewGroup A00;
    public final List A01 = AnonymousClass000.A0t();
    public final List A02 = AnonymousClass000.A0t();

    public C2KZ(ViewGroup viewGroup) {
        this.A00 = viewGroup;
    }

    public static final void A00(C2KZ c2kz) {
        Iterator it = c2kz.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("lifecycleImpact");
        }
    }

    public static final void A01(List list) {
        if (0 < list.size()) {
            list.get(0);
            throw AnonymousClass000.A0a("onStart");
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator it = list.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("effects");
        }
        List listA0F = AbstractC11420ej.A0F(AbstractC11420ej.A0L(arrayListA0t));
        if (0 < listA0F.size()) {
            listA0F.get(0);
            throw AnonymousClass000.A0a("isStarted");
        }
    }

    public final void A02() {
        this.A00.isAttachedToWindow();
        List list = this.A01;
        synchronized (list) {
            A00(this);
            A01(list);
            ArrayList arrayListA0v = AnonymousClass000.A0v(this.A02);
            Iterator it = arrayListA0v.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0a("isSeeking");
            }
            Iterator it2 = arrayListA0v.iterator();
            if (it2.hasNext()) {
                it2.next();
                throw AnonymousClass000.A0a("cancel");
            }
            ArrayList arrayListA0v2 = AnonymousClass000.A0v(list);
            Iterator it3 = arrayListA0v2.iterator();
            if (it3.hasNext()) {
                it3.next();
                throw AnonymousClass000.A0a("isSeeking");
            }
            Iterator it4 = arrayListA0v2.iterator();
            if (it4.hasNext()) {
                it4.next();
            }
        }
    }
}
