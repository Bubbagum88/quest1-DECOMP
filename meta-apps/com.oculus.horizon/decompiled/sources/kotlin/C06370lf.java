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
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0lf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06370lf {
    @Nullable
    public static C06470lp A00(Context context, @Nullable Intent intent, @Nullable InterfaceC06580m2 interfaceC06580m2, int i) {
        C06470lp c06470lp;
        ComponentName callingActivity;
        C06470lp c06470lpA01;
        if (intent != null && (c06470lpA01 = C06360ld.A01(context, intent, interfaceC06580m2, i)) != null) {
            if (Binder.getCallingPid() == Process.myPid()) {
                return c06470lpA01;
            }
            int callingUid = Binder.getCallingUid();
            int i2 = c06470lpA01.A00;
            if (callingUid == i2) {
                return c06470lpA01;
            }
            Locale locale = Locale.US;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1G(objArrA1Z, i2, 0);
            AnonymousClass000.A1G(objArrA1Z, Binder.getCallingUid(), 1);
            String str = String.format(locale, "Uid %d from PI not equal to uid %d from binder data", objArrA1Z);
            if (interfaceC06580m2 != null && !str.isEmpty()) {
                interfaceC06580m2.report(str);
            }
        }
        if ((context instanceof Activity) && (callingActivity = ((Activity) context).getCallingActivity()) != null) {
            return C06440lm.A00(context, callingActivity.getPackageName());
        }
        if (Binder.getCallingPid() == Process.myPid()) {
            if (interfaceC06580m2 != null && !"This method must be called on behalf of an IPC transaction from binder thread.".isEmpty()) {
                interfaceC06580m2.report("This method must be called on behalf of an IPC transaction from binder thread.");
            }
            c06470lp = null;
        } else {
            int callingUid2 = Binder.getCallingUid();
            List listUnmodifiableList = Collections.unmodifiableList(Arrays.asList(C06400li.A07(context, callingUid2)));
            c06470lp = new C06470lp(C06400li.A04(context, (String[]) listUnmodifiableList.toArray(new String[0])), null, null, listUnmodifiableList, callingUid2);
        }
        if (c06470lp != null || interfaceC06580m2 == null || "AppIdentity not found for caller".isEmpty()) {
            return c06470lp;
        }
        interfaceC06580m2.report("AppIdentity not found for caller");
        return c06470lp;
    }
}
