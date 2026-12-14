package androidx.core.text;

import X.AnonymousClass002;
import android.icu.util.ULocale;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Locale;

/* loaded from: classes.dex */
public final class ICUCompat {
    public static final String TAG = "ICUCompat";
    public static Method sAddLikelySubtagsMethod;
    public static Method sGetScriptMethod;

    public static String addLikelySubtags(Locale locale) {
        String obj = locale.toString();
        try {
            Method method = sAddLikelySubtagsMethod;
            if (method != null) {
                return (String) method.invoke(null, obj);
            }
        } catch (IllegalAccessException | InvocationTargetException e) {
            Log.w(TAG, e);
        }
        return obj;
    }

    public static String getScript(String str) {
        try {
            Method method = sGetScriptMethod;
            if (method != null) {
                return (String) AnonymousClass002.A0l(str, null, method);
            }
        } catch (IllegalAccessException | InvocationTargetException e) {
            Log.w(TAG, e);
        }
        return null;
    }

    public static String maximizeAndGetScript(Locale locale) {
        return ULocale.addLikelySubtags(ULocale.forLocale(locale)).getScript();
    }
}
