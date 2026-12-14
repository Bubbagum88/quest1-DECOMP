package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Process;
import android.util.TypedValue;
import androidx.annotation.NonNull;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* renamed from: X.05W, reason: invalid class name */
/* loaded from: classes.dex */
public class C05W {
    public static final String TAG = "ContextCompat";
    public static final Object sLock = new Object();
    public static final Object sSync = new Object();
    public static TypedValue sTempValue;

    public static int checkSelfPermission(@NonNull Context context, @NonNull String str) {
        if (str != null) {
            return context.checkPermission(str, Process.myPid(), Process.myUid());
        }
        throw AnonymousClass001.A0O("permission must be non-null");
    }
}
