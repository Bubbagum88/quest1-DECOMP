package kotlin;

import android.annotation.SuppressLint;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableContainer;
import android.graphics.drawable.ScaleDrawable;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@SuppressLint({"RestrictedAPI"})
@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.473, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass473 {
    public static final Rect A00 = C1Ge.A0B();

    public static PorterDuff.Mode A00(PorterDuff.Mode mode, int i) {
        if (i == 3) {
            return PorterDuff.Mode.SRC_OVER;
        }
        if (i == 5) {
            return PorterDuff.Mode.SRC_IN;
        }
        if (i == 9) {
            return PorterDuff.Mode.SRC_ATOP;
        }
        switch (i) {
            case 14:
                return PorterDuff.Mode.MULTIPLY;
            case 15:
                return PorterDuff.Mode.SCREEN;
            case 16:
                return PorterDuff.Mode.ADD;
            default:
                return mode;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static boolean A01(@NonNull Drawable drawable) {
        Drawable drawable2;
        if (!(drawable instanceof DrawableContainer)) {
            if (drawable instanceof InterfaceC005706r) {
                drawable2 = ((C0wT) ((InterfaceC005706r) drawable)).A00;
            } else if (drawable instanceof AnonymousClass472) {
                drawable2 = ((AnonymousClass472) drawable).A00;
            } else if (drawable instanceof ScaleDrawable) {
                drawable2 = ((ScaleDrawable) drawable).getDrawable();
            }
            return A01(drawable2);
        }
        Drawable.ConstantState constantState = drawable.getConstantState();
        if (constantState instanceof DrawableContainer.DrawableContainerState) {
            Drawable[] children = ((DrawableContainer.DrawableContainerState) constantState).getChildren();
            for (Drawable drawable3 : children) {
                if (!A01(drawable3)) {
                    return false;
                }
            }
        }
        return true;
    }

    static {
        try {
            Class.forName("android.graphics.Insets");
        } catch (ClassNotFoundException unused) {
        }
    }
}
