package X;

import android.content.Context;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0S1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S1 {
    public static C0S3 A00(Context context, String str) {
        int i = C02960Rx.A00(context, str).applicationInfo.uid;
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C0S3(C02960Rx.A02(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, i);
    }
}
