package kotlin;

import android.app.AppOpsManager;
import android.content.Context;
import androidx.annotation.DoNotInline;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;

@RequiresApi(29)
/* renamed from: X.049, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass049 {
    @DoNotInline
    public static int A00(@Nullable AppOpsManager appOpsManager, @NonNull String str, String str2, @NonNull int i) {
        if (appOpsManager == null) {
            return 1;
        }
        return appOpsManager.checkOpNoThrow(str, i, str2);
    }

    @Nullable
    @DoNotInline
    public static AppOpsManager A01(@NonNull Context context) {
        return (AppOpsManager) context.getSystemService(AppOpsManager.class);
    }

    @NonNull
    @DoNotInline
    public static String A02(@NonNull Context context) {
        return context.getOpPackageName();
    }
}
