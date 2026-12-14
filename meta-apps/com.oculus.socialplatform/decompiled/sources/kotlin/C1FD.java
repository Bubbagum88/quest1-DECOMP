package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

@GwtCompatible
/* renamed from: X.1FD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1FD {
    @CanIgnoreReturnValue
    public static void A00(int i, String str) {
        if (i < 0) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0a(" cannot be negative but was: ", AnonymousClass001.A0i(str), i));
        }
    }

    public static void A01(Object obj, Object obj2) {
        String A0Y;
        if (obj == null) {
            A0Y = AnonymousClass001.A0Y("null key in entry: null=", obj2);
        } else if (obj2 != null) {
            return;
        } else {
            A0Y = AnonymousClass001.A0Z("=null", AnonymousClass001.A0h(obj, "null value in entry: "));
        }
        throw AnonymousClass001.A0O(A0Y);
    }

    public static void A02(boolean z) {
        if (!z) {
            throw AnonymousClass001.A0N(String.valueOf("no calls to next() since the last call to remove()"));
        }
    }
}
