package X;

/* renamed from: X.1Ed, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02591Ed {
    public static void A00(Object obj, String str) {
        if (obj == null) {
            throw AnonymousClass001.A0l(C00170Hu.A08(str, " is null"));
        }
    }

    public static boolean A01(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }
}
