package androidx.core.content.res;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.util.SparseArray;
import android.util.TypedValue;
import androidx.annotation.ColorRes;
import androidx.annotation.DrawableRes;
import androidx.annotation.FontRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.util.ObjectsCompat;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.WeakHashMap;

/* loaded from: classes.dex */
public final class ResourcesCompat {
    private static final ThreadLocal<TypedValue> sTempTypedValue = new ThreadLocal<>();
    private static final WeakHashMap<ColorStateListCacheKey, SparseArray<ColorStateListCacheEntry>> sColorStateCaches = new WeakHashMap<>(0);
    private static final Object sColorStateCacheLock = new Object();

    @Nullable
    public static Drawable getDrawable(@NonNull Resources resources, @DrawableRes int i, @Nullable Resources.Theme theme) throws Resources.NotFoundException {
        if (Build.VERSION.SDK_INT >= 21) {
            return resources.getDrawable(i, theme);
        }
        return resources.getDrawable(i);
    }

    @Nullable
    public static ColorStateList getColorStateList(@NonNull Resources resources, @ColorRes int i, @Nullable Resources.Theme theme) throws Resources.NotFoundException {
        ColorStateListCacheKey colorStateListCacheKey = new ColorStateListCacheKey(resources, theme);
        ColorStateList cachedColorStateList = getCachedColorStateList(colorStateListCacheKey, i);
        if (cachedColorStateList != null) {
            return cachedColorStateList;
        }
        ColorStateList inflateColorStateList = inflateColorStateList(resources, i, theme);
        if (inflateColorStateList == null) {
            if (Build.VERSION.SDK_INT < 23) {
                return resources.getColorStateList(i);
            }
            return resources.getColorStateList(i, theme);
        }
        synchronized (sColorStateCacheLock) {
            SparseArray<ColorStateListCacheEntry> sparseArray = sColorStateCaches.get(colorStateListCacheKey);
            if (sparseArray == null) {
                sparseArray = new SparseArray<>();
                sColorStateCaches.put(colorStateListCacheKey, sparseArray);
            }
            sparseArray.append(i, new ColorStateListCacheEntry(inflateColorStateList, colorStateListCacheKey.mResources.getConfiguration()));
        }
        return inflateColorStateList;
    }

    @Nullable
    private static ColorStateList getCachedColorStateList(@NonNull ColorStateListCacheKey colorStateListCacheKey, @ColorRes int i) {
        ColorStateListCacheEntry colorStateListCacheEntry;
        synchronized (sColorStateCacheLock) {
            SparseArray<ColorStateListCacheEntry> sparseArray = sColorStateCaches.get(colorStateListCacheKey);
            if (sparseArray != null && sparseArray.size() > 0 && (colorStateListCacheEntry = sparseArray.get(i)) != null) {
                if (colorStateListCacheEntry.mConfiguration.equals(colorStateListCacheKey.mResources.getConfiguration())) {
                    return colorStateListCacheEntry.mValue;
                }
                sparseArray.remove(i);
            }
            return null;
        }
    }

    static final class ColorStateListCacheKey {
        final Resources mResources;

        @Nullable
        private Resources.Theme mTheme;

        ColorStateListCacheKey(@NonNull Resources resources, @Nullable Resources.Theme theme) {
            this.mResources = resources;
            this.mTheme = theme;
        }

        public final boolean equals(Object obj) {
            if (this == obj) {
                return true;
            }
            if (obj != null && getClass() == obj.getClass()) {
                ColorStateListCacheKey colorStateListCacheKey = (ColorStateListCacheKey) obj;
                if (this.mResources.equals(colorStateListCacheKey.mResources) && ObjectsCompat.equals(this.mTheme, colorStateListCacheKey.mTheme)) {
                    return true;
                }
            }
            return false;
        }

        public final int hashCode() {
            return ObjectsCompat.hash(this.mResources, this.mTheme);
        }
    }

    static class ColorStateListCacheEntry {
        final Configuration mConfiguration;
        final ColorStateList mValue;

        ColorStateListCacheEntry(@NonNull ColorStateList colorStateList, @NonNull Configuration configuration) {
            this.mValue = colorStateList;
            this.mConfiguration = configuration;
        }
    }

    public static abstract class FontCallback {
        public abstract void onFontRetrieved(@NonNull Typeface typeface);

        @RestrictTo
        public final void callbackSuccessAsync$119d3f5f(final Typeface typeface) {
            getHandler(null).post(new Runnable() { // from class: androidx.core.content.res.ResourcesCompat.FontCallback.1
                @Override // java.lang.Runnable
                public final void run() {
                    FontCallback.this.onFontRetrieved(typeface);
                }
            });
        }

        @RestrictTo
        public static void callbackFailAsync$280d2da2$18b041db() {
            getHandler(null).post(new Runnable() { // from class: androidx.core.content.res.ResourcesCompat.FontCallback.2
                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        }

        @NonNull
        @RestrictTo
        public static Handler getHandler(@Nullable Handler handler) {
            return new Handler(Looper.getMainLooper());
        }
    }

    @RestrictTo
    public static Typeface getFont(@NonNull Context context, @FontRes int i, TypedValue typedValue, int i2, @Nullable FontCallback fontCallback) throws Resources.NotFoundException {
        if (context.isRestricted()) {
            return null;
        }
        Resources resources = context.getResources();
        resources.getValue(i, typedValue, true);
        Typeface loadFont$2ba4e5f4 = loadFont$2ba4e5f4(context, resources, typedValue, i, i2, fontCallback);
        if (loadFont$2ba4e5f4 != null || fontCallback != null) {
            return loadFont$2ba4e5f4;
        }
        throw new Resources.NotFoundException("Font resource ID #0x" + Integer.toHexString(i) + " could not be retrieved.");
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0079  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static android.graphics.Typeface loadFont$2ba4e5f4(@androidx.annotation.NonNull android.content.Context r9, android.content.res.Resources r10, android.util.TypedValue r11, int r12, int r13, @androidx.annotation.Nullable androidx.core.content.res.ResourcesCompat.FontCallback r14) {
        /*
            java.lang.String r0 = "ResourcesCompat"
            java.lang.CharSequence r1 = r11.string
            if (r1 == 0) goto L7d
            java.lang.CharSequence r11 = r11.string
            java.lang.String r11 = r11.toString()
            java.lang.String r1 = "res/"
            boolean r1 = r11.startsWith(r1)
            r2 = 0
            if (r1 != 0) goto L1b
            if (r14 == 0) goto L1a
            androidx.core.content.res.ResourcesCompat.FontCallback.callbackFailAsync$280d2da2$18b041db()
        L1a:
            return r2
        L1b:
            android.graphics.Typeface r1 = androidx.core.graphics.TypefaceCompat.findFromCache(r10, r12, r13)
            if (r1 == 0) goto L27
            if (r14 == 0) goto L26
            r14.callbackSuccessAsync$119d3f5f(r1)
        L26:
            return r1
        L27:
            java.lang.String r1 = r11.toLowerCase()     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            java.lang.String r3 = ".xml"
            boolean r1 = r1.endsWith(r3)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            if (r1 == 0) goto L52
            android.content.res.XmlResourceParser r1 = r10.getXml(r12)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry r4 = androidx.core.content.res.FontResourcesParserCompat.parse(r1, r10)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            if (r4 != 0) goto L48
            java.lang.String r9 = "Failed to find font-family tag"
            android.util.Log.e(r0, r9)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            if (r14 == 0) goto L47
            androidx.core.content.res.ResourcesCompat.FontCallback.callbackFailAsync$280d2da2$18b041db()     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
        L47:
            return r2
        L48:
            r3 = r9
            r5 = r10
            r6 = r12
            r7 = r13
            r8 = r14
            android.graphics.Typeface r9 = androidx.core.graphics.TypefaceCompat.createFromResourcesFamilyXml$e3ef6cc(r3, r4, r5, r6, r7, r8)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            return r9
        L52:
            android.graphics.Typeface r9 = androidx.core.graphics.TypefaceCompat.createFromResourcesFontFile(r9, r10, r12, r11, r13)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            if (r14 == 0) goto L61
            if (r9 == 0) goto L5e
            r14.callbackSuccessAsync$119d3f5f(r9)     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
            goto L61
        L5e:
            androidx.core.content.res.ResourcesCompat.FontCallback.callbackFailAsync$280d2da2$18b041db()     // Catch: java.io.IOException -> L62 org.xmlpull.v1.XmlPullParserException -> L6d
        L61:
            return r9
        L62:
            r9 = move-exception
            java.lang.String r10 = "Failed to read xml resource "
            java.lang.String r10 = r10.concat(r11)
            android.util.Log.e(r0, r10, r9)
            goto L77
        L6d:
            r9 = move-exception
            java.lang.String r10 = "Failed to parse xml resource "
            java.lang.String r10 = r10.concat(r11)
            android.util.Log.e(r0, r10, r9)
        L77:
            if (r14 == 0) goto L7c
            androidx.core.content.res.ResourcesCompat.FontCallback.callbackFailAsync$280d2da2$18b041db()
        L7c:
            return r2
        L7d:
            android.content.res.Resources$NotFoundException r9 = new android.content.res.Resources$NotFoundException
            java.lang.StringBuilder r13 = new java.lang.StringBuilder
            java.lang.String r14 = "Resource \""
            r13.<init>(r14)
            java.lang.String r10 = r10.getResourceName(r12)
            r13.append(r10)
            java.lang.String r10 = "\" ("
            r13.append(r10)
            java.lang.String r10 = java.lang.Integer.toHexString(r12)
            r13.append(r10)
            java.lang.String r10 = ") is not a Font: "
            r13.append(r10)
            r13.append(r11)
            java.lang.String r10 = r13.toString()
            r9.<init>(r10)
            throw r9
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ResourcesCompat.loadFont$2ba4e5f4(android.content.Context, android.content.res.Resources, android.util.TypedValue, int, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface");
    }

    private ResourcesCompat() {
    }

    public static final class ThemeCompat {
        private ThemeCompat() {
        }

        public static void rebase(@NonNull Resources.Theme theme) {
            if (Build.VERSION.SDK_INT < 29) {
                if (Build.VERSION.SDK_INT >= 23) {
                    ImplApi23.rebase(theme);
                    return;
                }
                return;
            }
            theme.rebase();
        }

        @RequiresApi(23)
        static class ImplApi23 {
            private static Method sRebaseMethod;
            private static boolean sRebaseMethodFetched;
            private static final Object sRebaseMethodLock = new Object();

            private ImplApi23() {
            }

            static void rebase(@NonNull Resources.Theme theme) {
                synchronized (sRebaseMethodLock) {
                    if (!sRebaseMethodFetched) {
                        try {
                            Method declaredMethod = Resources.Theme.class.getDeclaredMethod("rebase", new Class[0]);
                            sRebaseMethod = declaredMethod;
                            declaredMethod.setAccessible(true);
                        } catch (NoSuchMethodException e) {
                            Log.i("ResourcesCompat", "Failed to retrieve rebase() method", e);
                        }
                        sRebaseMethodFetched = true;
                    }
                    if (sRebaseMethod != null) {
                        try {
                            sRebaseMethod.invoke(theme, new Object[0]);
                        } catch (IllegalAccessException | InvocationTargetException e2) {
                            Log.i("ResourcesCompat", "Failed to invoke rebase() method via reflection", e2);
                            sRebaseMethod = null;
                        }
                    }
                }
            }
        }
    }

    @Nullable
    private static ColorStateList inflateColorStateList(Resources resources, int i, @Nullable Resources.Theme theme) {
        TypedValue typedValue = sTempTypedValue.get();
        if (typedValue == null) {
            typedValue = new TypedValue();
            sTempTypedValue.set(typedValue);
        }
        resources.getValue(i, typedValue, true);
        if (typedValue.type >= 28 && typedValue.type <= 31) {
            return null;
        }
        try {
            return ColorStateListInflaterCompat.createFromXml(resources, resources.getXml(i), theme);
        } catch (Exception e) {
            Log.w("ResourcesCompat", "Failed to inflate ColorStateList, leaving it to the framework", e);
            return null;
        }
    }
}
