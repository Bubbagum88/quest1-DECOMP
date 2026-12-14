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

/* renamed from: X.07D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07D extends C0TK {
    public final Constructor A00;
    public final Method A01;
    public final Method A02;
    public final Method A03;
    public final Method A04;
    public final Class A05;
    public final Method A06;

    public C07D(int i) {
        Method method;
        Constructor<?> constructor;
        Method method2;
        Method method3;
        Method method4;
        Method method5;
        Class<?> cls = null;
        try {
            Class<?> cls2 = Class.forName("android.graphics.FontFamily");
            constructor = cls2.getConstructor(new Class[0]);
            Class cls3 = Integer.TYPE;
            method2 = cls2.getMethod("addFontFromAssetManager", AssetManager.class, String.class, cls3, Boolean.TYPE, cls3, cls3, cls3, FontVariationAxis[].class);
            method3 = cls2.getMethod("addFontFromBuffer", ByteBuffer.class, cls3, FontVariationAxis[].class, cls3, cls3);
            method4 = cls2.getMethod("freeze", new Class[0]);
            method5 = cls2.getMethod("abortCreation", new Class[0]);
            method = Typeface.class.getDeclaredMethod("createFromFamiliesWithDefault", Array.newInstance(cls2, 1).getClass(), String.class, cls3, cls3);
            method.setAccessible(true);
            cls = cls2;
        } catch (ClassNotFoundException | NoSuchMethodException e) {
            Log.e("TypefaceCompatApi26Impl", AnonymousClass000.A0P(AnonymousClass000.A0K(e), AnonymousClass000.A0g("Unable to collect necessary methods for class ")), e);
            method = null;
            constructor = null;
            method2 = null;
            method3 = null;
            method4 = null;
            method5 = null;
        }
        this.A05 = cls;
        this.A00 = constructor;
        this.A02 = method2;
        this.A03 = method3;
        this.A04 = method4;
        this.A01 = method5;
        this.A06 = method;
    }

    private final Typeface A05(Object obj) {
        try {
            Object newInstance = Array.newInstance((Class<?>) this.A05, 1);
            Array.set(newInstance, 0, obj);
            return (Typeface) this.A06.invoke(null, newInstance, "sans-serif", -1, -1);
        } catch (IllegalAccessException | InvocationTargetException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // X.AbstractC003004x
    public final Typeface A01(Context context, Resources resources, String str, int i, int i2) {
        Object obj;
        boolean z;
        Method method = this.A02;
        if (method == null) {
            Log.w("TypefaceCompatApi26Impl", "Unable to collect necessary private methods. Fallback to legacy implementation.");
        }
        if (!AnonymousClass000.A1T(method)) {
            return super.A01(context, resources, str, i, i2);
        }
        try {
            obj = this.A00.newInstance(new Object[0]);
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
            obj = null;
        }
        if (obj != null) {
            boolean z2 = false;
            try {
                z2 = AnonymousClass000.A1V(method.invoke(obj, context.getAssets(), str, 0, false, 0, -1, -1, null));
            } catch (IllegalAccessException | InvocationTargetException unused2) {
            }
            if (z2) {
                try {
                    z = AnonymousClass000.A1V(this.A04.invoke(obj, new Object[0]));
                } catch (IllegalAccessException | InvocationTargetException unused3) {
                    z = false;
                }
                if (z) {
                    return A05(obj);
                }
            } else {
                try {
                    this.A01.invoke(obj, new Object[0]);
                } catch (IllegalAccessException | InvocationTargetException unused4) {
                }
            }
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:83:0x010e, code lost:
    
        r18.A01.invoke(r5, new java.lang.Object[0]);
     */
    @Override // X.AbstractC003004x
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.graphics.Typeface A02(android.content.Context r19, android.os.CancellationSignal r20, X.C003906h[] r21, int r22) {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C07D.A02(android.content.Context, android.os.CancellationSignal, X.06h[], int):android.graphics.Typeface");
    }

    @Override // X.C0TK, X.AbstractC003004x
    public final Typeface A04(Context context, Resources resources, C0TN c0tn, int i) {
        Object obj;
        boolean z;
        Method method = this.A02;
        if (method == null) {
            Log.w("TypefaceCompatApi26Impl", "Unable to collect necessary private methods. Fallback to legacy implementation.");
        }
        if (!AnonymousClass000.A1T(method)) {
            return super.A04(context, resources, c0tn, i);
        }
        try {
            obj = this.A00.newInstance(new Object[0]);
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
            obj = null;
        }
        if (obj != null) {
            C04P[] c04pArr = c0tn.A00;
            int length = c04pArr.length;
            int i2 = 0;
            while (true) {
                if (i2 < length) {
                    C04P c04p = c04pArr[i2];
                    String str = c04p.A05;
                    int i3 = c04p.A01;
                    int i4 = c04p.A02;
                    boolean z2 = c04p.A04;
                    FontVariationAxis[] fromFontVariationSettings = FontVariationAxis.fromFontVariationSettings(c04p.A03);
                    boolean z3 = false;
                    try {
                        z3 = AnonymousClass000.A1V(method.invoke(obj, context.getAssets(), str, 0, false, Integer.valueOf(i3), Integer.valueOf(i4), Integer.valueOf(z2 ? 1 : 0), fromFontVariationSettings));
                    } catch (IllegalAccessException | InvocationTargetException unused2) {
                    }
                    if (z3) {
                        i2++;
                    } else {
                        try {
                            this.A01.invoke(obj, new Object[0]);
                            break;
                        } catch (IllegalAccessException | InvocationTargetException unused3) {
                        }
                    }
                } else {
                    try {
                        z = AnonymousClass000.A1V(this.A04.invoke(obj, new Object[0]));
                    } catch (IllegalAccessException | InvocationTargetException unused4) {
                        z = false;
                    }
                    if (z) {
                        return A05(obj);
                    }
                }
            }
        }
        return null;
    }

    public C07D() {
        this(0);
    }
}
