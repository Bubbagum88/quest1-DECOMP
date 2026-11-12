package X;

import com.facebook.react.fabric.mounting.mountitems.MountItem;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.0hC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12640hC {
    public static final void A00(MountItem mountItem, String str) {
        List listA0J;
        List listA09 = AbstractC11310eY.A09(mountItem.toString(), new String[]{"\n"});
        if (listA09.isEmpty()) {
            listA0J = C12890hc.A00;
        } else {
            ListIterator listIteratorA0w = AnonymousClass001.A0w(listA09);
            while (listIteratorA0w.hasPrevious()) {
                if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                    listA0J = AbstractC11420ej.A0J(listA09, listIteratorA0w);
                    break;
                }
            }
            listA0J = C12890hc.A00;
        }
        Iterator it = listA0J.iterator();
        while (it.hasNext()) {
            AbstractC25841Lg.A05("MountItemDispatcher", AbstractC10410d4.A0O(str, ": ", AnonymousClass001.A0k(it)));
        }
    }
}
