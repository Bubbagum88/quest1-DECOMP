package X;

import android.util.Log;
import android.view.ViewGroup;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0B2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0B2 {
    public final ViewGroup A01;
    public final ArrayList A02 = AnonymousClass000.A0R();
    public final ArrayList A03 = AnonymousClass000.A0R();
    public boolean A00 = false;

    public static void A00(C0B2 c0b2) {
        Iterator it = c0b2.A02.iterator();
        while (it.hasNext()) {
            it.next();
            Integer num = AnonymousClass001.A01;
        }
    }

    public final void A01() {
        String A0G;
        String A0G2;
        ViewGroup viewGroup = this.A01;
        boolean isAttachedToWindow = viewGroup.isAttachedToWindow();
        ArrayList arrayList = this.A02;
        synchronized (arrayList) {
            A00(this);
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                it.next();
            }
            Iterator it2 = new ArrayList(this.A03).iterator();
            while (it2.hasNext()) {
                C0QO c0qo = (C0QO) it2.next();
                if (C008106n.A0H(2)) {
                    StringBuilder A0L = AnonymousClass000.A0L();
                    A0L.append("SpecialEffectsController: ");
                    if (isAttachedToWindow) {
                        A0G2 = OacrConstants.AUTO_SPEECH_DOMAIN;
                    } else {
                        StringBuilder A0L2 = AnonymousClass000.A0L();
                        A0L2.append("Container ");
                        A0L2.append(viewGroup);
                        A0G2 = AnonymousClass000.A0G(" is not attached to window. ", A0L2);
                    }
                    A0L.append(A0G2);
                    Log.v("FragmentManager", AnonymousClass000.A0D(c0qo, "Cancelling running operation ", A0L));
                }
                c0qo.A00();
            }
            Iterator it3 = new ArrayList(arrayList).iterator();
            while (it3.hasNext()) {
                C0QO c0qo2 = (C0QO) it3.next();
                if (C008106n.A0H(2)) {
                    StringBuilder A0L3 = AnonymousClass000.A0L();
                    A0L3.append("SpecialEffectsController: ");
                    if (isAttachedToWindow) {
                        A0G = OacrConstants.AUTO_SPEECH_DOMAIN;
                    } else {
                        StringBuilder A0L4 = AnonymousClass000.A0L();
                        A0L4.append("Container ");
                        A0L4.append(viewGroup);
                        A0G = AnonymousClass000.A0G(" is not attached to window. ", A0L4);
                    }
                    A0L3.append(A0G);
                    Log.v("FragmentManager", AnonymousClass000.A0D(c0qo2, "Cancelling pending operation ", A0L3));
                }
                c0qo2.A00();
            }
        }
    }

    public C0B2(ViewGroup viewGroup) {
        this.A01 = viewGroup;
    }
}
