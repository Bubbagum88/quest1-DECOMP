package kotlin;

import android.util.Log;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0De, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00860De {
    public final ViewGroup A01;
    public final ArrayList<C00850Dd> A02 = AnonymousClass000.A0c();
    public final ArrayList<C00850Dd> A03 = AnonymousClass000.A0c();
    public boolean A00 = false;

    public static void A00(AbstractC00860De abstractC00860De) {
        Iterator<C00850Dd> it = abstractC00860De.A02.iterator();
        while (it.hasNext()) {
            it.next();
            Integer num = AnonymousClass003.A01;
        }
    }

    public final void A01() {
        String strA0Q;
        String strA0Q2;
        ViewGroup viewGroup = this.A01;
        boolean zIsAttachedToWindow = viewGroup.isAttachedToWindow();
        ArrayList<C00850Dd> arrayList = this.A02;
        synchronized (arrayList) {
            A00(this);
            Iterator<C00850Dd> it = arrayList.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("onStart");
            }
            Iterator it2 = new ArrayList(this.A03).iterator();
            while (it2.hasNext()) {
                C00850Dd c00850Dd = (C00850Dd) it2.next();
                if (AbstractC02780Vg.A0F(2)) {
                    StringBuilder sbA0U = AnonymousClass000.A0U();
                    sbA0U.append("SpecialEffectsController: ");
                    if (zIsAttachedToWindow) {
                        strA0Q2 = "";
                    } else {
                        StringBuilder sbA0U2 = AnonymousClass000.A0U();
                        sbA0U2.append("Container ");
                        sbA0U2.append(viewGroup);
                        strA0Q2 = AnonymousClass000.A0Q(" is not attached to window. ", sbA0U2);
                    }
                    sbA0U.append(strA0Q2);
                    Log.v("FragmentManager", AnonymousClass000.A0N(c00850Dd, "Cancelling running operation ", sbA0U));
                }
                c00850Dd.A00();
            }
            Iterator it3 = new ArrayList(arrayList).iterator();
            while (it3.hasNext()) {
                C00850Dd c00850Dd2 = (C00850Dd) it3.next();
                if (AbstractC02780Vg.A0F(2)) {
                    StringBuilder sbA0U3 = AnonymousClass000.A0U();
                    sbA0U3.append("SpecialEffectsController: ");
                    if (zIsAttachedToWindow) {
                        strA0Q = "";
                    } else {
                        StringBuilder sbA0U4 = AnonymousClass000.A0U();
                        sbA0U4.append("Container ");
                        sbA0U4.append(viewGroup);
                        strA0Q = AnonymousClass000.A0Q(" is not attached to window. ", sbA0U4);
                    }
                    sbA0U3.append(strA0Q);
                    Log.v("FragmentManager", AnonymousClass000.A0N(c00850Dd2, "Cancelling pending operation ", sbA0U3));
                }
                c00850Dd2.A00();
            }
        }
    }

    public AbstractC00860De(@NonNull ViewGroup viewGroup) {
        this.A01 = viewGroup;
    }
}
