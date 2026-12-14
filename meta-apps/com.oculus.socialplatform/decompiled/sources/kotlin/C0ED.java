package kotlin;

import android.view.ViewGroup;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0ED, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0ED {
    public final ViewGroup A01;
    public final ArrayList<C0EC> A02 = AnonymousClass001.A0m();
    public final ArrayList<C0EC> A03 = AnonymousClass001.A0m();
    public boolean A00 = false;

    public static void A00(C0ED c0ed) {
        Iterator<C0EC> it = c0ed.A02.iterator();
        while (it.hasNext()) {
            it.next();
            Integer num = AnonymousClass004.A01;
        }
    }

    public final void A01() {
        this.A01.isAttachedToWindow();
        ArrayList<C0EC> arrayList = this.A02;
        synchronized (arrayList) {
            A00(this);
            Iterator<C0EC> it = arrayList.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0O("onStart");
            }
            Iterator it2 = AnonymousClass002.A07(this.A03).iterator();
            while (it2.hasNext()) {
                ((C0EC) it2.next()).A00();
            }
            Iterator it3 = AnonymousClass002.A07(arrayList).iterator();
            while (it3.hasNext()) {
                ((C0EC) it3.next()).A00();
            }
        }
    }

    public C0ED(@NonNull ViewGroup viewGroup) {
        this.A01 = viewGroup;
    }
}
