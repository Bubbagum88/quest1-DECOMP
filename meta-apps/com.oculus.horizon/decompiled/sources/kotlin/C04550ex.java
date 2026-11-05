package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

@GwtCompatible
/* renamed from: X.0ex, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04550ex {
    @CanIgnoreReturnValue
    public static void A00(int i, String str) {
        if (i < 0) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0V(" cannot be negative but was: ", AnonymousClass000.A0e(str), i));
        }
    }

    public static void A01(Object obj, Object obj2) {
        String strA0T;
        if (obj == null) {
            strA0T = AnonymousClass000.A0T("null key in entry: null=", obj2);
        } else if (obj2 != null) {
            return;
        } else {
            strA0T = AnonymousClass000.A0U("=null", AnonymousClass000.A0d(obj, "null value in entry: "));
        }
        throw AnonymousClass000.A0K(strA0T);
    }

    public static void A02(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0J(String.valueOf("no calls to next() since the last call to remove()"));
        }
    }
}
