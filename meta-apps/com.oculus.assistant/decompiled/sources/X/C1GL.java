package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import java.util.WeakHashMap;

/* renamed from: X.1GL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GL {
    public static final ThreadLocal A00 = new ThreadLocal();
    public static final WeakHashMap A01 = new WeakHashMap(0);

    public static Drawable A00(Context context, int i) {
        C1GO c1go;
        synchronized (C1GO.class) {
            c1go = C1GO.A05;
            if (c1go == null) {
                c1go = new C1GO();
                C1GO.A05 = c1go;
            }
        }
        return c1go.A03(context, i);
    }
}
