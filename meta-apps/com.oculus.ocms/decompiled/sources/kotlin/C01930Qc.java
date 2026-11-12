package kotlin;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01930Qc {
    @Nullable
    public static C0Sl A00(Context context) {
        ComponentName callingActivity;
        if ((context instanceof Activity) && (callingActivity = ((Activity) context).getCallingActivity()) != null) {
            return C0SC.A00(context, callingActivity.getPackageName());
        }
        if (Binder.getCallingPid() == Process.myPid()) {
            return null;
        }
        int callingUid = Binder.getCallingUid();
        List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(C02030Qw.A07(context, callingUid)));
        return new C0Sl(C02030Qw.A04(context, (String[]) listUnmodifiableList.toArray(new String[0])), null, null, listUnmodifiableList, callingUid);
    }
}
