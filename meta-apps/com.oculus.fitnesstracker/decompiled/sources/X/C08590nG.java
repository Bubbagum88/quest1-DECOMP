package X;

import android.graphics.Insets;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableContainer;
import android.graphics.drawable.ScaleDrawable;
import android.os.Build;
import android.util.Log;
import java.lang.reflect.Field;

/* renamed from: X.0nG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08590nG {
    public static Class A00;
    public static final Rect A01 = AnonymousClass001.A04();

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
    public static boolean A02(Drawable drawable) {
        Drawable drawable2;
        if (!(drawable instanceof DrawableContainer)) {
            if (drawable instanceof AnonymousClass054) {
                drawable2 = ((C0TF) ((AnonymousClass054) drawable)).A00;
            } else if (drawable instanceof C08480ms) {
                drawable2 = ((C08480ms) drawable).A00;
            } else if (drawable instanceof ScaleDrawable) {
                drawable2 = ((ScaleDrawable) drawable).getDrawable();
            }
            return A02(drawable2);
        }
        Drawable.ConstantState constantState = drawable.getConstantState();
        if (constantState instanceof DrawableContainer.DrawableContainerState) {
            Drawable[] children = ((DrawableContainer.DrawableContainerState) constantState).getChildren();
            for (Drawable drawable3 : children) {
                if (!A02(drawable3)) {
                    return false;
                }
            }
        }
        return true;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    public static Rect A01(Drawable drawable) {
        if (Build.VERSION.SDK_INT >= 29) {
            Insets opticalInsets = drawable.getOpticalInsets();
            Rect A04 = AnonymousClass001.A04();
            A04.left = opticalInsets.left;
            A04.right = opticalInsets.right;
            A04.top = opticalInsets.top;
            A04.bottom = opticalInsets.bottom;
            return A04;
        }
        Class cls = A00;
        if (cls != null) {
            try {
                boolean z = drawable instanceof AnonymousClass054;
                Drawable drawable2 = drawable;
                if (z) {
                    drawable2 = ((C0TF) ((AnonymousClass054) drawable)).A00;
                }
                Object A0R = C06920gn.A0R(drawable2, drawable2.getClass(), "getOpticalInsets");
                if (A0R != null) {
                    Rect A042 = AnonymousClass001.A04();
                    Field[] fields = cls.getFields();
                    for (Field field : fields) {
                        String name = field.getName();
                        char c = 65535;
                        switch (name.hashCode()) {
                            case -1383228885:
                                if (name.equals("bottom")) {
                                    c = 3;
                                    break;
                                }
                                break;
                            case 115029:
                                if (name.equals("top")) {
                                    c = 1;
                                    break;
                                }
                                break;
                            case 3317767:
                                if (name.equals("left")) {
                                    c = 0;
                                    break;
                                }
                                break;
                            case 108511772:
                                if (name.equals("right")) {
                                    c = 2;
                                    break;
                                }
                                break;
                        }
                        if (c == 0) {
                            A042.left = field.getInt(A0R);
                        } else if (c == 1) {
                            A042.top = field.getInt(A0R);
                        } else if (c == 2) {
                            A042.right = field.getInt(A0R);
                        } else if (c == 3) {
                            A042.bottom = field.getInt(A0R);
                        }
                    }
                    return A042;
                }
            } catch (Exception unused) {
                Log.e("DrawableUtils", "Couldn't obtain the optical insets. Ignoring.");
            }
        }
        return A01;
    }

    static {
        try {
            A00 = Class.forName("android.graphics.Insets");
        } catch (ClassNotFoundException unused) {
        }
    }
}
