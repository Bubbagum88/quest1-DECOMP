package X;

import android.content.Context;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0Hy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Hy {
    public static C01690Gq A00(Context context, String str) {
        int i = C0J4.A00(context, str).applicationInfo.uid;
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C01690Gq(C0J4.A02(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, i);
    }
}
