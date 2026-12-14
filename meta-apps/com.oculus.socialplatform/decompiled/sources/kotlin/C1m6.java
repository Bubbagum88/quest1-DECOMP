package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1m6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1m6 {
    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;)TT; */
    public static void A00(Object obj, String str) {
        if (obj == null) {
            throw AnonymousClass001.A0O(C03K.A05(str, " is null"));
        }
    }

    public static boolean A01(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }
}
