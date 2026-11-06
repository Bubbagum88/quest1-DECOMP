package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1XA, reason: invalid class name */
/* loaded from: classes.dex */
public class C1XA {
    public final Integer A00(Object obj, Object obj2, String str) {
        ArrayList arrayList;
        Integer num;
        if (!(this instanceof C1WF)) {
            if (this instanceof C1WZ) {
                ((C1WZ) this).A03(str, Boolean.TRUE.equals(obj2));
            }
            return C1VU.A00;
        }
        C1WE c1we = ((C1WF) this).A00;
        synchronized (c1we.A04) {
            synchronized (c1we) {
                arrayList = new ArrayList(c1we.A05);
            }
            num = C1VU.A00;
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                Integer numA00 = ((C1XA) it.next()).A00(obj, obj2, str);
                char c = 1 - num.intValue() != 0 ? (char) 0 : (char) 1;
                if (1 - numA00.intValue() == 0 || c <= 0) {
                    num = numA00;
                }
            }
        }
        return num;
    }

    public void A01() {
    }

    public final void A02(String str) {
        ArrayList arrayListA0v;
        if (this instanceof C11a) {
            ((C11a) this).A00.A0G("DeviceConfigModule_onSubscriptionFailure", AbstractC10410d4.A0O("\"", str, "\""));
            return;
        }
        if (this instanceof C1WF) {
            C1WE c1we = ((C1WF) this).A00;
            if (c1we.A01 <= 1) {
                synchronized (c1we.A04) {
                    synchronized (c1we) {
                        arrayListA0v = AnonymousClass000.A0v(c1we.A05);
                    }
                    Iterator it = arrayListA0v.iterator();
                    while (it.hasNext()) {
                        ((C1XA) it.next()).A02(str);
                    }
                }
            }
        }
    }
}
