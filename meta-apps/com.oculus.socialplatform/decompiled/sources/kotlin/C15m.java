package kotlin;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.15m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15m {
    @Nullable
    public static C068915c A00(Context context, @Nullable Intent intent, @Nullable int i) {
        ComponentName callingActivity;
        C068915c A01;
        if (intent != null && (A01 = C15p.A01(context, intent, i)) != null) {
            if (Binder.getCallingPid() == Process.myPid() || Binder.getCallingUid() == A01.A00) {
                return A01;
            }
            Binder.getCallingUid();
        }
        if ((context instanceof Activity) && (callingActivity = ((Activity) context).getCallingActivity()) != null) {
            return C15f.A00(context, callingActivity.getPackageName());
        }
        if (Binder.getCallingPid() == Process.myPid()) {
            return null;
        }
        int callingUid = Binder.getCallingUid();
        List unmodifiableList = Collections.unmodifiableList(Arrays.asList(C069115j.A06(context, callingUid)));
        return new C068915c(C069115j.A03(context, (String[]) unmodifiableList.toArray(new String[0])), null, null, unmodifiableList, callingUid);
    }
}
