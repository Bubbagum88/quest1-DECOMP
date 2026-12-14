package X;

/* renamed from: X.07k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009007k {
    public static void A00(Object obj, Object obj2) {
        String A0F;
        if (obj == null) {
            A0F = AnonymousClass000.A0F("null key in entry: null=", obj2);
        } else if (obj2 != null) {
            return;
        } else {
            A0F = AnonymousClass000.A0G("=null", AnonymousClass000.A0M(obj, "null value in entry: "));
        }
        throw AnonymousClass000.A0B(A0F);
    }

    public static void A01(String str, int i) {
        if (i < 0) {
            throw AnonymousClass000.A09(AnonymousClass000.A0H(" cannot be negative but was: ", AnonymousClass000.A0N(str), i));
        }
    }

    public static void A02(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0A(String.valueOf("no calls to next() since the last call to remove()"));
        }
    }
}
