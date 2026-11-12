package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.2Kn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46342Kn {
    public C1Hd<C2RN> A00;
    public boolean A01;
    public final CopyOnWriteArrayList<C2RR> A02 = new CopyOnWriteArrayList<>();

    public AbstractC46342Kn(boolean z) {
        this.A01 = z;
    }

    public final void A00() {
        final C2KS c2ks;
        C2KV c2kv;
        if (!(this instanceof C2KY) || (c2kv = (c2ks = ((C2KY) this).A00).A02) == null) {
            return;
        }
        c2kv.A0H = false;
        c2kv.A00();
        Runnable runnable = new Runnable() { // from class: X.2Kt
            public static final String __redex_internal_original_name = "FragmentManager$$ExternalSyntheticLambda5";

            @Override // java.lang.Runnable
            public final void run() {
                Iterator it = c2ks.A0B.iterator();
                if (it.hasNext()) {
                    it.next();
                    throw AnonymousClass000.A0a("onBackStackChangeCancelled");
                }
            }
        };
        ArrayList<Runnable> arrayListA0t = c2kv.A0B;
        if (arrayListA0t == null) {
            arrayListA0t = AnonymousClass000.A0t();
            c2kv.A0B = arrayListA0t;
        }
        arrayListA0t.add(runnable);
        c2kv.A03(true);
        c2ks.A0G = true;
        c2ks.A0d(true);
        Iterator it = C2KS.A02(c2ks).iterator();
        while (it.hasNext()) {
            it.next();
        }
        c2ks.A0G = false;
        c2ks.A02 = null;
    }
}
