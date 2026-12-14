package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.util.Log;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import java.io.File;
import java.lang.reflect.Array;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RequiresApi(21)
@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0wY, reason: invalid class name */
/* loaded from: classes.dex */
public class C0wY extends AbstractC005306j {
    public static Class<?> A00;
    public static Constructor<?> A01;
    public static Method A02;
    public static Method A03;
    public static boolean A04;

    /* JADX WARN: Multi-variable type inference failed */
    public static void A00() {
        Method method;
        Class<?> cls;
        Method method2;
        if (A04) {
            return;
        }
        A04 = true;
        Constructor<?> constructor = null;
        try {
            Class<?> cls2 = Class.forName("android.graphics.FontFamily");
            Constructor<?> constructor2 = cls2.getConstructor(new Class[0]);
            Method method3 = cls2.getMethod("addFontWeightStyle", String.class, Integer.TYPE, Boolean.TYPE);
            constructor = constructor2;
            method = AnonymousClass001.A0l(Array.newInstance(cls2, 1).getClass(), Typeface.class, "createFromFamiliesWithDefault");
            method2 = method3;
            cls = cls2;
        } catch (ClassNotFoundException | NoSuchMethodException e) {
            Log.e("TypefaceCompatApi21Impl", AnonymousClass001.A0U(e), e);
            method = constructor;
            cls = constructor;
            method2 = constructor;
        }
        A01 = constructor;
        A00 = cls;
        A02 = method2;
        A03 = method;
    }

    @Override // kotlin.AbstractC005306j
    public Typeface A04(Context context, Resources resources, C06540wb c06540wb, int i) {
        A00();
        try {
            Object newInstance = A01.newInstance(new Object[0]);
            for (AnonymousClass069 anonymousClass069 : c06540wb.A00) {
                File A002 = C06k.A00(context);
                if (A002 == null) {
                    return null;
                }
                try {
                    if (C06k.A01(resources, A002, anonymousClass069.A00)) {
                        String path = A002.getPath();
                        int i2 = anonymousClass069.A02;
                        boolean z = anonymousClass069.A04;
                        A00();
                        try {
                            if (AnonymousClass001.A1Y(A02.invoke(newInstance, path, Integer.valueOf(i2), Boolean.valueOf(z)))) {
                                A002.delete();
                            }
                        } catch (IllegalAccessException | InvocationTargetException e) {
                            throw new RuntimeException(e);
                        }
                    }
                    return null;
                } catch (RuntimeException unused) {
                    return null;
                } finally {
                    A002.delete();
                }
            }
            A00();
            try {
                Object newInstance2 = Array.newInstance(A00, 1);
                Array.set(newInstance2, 0, newInstance);
                return (Typeface) AnonymousClass001.A0P(newInstance2, null, A03);
            } catch (IllegalAccessException | InvocationTargetException e2) {
                throw new RuntimeException(e2);
            }
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException e3) {
            throw new RuntimeException(e3);
        }
    }
}
