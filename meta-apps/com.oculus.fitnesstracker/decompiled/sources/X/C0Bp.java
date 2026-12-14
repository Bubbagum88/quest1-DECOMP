package X;

import android.view.ViewGroup;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0Bp, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Bp {
    public final ViewGroup A01;
    public final ArrayList A02 = AnonymousClass000.A0i();
    public final ArrayList A03 = AnonymousClass000.A0i();
    public boolean A00 = false;

    public static void A00(C0Bp c0Bp) {
        Iterator it = c0Bp.A02.iterator();
        while (it.hasNext()) {
            it.next();
            Integer num = AnonymousClass003.A01;
        }
    }

    public final void A01() {
        this.A01.isAttachedToWindow();
        ArrayList arrayList = this.A02;
        synchronized (arrayList) {
            A00(this);
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                it.next();
            }
            Iterator it2 = new ArrayList(this.A03).iterator();
            while (it2.hasNext()) {
                ((C0SJ) it2.next()).A00();
            }
            Iterator it3 = new ArrayList(arrayList).iterator();
            while (it3.hasNext()) {
                ((C0SJ) it3.next()).A00();
            }
        }
    }

    public C0Bp(ViewGroup viewGroup) {
        this.A01 = viewGroup;
    }
}
