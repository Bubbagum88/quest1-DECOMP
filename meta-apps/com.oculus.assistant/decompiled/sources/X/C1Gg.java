package X;

import android.R;
import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import java.lang.reflect.Constructor;

/* renamed from: X.1Gg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gg {
    public final Object[] A00 = new Object[2];
    public static final Class[] A04 = {Context.class, AttributeSet.class};
    public static final int[] A01 = {R.attr.onClick};
    public static final String[] A02 = {"android.widget.", "android.view.", "android.webkit."};
    public static final C01t A03 = new C01t();

    public static View A00(Context context, C1Gg c1Gg, String str, String str2) {
        String A022;
        C01t c01t = A03;
        Constructor constructor = (Constructor) c01t.get(str);
        if (constructor == null) {
            if (str2 != null) {
                try {
                    A022 = AnonymousClass002.A02(str2, str);
                } catch (Exception unused) {
                    return null;
                }
            } else {
                A022 = str;
            }
            constructor = Class.forName(A022, false, context.getClassLoader()).asSubclass(View.class).getConstructor(A04);
            c01t.put(str, constructor);
        }
        constructor.setAccessible(true);
        return (View) constructor.newInstance(c1Gg.A00);
    }
}
