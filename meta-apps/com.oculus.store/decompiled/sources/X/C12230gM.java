package X;

import java.io.Serializable;
import java.util.AbstractCollection;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0gM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12230gM<A, B> implements Serializable {
    public final A first;
    public final B second;

    public C12230gM(A a, B b) {
        this.first = a;
        this.second = b;
    }

    public static LinkedHashMap A00(Object obj, Object obj2, C12230gM c12230gM) {
        return AbstractC13750jS.A01(c12230gM, new C12230gM(obj, obj2));
    }

    public static LinkedHashMap A01(Object obj, Object obj2, C12230gM c12230gM, C12230gM c12230gM2, C12230gM c12230gM3) {
        return AbstractC13750jS.A01(c12230gM, c12230gM2, c12230gM3, new C12230gM(obj, obj2));
    }

    public static Map A02(Object obj, Object obj2) {
        C12230gM c12230gM = new C12230gM(obj, obj2);
        return Collections.singletonMap(c12230gM.first, c12230gM.second);
    }

    public static C12230gM A03(Object obj, int i) {
        return new C12230gM(obj, Integer.valueOf(i));
    }

    public static C12230gM A04(Object obj, Object obj2) {
        return new C12230gM(obj, obj2);
    }

    public static void A05(Object obj, Object obj2, AbstractCollection abstractCollection) {
        abstractCollection.add(new C12230gM(obj, obj2));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C12230gM) {
                C12230gM c12230gM = (C12230gM) obj;
                if (!C12060fs.areEqual(this.first, c12230gM.first) || !C12060fs.areEqual(this.second, c12230gM.second)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (AnonymousClass002.A0A(this.first) * 31) + AnonymousClass001.A0A(this.second);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("(");
        AnonymousClass002.A1E(sbA0o, this.first);
        return AnonymousClass003.A0X(this.second, sbA0o);
    }
}
