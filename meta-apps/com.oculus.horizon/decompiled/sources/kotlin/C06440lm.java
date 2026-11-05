package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0lm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06440lm {
    public static C06470lp A00(Context context, String str) {
        int i = C06400li.A01(context, str).applicationInfo.uid;
        List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C06470lp(C06400li.A04(context, (String[]) listUnmodifiableList.toArray(new String[0])), null, null, listUnmodifiableList, i);
    }
}
