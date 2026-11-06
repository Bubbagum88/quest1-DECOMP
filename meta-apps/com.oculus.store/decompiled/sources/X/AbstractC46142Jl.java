package X;

import android.graphics.Rect;
import android.view.ViewGroup;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.2Jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46142Jl {
    public final ViewGroup A03;
    public final double A00 = C1FG.A00.virtualViewPrerenderRatio();
    public final Rect A04 = AnonymousClass000.A0G();
    public final Rect A02 = AnonymousClass000.A0G();
    public final Rect A01 = AnonymousClass000.A0G();

    public AbstractC46142Jl(ViewGroup viewGroup) {
        this.A03 = viewGroup;
    }

    public final void A00() {
        if (!(this instanceof C2HK)) {
            C2HO c2ho = (C2HO) this;
            ViewGroup viewGroup = c2ho.A03;
            Rect rect = c2ho.A02;
            viewGroup.getDrawingRect(rect);
            if (rect.isEmpty()) {
                return;
            }
            Rect rect2 = c2ho.A01;
            rect2.set(rect);
            double d = -rect2.width();
            double d2 = ((AbstractC46142Jl) c2ho).A00;
            rect2.inset((int) (d * d2), (int) ((-rect2.height()) * d2));
            Iterator it = AbstractC11420ej.A0K(c2ho.A00).iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0a("getContainerRelativeRect");
            }
            return;
        }
        C2HK c2hk = (C2HK) this;
        ViewGroup viewGroup2 = ((AbstractC46142Jl) c2hk).A03;
        Rect rect3 = ((AbstractC46142Jl) c2hk).A02;
        viewGroup2.getDrawingRect(rect3);
        boolean zIsEmpty = rect3.isEmpty();
        Rect rect4 = ((AbstractC46142Jl) c2hk).A01;
        if (zIsEmpty) {
            rect4.set(rect3);
        } else {
            rect4.set(rect3);
            double d3 = -rect4.width();
            double d4 = ((AbstractC46142Jl) c2hk).A00;
            rect4.inset((int) (d3 * d4), (int) ((-rect4.height()) * d4));
        }
        C12860hZ c12860hZ = c2hk.A03;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        HashSet hashSetA0x2 = AnonymousClass000.A0x();
        Set setA01 = AbstractC11470eo.A01(hashSetA0x, hashSetA0x2);
        Set setA012 = AbstractC11470eo.A01(c2hk.A02, hashSetA0x);
        Set setA013 = AbstractC11470eo.A01(c2hk.A00, setA01);
        Set setA014 = AbstractC11470eo.A01(hashSetA0x2, c2hk.A01);
        for (Object obj : setA012) {
            C12060fs.A0P(obj, 0);
            c12860hZ.A00.get(obj);
        }
        for (Object obj2 : setA013) {
            C12060fs.A0P(obj2, 0);
            c12860hZ.A00.get(obj2);
        }
        for (Object obj3 : setA014) {
            C12060fs.A0P(obj3, 0);
            c12860hZ.A00.get(obj3);
        }
        c2hk.A02 = hashSetA0x;
        c2hk.A00 = AbstractC11420ej.A0K(setA01);
        c2hk.A01 = AbstractC11420ej.A0K(hashSetA0x2);
    }
}
