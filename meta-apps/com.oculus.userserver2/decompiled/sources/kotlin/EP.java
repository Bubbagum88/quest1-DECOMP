package kotlin;

import com.google.common.annotations.GwtCompatible;

@GwtCompatible
/* loaded from: classes.dex */
public final class EP {
    public static void A00(Object obj, Object obj2) {
        String sb;
        if (obj == null) {
            sb = AnonymousClass00.A0L(obj2, "null key in entry: null=").toString();
        } else if (obj2 != null) {
            return;
        } else {
            sb = AnonymousClass00.A0G("=null", AnonymousClass00.A0L(obj, "null value in entry: "));
        }
        throw AnonymousClass00.A0B(sb);
    }
}
