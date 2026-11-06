package kotlin;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;

@SuppressLint({"BadSuperClassIntentLauncher"})
/* renamed from: X.1TU, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1TU {
    public static boolean A01(Context context) {
        if (context instanceof Activity) {
            return true;
        }
        if (context instanceof ContextWrapper) {
            return A01(((ContextWrapper) context).getBaseContext());
        }
        return false;
    }
}
