package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15f, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15f {
    public static C068915c A00(Context context, String str) {
        int i = C069115j.A00(context, str).applicationInfo.uid;
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(str));
        return new C068915c(C069115j.A03(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, i);
    }
}
