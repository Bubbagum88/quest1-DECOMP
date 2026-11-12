package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1WF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WF extends C1XA {
    public final /* synthetic */ C1WE A00;

    public C1WF(C1WE c1we) {
        this.A00 = c1we;
    }

    @Override // X.C1XA
    public final void A01() {
        ArrayList arrayList;
        ArrayList arrayList2;
        C1WE c1we = this.A00;
        synchronized (c1we) {
            int iIntValue = c1we.A02.intValue();
            if (iIntValue == 0) {
                C18D.A01("SubscribeState", "Skip subscribe success if not subscribing.");
            } else if (iIntValue != 1) {
                C18D.A01("SubscribeState", "Skip subscribe success because already successfully subscribed.");
            } else {
                c1we.A02 = C1VU.A0C;
                c1we.A01++;
                if (c1we.A01 <= 1) {
                    synchronized (c1we.A04) {
                        synchronized (c1we) {
                            arrayList2 = new ArrayList(c1we.A05);
                        }
                        Iterator it = arrayList2.iterator();
                        while (it.hasNext()) {
                            ((C1XA) it.next()).A01();
                        }
                    }
                }
            }
        }
        synchronized (c1we) {
            ArrayList<Runnable> arrayList3 = c1we.A06;
            arrayList = new ArrayList(arrayList3);
            arrayList3.clear();
        }
        Iterator it2 = arrayList.iterator();
        while (it2.hasNext()) {
            ((Runnable) it2.next()).run();
        }
    }
}
