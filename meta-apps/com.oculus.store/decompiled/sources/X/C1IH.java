package X;

import java.util.Map;

/* renamed from: X.1IH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1IH {
    public static Map A00(Object obj) {
        if ((obj instanceof InterfaceC03720Fv) && !(obj instanceof C35591mW)) {
            A02(obj, "kotlin.collections.MutableMap");
            throw C008403u.createAndThrow();
        }
        try {
            return (Map) obj;
        } catch (ClassCastException e) {
            C12060fs.A0b(C1IH.class.getName(), e);
            throw e;
        }
    }

    public static void A01(Object obj, int i) {
        if (obj == null || A03(i, obj)) {
            return;
        }
        A02(obj, AbstractC10410d4.A0C("kotlin.jvm.functions.Function", i));
        throw C008403u.createAndThrow();
    }

    public static void A02(Object obj, String str) {
        ClassCastException classCastException = new ClassCastException(AbstractC10410d4.A0O(obj == null ? "null" : AnonymousClass002.A0k(obj), " cannot be cast to ", str));
        C12060fs.A0b(C1IH.class.getName(), classCastException);
        throw classCastException;
    }

    public static boolean A03(int i, Object obj) {
        int iA5Z;
        if (obj instanceof InterfaceC25241Hs) {
            if (obj instanceof C1II) {
                iA5Z = ((C1II) obj).A5Z();
            } else if (obj instanceof C1Hd) {
                iA5Z = 0;
            } else if (obj instanceof C2O1) {
                iA5Z = 1;
            } else if (obj instanceof C2O2) {
                iA5Z = 2;
            } else if (obj instanceof C2O3) {
                iA5Z = 3;
            } else if (obj instanceof C2O4) {
                iA5Z = 4;
            } else {
                iA5Z = -1;
                if (obj instanceof C1IJ) {
                    iA5Z = 6;
                }
            }
            if (iA5Z == i) {
                return true;
            }
        }
        return false;
    }
}
