package kotlin;

import android.R;
import android.content.Context;
import android.util.AttributeSet;
import android.view.InflateException;
import android.view.View;
import java.lang.reflect.Constructor;

/* renamed from: X.2ru, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12162ru {
    public final Object[] A00 = new Object[2];
    public static final Class<?>[] A04 = {Context.class, AttributeSet.class};
    public static final int[] A01 = {R.attr.onClick};
    public static final String[] A02 = {"android.widget.", "android.view.", "android.webkit."};
    public static final C03d<String, Constructor<? extends View>> A03 = new C03d<>();

    public static View A00(Context context, C12162ru c12162ru, String str, String str2) throws ClassNotFoundException, InflateException {
        String A05;
        C03d<String, Constructor<? extends View>> c03d = A03;
        Constructor<? extends View> constructor = c03d.get(str);
        if (constructor == null) {
            if (str2 != null) {
                try {
                    A05 = C03K.A05(str2, str);
                } catch (Exception unused) {
                    return null;
                }
            } else {
                A05 = str;
            }
            constructor = Class.forName(A05, false, context.getClassLoader()).asSubclass(View.class).getConstructor(A04);
            c03d.put(str, constructor);
        }
        constructor.setAccessible(true);
        return constructor.newInstance(c12162ru.A00);
    }
}
