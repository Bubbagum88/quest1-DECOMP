package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0SC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SC {
    public static C0Sl A00(Context context, String str) {
        int i = C02030Qw.A01(context, str).applicationInfo.uid;
        List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C0Sl(C02030Qw.A04(context, (String[]) listUnmodifiableList.toArray(new String[0])), null, null, listUnmodifiableList, i);
    }
}
