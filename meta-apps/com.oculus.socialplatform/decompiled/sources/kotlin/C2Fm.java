package kotlin;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;

@SuppressLint({"BadSuperClassIntentLauncher"})
/* renamed from: X.2Fm, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Fm {
    public static boolean A00(Context context) {
        if (context instanceof Activity) {
            return true;
        }
        if (context instanceof ContextWrapper) {
            return A00(((ContextWrapper) context).getBaseContext());
        }
        return false;
    }
}
