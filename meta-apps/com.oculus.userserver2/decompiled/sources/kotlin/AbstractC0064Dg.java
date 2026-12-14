package kotlin;

import android.view.ViewGroup;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.Dg, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0064Dg {
    public final ViewGroup A01;
    public final ArrayList<C0063Df> A02 = AnonymousClass00.A0P();
    public final ArrayList<C0063Df> A03 = AnonymousClass00.A0P();
    public boolean A00 = false;

    public static void A00(AbstractC0064Dg abstractC0064Dg) {
        Iterator<C0063Df> it = abstractC0064Dg.A02.iterator();
        while (it.hasNext()) {
            it.next();
            Integer num = AnonymousClass02.A01;
        }
    }

    public final void A01() {
        this.A01.isAttachedToWindow();
        ArrayList<C0063Df> arrayList = this.A02;
        synchronized (arrayList) {
            A00(this);
            Iterator<C0063Df> it = arrayList.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass00.A0B("onStart");
            }
            Iterator it2 = new ArrayList(this.A03).iterator();
            while (it2.hasNext()) {
                ((C0063Df) it2.next()).A00();
            }
            Iterator it3 = new ArrayList(arrayList).iterator();
            while (it3.hasNext()) {
                ((C0063Df) it3.next()).A00();
            }
        }
    }

    public AbstractC0064Dg(@NonNull ViewGroup viewGroup) {
        this.A01 = viewGroup;
    }
}
