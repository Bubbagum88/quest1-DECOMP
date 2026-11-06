package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

@GwtCompatible
/* renamed from: X.0k8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0k8 {
    public static void A00(Object obj, Object obj2) {
        String strA0P;
        if (obj == null) {
            strA0P = AnonymousClass000.A0P("null key in entry: null=", obj2);
        } else if (obj2 != null) {
            return;
        } else {
            strA0P = AnonymousClass000.A0Q("=null", AnonymousClass000.A0W(obj, "null value in entry: "));
        }
        throw AnonymousClass000.A0I(strA0P);
    }

    @CanIgnoreReturnValue
    public static void A01(String str, int i) {
        if (i < 0) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0R(" cannot be negative but was: ", AnonymousClass000.A0X(str), i));
        }
    }
}
