package kotlin;

import android.graphics.Rect;
import android.view.View;
import androidx.annotation.RestrictTo;
import java.lang.reflect.Method;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Ak, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4Ak {
    public static Method A00;

    static {
        try {
            Method declaredMethod = View.class.getDeclaredMethod("computeFitSystemWindows", Rect.class, Rect.class);
            A00 = declaredMethod;
            if (declaredMethod.isAccessible()) {
                return;
            }
            A00.setAccessible(true);
        } catch (NoSuchMethodException unused) {
        }
    }
}
