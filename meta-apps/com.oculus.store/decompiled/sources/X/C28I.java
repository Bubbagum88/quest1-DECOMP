package X;

import java.util.LinkedHashSet;
import java.util.Set;

/* renamed from: X.28I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28I implements InterfaceC44892Ci {
    public static final Set<C28b> A00;
    public static final Set<C28b> A01;

    static {
        Set<C28b> setA03 = AbstractC11460en.A03(new C28b[]{C28b.A02, C28b.A08, C28b.A07, C28b.A06});
        A01 = setA03;
        C28b c28b = C28b.A03;
        C12060fs.A0P(setA03, 0);
        LinkedHashSet linkedHashSet = new LinkedHashSet(AbstractC35561mT.A06(setA03.size() + 1));
        linkedHashSet.addAll(setA03);
        linkedHashSet.add(c28b);
        A00 = linkedHashSet;
    }

    @Override // X.InterfaceC44892Ci
    public final double AAG(C28b c28b) {
        C12060fs.A0P(c28b, 0);
        C28b c28b2 = C28b.A03;
        if (c28b == c28b2) {
            return c28b2.mSuggestedTrimRatio;
        }
        if (A01.contains(c28b)) {
            return 1.0d;
        }
        AbstractC25841Lg.A0C("BitmapMemoryCacheTrimStrategy", "unknown trim type: %s", c28b);
        return 0.0d;
    }
}
