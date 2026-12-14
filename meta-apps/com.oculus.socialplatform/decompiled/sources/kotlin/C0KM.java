package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;

/* renamed from: X.0KM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KM {
    public static volatile boolean A00 = true;

    public static Drawable A00(Context context, Context context2, @DrawableRes Resources.Theme theme, @Nullable int i) {
        try {
            if (A00) {
                return A01(context2, theme, i);
            }
        } catch (Resources.NotFoundException unused) {
        } catch (IllegalStateException e) {
            if (context.getPackageName().equals(context2.getPackageName())) {
                throw e;
            }
            return context2.getDrawable(i);
        } catch (NoClassDefFoundError unused2) {
            A00 = false;
        }
        if (theme == null) {
            theme = context2.getTheme();
        }
        return context2.getResources().getDrawable(i, theme);
    }

    public static Drawable A01(Context context, @DrawableRes Resources.Theme theme, @Nullable int i) {
        if (theme != null) {
            context = new C4V8(context, theme);
        }
        return C165447g.A00(context, i);
    }
}
