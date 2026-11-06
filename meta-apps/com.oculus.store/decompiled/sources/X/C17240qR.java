package X;

import android.content.Context;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0qR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17240qR {
    public static Class<?> A00;
    public static boolean A01;

    public static void A00(Context context, Class cls, String str, String str2) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        try {
            cls.getMethod(str, Context.class, String.class).invoke(null, context, "com.oculus.store");
        } catch (NoSuchMethodException unused) {
        } catch (Exception e) {
            Log.w("CoverageInit", AbstractC10410d4.A0O("com.oculus.store", ": Failed to initialize ", str2), e);
        }
    }
}
