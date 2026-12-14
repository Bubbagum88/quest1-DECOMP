package X;

import android.graphics.Rect;
import android.view.View;
import java.lang.reflect.Method;

/* renamed from: X.0q2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10110q2 {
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
