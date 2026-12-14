package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import java.util.WeakHashMap;

/* renamed from: X.0nS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08710nS {
    public static final ThreadLocal A00 = new ThreadLocal();
    public static final WeakHashMap A01 = new WeakHashMap(0);

    public static Drawable A00(Context context, int i) {
        C08670nO c08670nO;
        synchronized (C08670nO.class) {
            c08670nO = C08670nO.A05;
            if (c08670nO == null) {
                c08670nO = new C08670nO();
                C08670nO.A05 = c08670nO;
            }
        }
        return c08670nO.A03(context, i);
    }
}
