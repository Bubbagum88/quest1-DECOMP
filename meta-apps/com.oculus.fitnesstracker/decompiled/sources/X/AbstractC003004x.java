package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.os.CancellationSignal;
import androidx.drawerlayout.widget.DrawerLayout;
import java.io.File;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.04x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC003004x {
    public ConcurrentHashMap A00 = new ConcurrentHashMap();

    public abstract Typeface A02(Context context, CancellationSignal cancellationSignal, C003906h[] c003906hArr, int i);

    public abstract Typeface A04(Context context, Resources resources, C0TN c0tn, int i);

    public C003906h A03(C003906h[] c003906hArr, int i) {
        new InterfaceC002904w() { // from class: X.0TH
        };
        int i2 = (i & 1) == 0 ? DrawerLayout.MIN_FLING_VELOCITY : 700;
        boolean A1P = AnonymousClass000.A1P(i & 2);
        C003906h c003906h = null;
        int i3 = Integer.MAX_VALUE;
        for (C003906h c003906h2 : c003906hArr) {
            int abs = (Math.abs(c003906h2.A02 - i2) << 1) + (c003906h2.A04 == A1P ? 0 : 1);
            if (c003906h == null || i3 > abs) {
                c003906h = c003906h2;
                i3 = abs;
            }
        }
        return c003906h;
    }

    public Typeface A01(Context context, Resources resources, String str, int i, int i2) {
        File A00 = C003104y.A00(context);
        if (A00 == null) {
            return null;
        }
        try {
            if (C003104y.A01(resources, A00, i)) {
                return Typeface.createFromFile(A00.getPath());
            }
            return null;
        } catch (RuntimeException unused) {
            return null;
        } finally {
            A00.delete();
        }
    }
}
