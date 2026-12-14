package X;

import android.R;
import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import java.lang.reflect.Constructor;

/* renamed from: X.0if, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07760if {
    public final Object[] A00 = new Object[2];
    public static final Class[] A04 = {Context.class, AttributeSet.class};
    public static final int[] A01 = {R.attr.onClick};
    public static final String[] A02 = {"android.widget.", "android.view.", "android.webkit."};
    public static final AnonymousClass025 A03 = new AnonymousClass025();

    public static View A00(Context context, C07760if c07760if, String str, String str2) {
        String A0E;
        AnonymousClass025 anonymousClass025 = A03;
        Constructor constructor = (Constructor) anonymousClass025.get(str);
        if (constructor == null) {
            if (str2 != null) {
                try {
                    A0E = C000200j.A0E(str2, str);
                } catch (Exception unused) {
                    return null;
                }
            } else {
                A0E = str;
            }
            constructor = Class.forName(A0E, false, context.getClassLoader()).asSubclass(View.class).getConstructor(A04);
            anonymousClass025.put(str, constructor);
        }
        constructor.setAccessible(true);
        return (View) constructor.newInstance(c07760if.A00);
    }
}
