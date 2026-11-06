package X;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.os.Build;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.2ID, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2ID {
    public static final Field A00;
    public static final Field A01;
    public static final Field A02;
    public static final Field A03;
    public static final Method A04;
    public static final boolean A05;

    static {
        try {
            Class<?> cls = Class.forName("android.graphics.Insets");
            Method method = Drawable.class.getMethod("getOpticalInsets", new Class[0]);
            Field field = cls.getField("left");
            Field field2 = cls.getField("top");
            Field field3 = cls.getField("right");
            Field field4 = cls.getField("bottom");
            A04 = method;
            A01 = field;
            A03 = field2;
            A02 = field3;
            A00 = field4;
            A05 = true;
        } catch (ClassNotFoundException | NoSuchFieldException | NoSuchMethodException unused) {
        }
    }

    public static Rect A00(Drawable drawable) {
        if (Build.VERSION.SDK_INT < 29 && A05) {
            try {
                Object objA0c = AnonymousClass000.A0c(drawable, A04);
                if (objA0c != null) {
                    return new Rect(A01.getInt(objA0c), A03.getInt(objA0c), A02.getInt(objA0c), A00.getInt(objA0c));
                }
            } catch (IllegalAccessException | InvocationTargetException unused) {
            }
        }
        return C2IC.A00;
    }
}
