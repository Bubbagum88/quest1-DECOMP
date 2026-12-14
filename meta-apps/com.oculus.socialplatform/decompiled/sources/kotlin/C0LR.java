package kotlin;

import android.content.Context;
import android.graphics.Point;
import android.view.Display;
import android.view.WindowManager;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0LR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LR {
    public static Integer A00(Context context) {
        Object systemService = context.getSystemService("window");
        A01(systemService);
        Display defaultDisplay = ((WindowManager) systemService).getDefaultDisplay();
        Point point = new Point();
        defaultDisplay.getSize(point);
        return Integer.valueOf(Math.max(point.x, point.y));
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;)TT; */
    @NonNull
    public static void A01(@Nullable Object obj) {
        A02(obj, "Argument must not be null");
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;)TT; */
    @NonNull
    public static void A02(@Nullable Object obj, @NonNull String str) {
        if (obj == null) {
            throw AnonymousClass001.A0O(str);
        }
    }
}
