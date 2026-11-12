package X;

import android.app.Activity;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Point;
import android.graphics.Rect;
import android.util.Log;
import android.view.Display;
import android.view.DisplayCutout;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.23O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23O implements C23G {
    public static final C23O A00 = new C23O();

    @Override // X.C23G
    public final Rect A3c(Activity activity) throws Exception {
        Object obj;
        C12060fs.A0P(activity, 0);
        Rect rectA0G = AnonymousClass000.A0G();
        Configuration configuration = activity.getResources().getConfiguration();
        try {
            Field declaredField = Configuration.class.getDeclaredField("windowConfiguration");
            declaredField.setAccessible(true);
            Object obj2 = declaredField.get(configuration);
            if (activity.isInMultiWindowMode()) {
                Object objA0c = AnonymousClass000.A0c(obj2, obj2.getClass().getDeclaredMethod("getBounds", new Class[0]));
                C12060fs.A0Y(objA0c, "null cannot be cast to non-null type android.graphics.Rect");
                rectA0G.set((Rect) objA0c);
            } else {
                Object objA0c2 = AnonymousClass000.A0c(obj2, obj2.getClass().getDeclaredMethod("getAppBounds", new Class[0]));
                C12060fs.A0Y(objA0c2, "null cannot be cast to non-null type android.graphics.Rect");
                rectA0G.set((Rect) objA0c2);
            }
        } catch (Exception e) {
            if (!(e instanceof NoSuchFieldException) && !(e instanceof NoSuchMethodException) && !(e instanceof IllegalAccessException) && !(e instanceof InvocationTargetException)) {
                throw e;
            }
            Log.w("BoundsHelper", e);
            activity.getWindowManager().getDefaultDisplay().getRectSize(rectA0G);
        }
        Display defaultDisplay = activity.getWindowManager().getDefaultDisplay();
        Point point = new Point();
        defaultDisplay.getRealSize(point);
        if (!activity.isInMultiWindowMode()) {
            Resources resources = activity.getResources();
            int identifier = resources.getIdentifier("navigation_bar_height", "dimen", "android");
            int dimensionPixelSize = identifier > 0 ? resources.getDimensionPixelSize(identifier) : 0;
            int i = rectA0G.bottom + dimensionPixelSize;
            if (i == point.y) {
                rectA0G.bottom = i;
            } else {
                int i2 = rectA0G.right + dimensionPixelSize;
                if (i2 == point.x) {
                    rectA0G.right = i2;
                } else if (rectA0G.left == dimensionPixelSize) {
                    rectA0G.left = 0;
                }
            }
        }
        if ((rectA0G.width() < point.x || rectA0G.height() < point.y) && !activity.isInMultiWindowMode()) {
            try {
                Constructor<?> constructor = Class.forName("android.view.DisplayInfo").getConstructor(new Class[0]);
                constructor.setAccessible(true);
                Object objNewInstance = constructor.newInstance(new Object[0]);
                Class<?> cls = defaultDisplay.getClass();
                Class<?> cls2 = objNewInstance.getClass();
                Method declaredMethod = cls.getDeclaredMethod("getDisplayInfo", cls2);
                declaredMethod.setAccessible(true);
                declaredMethod.invoke(defaultDisplay, objNewInstance);
                Field declaredField2 = cls2.getDeclaredField("displayCutout");
                declaredField2.setAccessible(true);
                obj = declaredField2.get(objNewInstance);
            } catch (Exception e2) {
                if (!(e2 instanceof ClassNotFoundException) && !(e2 instanceof NoSuchMethodException) && !(e2 instanceof NoSuchFieldException) && !(e2 instanceof IllegalAccessException) && !(e2 instanceof InvocationTargetException) && !(e2 instanceof InstantiationException)) {
                    throw e2;
                }
                Log.w("BoundsHelper", e2);
            }
            DisplayCutout displayCutout = obj instanceof DisplayCutout ? (DisplayCutout) obj : null;
            if (displayCutout != null) {
                if (rectA0G.left == displayCutout.getSafeInsetLeft()) {
                    rectA0G.left = 0;
                }
                if (point.x - rectA0G.right == displayCutout.getSafeInsetRight()) {
                    rectA0G.right += displayCutout.getSafeInsetRight();
                }
                if (rectA0G.top == displayCutout.getSafeInsetTop()) {
                    rectA0G.top = 0;
                }
                if (point.y - rectA0G.bottom == displayCutout.getSafeInsetBottom()) {
                    rectA0G.bottom += displayCutout.getSafeInsetBottom();
                }
            }
        }
        return rectA0G;
    }
}
