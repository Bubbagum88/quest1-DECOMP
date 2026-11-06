package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Map;

/* renamed from: X.1nq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36411nq implements InterfaceC35081lh, InterfaceC34681l3 {
    public static final Map<Class<? extends InterfaceC25241Hs<?>>, Integer> A01;
    public static final C29151ax A02 = new C29151ax();
    public final Class<?> A00;

    static {
        int i = 0;
        List listAsList = Arrays.asList(C1Hd.class, C2O1.class, C2O2.class, C2O3.class, C2O4.class, C2O5.class, C1IJ.class, InterfaceC50842cJ.class, InterfaceC50852cK.class, InterfaceC50862cL.class, InterfaceC50872cM.class, InterfaceC50882cN.class, InterfaceC50892cO.class, InterfaceC50902cP.class, InterfaceC50912cQ.class, InterfaceC50922cR.class, InterfaceC50932cS.class, InterfaceC50992cY.class, InterfaceC50982cX.class, InterfaceC50972cW.class, InterfaceC50962cV.class, InterfaceC50952cU.class, InterfaceC50942cT.class);
        ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(listAsList, 10));
        for (Object obj : listAsList) {
            int i2 = i + 1;
            if (i < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            arrayList.add(new C12230gM(obj, Integer.valueOf(i)));
            i = i2;
        }
        A01 = AbstractC13750jS.A03(arrayList);
    }

    public C36411nq(Class<?> cls) {
        C12060fs.A0P(cls, 0);
        this.A00 = cls;
    }

    @Override // X.InterfaceC34681l3
    public final Class<?> A7q() {
        return this.A00;
    }

    @Override // X.InterfaceC35081lh
    public final boolean ABe(Object obj) {
        Class<?> clsA00 = this.A00;
        Map<Class<? extends InterfaceC25241Hs<?>>, Integer> map = A01;
        C12060fs.A0Y(map, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.get, V of kotlin.collections.MapsKt__MapsKt.get>");
        Integer num = map.get(clsA00);
        if (num != null) {
            return C1IH.A03(num.intValue(), obj);
        }
        if (clsA00.isPrimitive()) {
            clsA00 = AbstractC32941hm.A00(new C36411nq(clsA00));
        }
        return clsA00.isInstance(obj);
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C36411nq) && AbstractC32941hm.A00(this).equals(AbstractC32941hm.A00((InterfaceC35081lh) obj));
    }

    public final int hashCode() {
        return AbstractC32941hm.A00(this).hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0G(this.A00.toString(), " (Kotlin reflection is not available)");
    }
}
