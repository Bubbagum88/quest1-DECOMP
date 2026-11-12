package X;

import android.content.Context;
import android.content.res.AssetManager;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.graphics.fonts.FontVariationAxis;
import android.util.Log;
import java.lang.reflect.Array;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;

/* renamed from: X.1Zu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28551Zu extends AbstractC28571Zw {
    public final Constructor<?> A00;
    public final Method A01;
    public final Method A02;
    public final Method A03;
    public final Method A04;
    public final Class<?> A05;
    public final Method A06;

    public C28551Zu(int i) throws NoSuchMethodException, ClassNotFoundException, SecurityException {
        Class<?> cls;
        Constructor<?> constructor;
        Method method;
        Method method2;
        Method method3;
        Method method4;
        Method declaredMethod;
        try {
            cls = Class.forName("android.graphics.FontFamily");
            constructor = cls.getConstructor(new Class[0]);
            Class cls2 = Integer.TYPE;
            method = cls.getMethod("addFontFromAssetManager", AssetManager.class, String.class, cls2, Boolean.TYPE, cls2, cls2, cls2, FontVariationAxis[].class);
            method2 = cls.getMethod("addFontFromBuffer", ByteBuffer.class, cls2, FontVariationAxis[].class, cls2, cls2);
            method3 = cls.getMethod("freeze", new Class[0]);
            method4 = cls.getMethod("abortCreation", new Class[0]);
            declaredMethod = Typeface.class.getDeclaredMethod("createFromFamiliesWithDefault", Array.newInstance(cls, 1).getClass(), String.class, cls2, cls2);
            declaredMethod.setAccessible(true);
        } catch (ClassNotFoundException | NoSuchMethodException e) {
            Log.e("TypefaceCompatApi26Impl", AbstractC10410d4.A0G("Unable to collect necessary methods for class ", AnonymousClass002.A0k(e)), e);
            cls = null;
            constructor = null;
            method = null;
            method2 = null;
            method3 = null;
            method4 = null;
            declaredMethod = null;
        }
        this.A05 = cls;
        this.A00 = constructor;
        this.A02 = method;
        this.A03 = method2;
        this.A04 = method3;
        this.A01 = method4;
        this.A06 = declaredMethod;
    }

    @Override // X.AbstractC28571Zw, X.AbstractC28471Zl
    public final Typeface A02(Context context, Resources resources, C28691aB c28691aB, int i) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        Object objNewInstance;
        boolean zA1Y;
        Method method = this.A02;
        if (method == null) {
            Log.w("TypefaceCompatApi26Impl", "Unable to collect necessary private methods. Fallback to legacy implementation.");
        }
        if (!AnonymousClass000.A1V(method)) {
            return super.A02(context, resources, c28691aB, i);
        }
        try {
            objNewInstance = this.A00.newInstance(AnonymousClass000.A1b());
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
            objNewInstance = null;
        }
        if (objNewInstance != null) {
            C1a4[] c1a4Arr = c28691aB.A00;
            int length = c1a4Arr.length;
            int i2 = 0;
            while (true) {
                if (i2 < length) {
                    C1a4 c1a4 = c1a4Arr[i2];
                    String str = c1a4.A03;
                    int i3 = c1a4.A01;
                    int i4 = c1a4.A02;
                    boolean z = c1a4.A05;
                    FontVariationAxis[] fontVariationAxisArrFromFontVariationSettings = FontVariationAxis.fromFontVariationSettings(c1a4.A04);
                    boolean zA1Y2 = false;
                    try {
                        zA1Y2 = AnonymousClass002.A1Y(objNewInstance, method, new Object[]{context.getAssets(), str, 0, false, Integer.valueOf(i3), Integer.valueOf(i4), Integer.valueOf(z ? 1 : 0), fontVariationAxisArrFromFontVariationSettings});
                    } catch (IllegalAccessException | InvocationTargetException unused2) {
                    }
                    if (zA1Y2) {
                        i2++;
                    } else {
                        try {
                            this.A01.invoke(objNewInstance, AnonymousClass000.A1b());
                            break;
                        } catch (IllegalAccessException | InvocationTargetException unused3) {
                        }
                    }
                } else {
                    try {
                        zA1Y = AnonymousClass002.A1Y(objNewInstance, this.A04, new Object[0]);
                    } catch (IllegalAccessException | InvocationTargetException unused4) {
                        zA1Y = false;
                    }
                    if (zA1Y) {
                        return A06(objNewInstance);
                    }
                }
            }
        }
        return null;
    }

    @Override // X.AbstractC28471Zl
    public final Typeface A03(Context context, Resources resources, String str, int i, int i2) throws IllegalAccessException, InstantiationException, IllegalArgumentException, InvocationTargetException {
        Object objNewInstance;
        boolean zA1Y;
        Method method = this.A02;
        if (method == null) {
            Log.w("TypefaceCompatApi26Impl", "Unable to collect necessary private methods. Fallback to legacy implementation.");
        }
        if (!AnonymousClass000.A1V(method)) {
            return super.A03(context, resources, str, i, i2);
        }
        try {
            objNewInstance = this.A00.newInstance(AnonymousClass000.A1b());
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
            objNewInstance = null;
        }
        if (objNewInstance == null) {
            return null;
        }
        boolean zA1Y2 = false;
        try {
            zA1Y2 = AnonymousClass002.A1Y(objNewInstance, method, new Object[]{context.getAssets(), str, 0, false, 0, -1, -1, null});
        } catch (IllegalAccessException | InvocationTargetException unused2) {
        }
        if (!zA1Y2) {
            try {
                this.A01.invoke(objNewInstance, new Object[0]);
                return null;
            } catch (IllegalAccessException | InvocationTargetException unused3) {
                return null;
            }
        }
        try {
            zA1Y = AnonymousClass002.A1Y(objNewInstance, this.A04, new Object[0]);
        } catch (IllegalAccessException | InvocationTargetException unused4) {
            zA1Y = false;
        }
        if (zA1Y) {
            return A06(objNewInstance);
        }
        return null;
    }

    public final Typeface A06(Object obj) throws ArrayIndexOutOfBoundsException, IllegalArgumentException, NegativeArraySizeException {
        try {
            Object objNewInstance = Array.newInstance(this.A05, 1);
            Array.set(objNewInstance, 0, obj);
            return (Typeface) this.A06.invoke(null, objNewInstance, "sans-serif", -1, -1);
        } catch (IllegalAccessException | InvocationTargetException e) {
            throw AnonymousClass000.A0f(e);
        }
    }

    public C28551Zu() {
        this(0);
    }
}
