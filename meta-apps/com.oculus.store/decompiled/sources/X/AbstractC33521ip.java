package X;

import android.app.Application;
import android.content.Context;

/* renamed from: X.1ip, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33521ip {
    static {
        C12060fs.A0L(C31661fW.A00("ProcessUtils"));
    }

    public static final boolean A00(Context context, C32401gm c32401gm) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(c32401gm, 1);
        String processName = Application.getProcessName();
        C12060fs.A0L(processName);
        return processName.equals(context.getApplicationInfo().processName);
    }
}
