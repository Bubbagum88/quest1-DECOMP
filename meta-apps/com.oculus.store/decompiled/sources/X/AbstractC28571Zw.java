package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.util.Log;
import java.io.File;
import java.lang.reflect.Array;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.1Zw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28571Zw extends AbstractC28471Zl {
    public static Class<?> A00;
    public static Constructor<?> A01;
    public static Method A02;
    public static Method A03;
    public static boolean A04;

    public static void A00() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        Class<?> cls;
        Method method;
        Constructor<?> constructor;
        Method method2;
        if (A04) {
            return;
        }
        A04 = true;
        try {
            cls = Class.forName("android.graphics.FontFamily");
            constructor = cls.getConstructor(new Class[0]);
            method2 = cls.getMethod("addFontWeightStyle", String.class, Integer.TYPE, Boolean.TYPE);
            method = Typeface.class.getMethod("createFromFamiliesWithDefault", Array.newInstance(cls, 1).getClass());
        } catch (ClassNotFoundException | NoSuchMethodException e) {
            Log.e("TypefaceCompatApi21Impl", AnonymousClass002.A0k(e), e);
            cls = null;
            method = null;
            constructor = null;
            method2 = null;
        }
        A01 = constructor;
        A00 = cls;
        A02 = method2;
        A03 = method;
    }

    @Override // X.AbstractC28471Zl
    public Typeface A02(Context context, Resources resources, C28691aB c28691aB, int i) throws IllegalAccessException, NoSuchMethodException, InstantiationException, ClassNotFoundException, SecurityException, ArrayIndexOutOfBoundsException, IllegalArgumentException, InvocationTargetException, NegativeArraySizeException {
        A00();
        try {
            Object objNewInstance = A01.newInstance(AnonymousClass000.A1b());
            for (C1a4 c1a4 : c28691aB.A00) {
                File fileA00 = AbstractC20670xM.A00(context);
                if (fileA00 == null) {
                    return null;
                }
                try {
                    if (AbstractC20670xM.A02(resources, fileA00, c1a4.A00)) {
                        String path = fileA00.getPath();
                        int i2 = c1a4.A02;
                        boolean z = c1a4.A05;
                        A00();
                        try {
                            if (AnonymousClass002.A1Y(objNewInstance, A02, new Object[]{path, Integer.valueOf(i2), Boolean.valueOf(z)})) {
                                fileA00.delete();
                            }
                        } catch (IllegalAccessException | InvocationTargetException e) {
                            throw AnonymousClass000.A0f(e);
                        }
                    }
                    return null;
                } catch (RuntimeException unused) {
                    return null;
                } finally {
                    fileA00.delete();
                }
            }
            A00();
            try {
                Object objNewInstance2 = Array.newInstance(A00, 1);
                Array.set(objNewInstance2, 0, objNewInstance);
                return (Typeface) A03.invoke(null, objNewInstance2);
            } catch (IllegalAccessException | InvocationTargetException e2) {
                throw AnonymousClass000.A0f(e2);
            }
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException e3) {
            throw AnonymousClass000.A0f(e3);
        }
    }
}
