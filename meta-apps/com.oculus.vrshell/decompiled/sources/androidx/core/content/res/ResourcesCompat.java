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
import androidx.annotation.RequiresApi;
import androidx.core.util.ObjectsCompat;
import java.lang.reflect.Method;
import java.util.WeakHashMap;

/* loaded from: classes.dex */
public final class ResourcesCompat {
    private static final ThreadLocal<TypedValue> sTempTypedValue = new ThreadLocal<>();
    private static final WeakHashMap<ColorStateListCacheKey, SparseArray<ColorStateListCacheEntry>> sColorStateCaches = new WeakHashMap<>(0);
    private static final Object sColorStateCacheLock = new Object();

    public static Drawable getDrawable(Resources resources, int i, Resources.Theme theme) throws Resources.NotFoundException {
        if (Build.VERSION.SDK_INT >= 21) {
            return resources.getDrawable(i, theme);
        }
        return resources.getDrawable(i);
    }

    public static ColorStateList getCachedColorStateList(ColorStateListCacheKey colorStateListCacheKey, int i) {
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

    public static void addColorStateListToCache(ColorStateListCacheKey colorStateListCacheKey, int i, ColorStateList colorStateList) {
        synchronized (sColorStateCacheLock) {
            SparseArray<ColorStateListCacheEntry> sparseArray = sColorStateCaches.get(colorStateListCacheKey);
            if (sparseArray == null) {
                sparseArray = new SparseArray<>();
                sColorStateCaches.put(colorStateListCacheKey, sparseArray);
            }
            sparseArray.append(i, new ColorStateListCacheEntry(colorStateList, colorStateListCacheKey.mResources.getConfiguration()));
        }
    }

    public static final class ColorStateListCacheKey {
        final Resources mResources;
        final Resources.Theme mTheme;

        public ColorStateListCacheKey(Resources resources, Resources.Theme theme) {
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

        ColorStateListCacheEntry(ColorStateList colorStateList, Configuration configuration) {
            this.mValue = colorStateList;
            this.mConfiguration = configuration;
        }
    }

    public static abstract class FontCallback {
        public abstract void onFontRetrieved(Typeface typeface);

        public final void callbackSuccessAsync(final Typeface typeface, Handler handler) {
            getHandler(handler).post(new Runnable() { // from class: androidx.core.content.res.ResourcesCompat.FontCallback.1
                @Override // java.lang.Runnable
                public final void run() {
                    FontCallback.this.onFontRetrieved(typeface);
                }
            });
        }

        public final void callbackFailAsync(int i, Handler handler) {
            final int i2 = -3;
            getHandler(handler).post(new Runnable() { // from class: androidx.core.content.res.ResourcesCompat.FontCallback.2
                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        }

        public static Handler getHandler(Handler handler) {
            return handler == null ? new Handler(Looper.getMainLooper()) : handler;
        }
    }

    public static Typeface getFont(Context context, int i, TypedValue typedValue, int i2, FontCallback fontCallback) throws Resources.NotFoundException {
        if (context.isRestricted()) {
            return null;
        }
        Resources resources = context.getResources();
        resources.getValue(i, typedValue, true);
        Typeface typefaceLoadFont = loadFont(context, resources, typedValue, i, i2, fontCallback, null, true, false);
        if (typefaceLoadFont != null || fontCallback != null) {
            return typefaceLoadFont;
        }
        throw new Resources.NotFoundException("Font resource ID #0x" + Integer.toHexString(i) + " could not be retrieved.");
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0090 A[Catch: IOException -> 0x00df, XmlPullParserException -> 0x00f2, TryCatch #2 {IOException -> 0x00df, XmlPullParserException -> 0x00f2, blocks: (B:16:0x0033, B:18:0x003f, B:20:0x0049, B:22:0x0050, B:24:0x0054, B:26:0x0058, B:28:0x005f, B:31:0x0066, B:33:0x0072, B:39:0x007e, B:43:0x0085, B:50:0x0090, B:52:0x0094, B:54:0x00a6, B:62:0x00c5, B:55:0x00ab, B:56:0x00b0, B:59:0x00bc, B:60:0x00c0, B:64:0x00cf, B:67:0x00d7, B:68:0x00db), top: B:79:0x0033 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00a6 A[Catch: IOException -> 0x00df, XmlPullParserException -> 0x00f2, TryCatch #2 {IOException -> 0x00df, XmlPullParserException -> 0x00f2, blocks: (B:16:0x0033, B:18:0x003f, B:20:0x0049, B:22:0x0050, B:24:0x0054, B:26:0x0058, B:28:0x005f, B:31:0x0066, B:33:0x0072, B:39:0x007e, B:43:0x0085, B:50:0x0090, B:52:0x0094, B:54:0x00a6, B:62:0x00c5, B:55:0x00ab, B:56:0x00b0, B:59:0x00bc, B:60:0x00c0, B:64:0x00cf, B:67:0x00d7, B:68:0x00db), top: B:79:0x0033 }] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00ab A[Catch: IOException -> 0x00df, XmlPullParserException -> 0x00f2, TryCatch #2 {IOException -> 0x00df, XmlPullParserException -> 0x00f2, blocks: (B:16:0x0033, B:18:0x003f, B:20:0x0049, B:22:0x0050, B:24:0x0054, B:26:0x0058, B:28:0x005f, B:31:0x0066, B:33:0x0072, B:39:0x007e, B:43:0x0085, B:50:0x0090, B:52:0x0094, B:54:0x00a6, B:62:0x00c5, B:55:0x00ab, B:56:0x00b0, B:59:0x00bc, B:60:0x00c0, B:64:0x00cf, B:67:0x00d7, B:68:0x00db), top: B:79:0x0033 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0106  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static android.graphics.Typeface loadFont(android.content.Context r7, android.content.res.Resources r8, android.util.TypedValue r9, int r10, int r11, androidx.core.content.res.ResourcesCompat.FontCallback r12, android.os.Handler r13, boolean r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ResourcesCompat.loadFont(android.content.Context, android.content.res.Resources, android.util.TypedValue, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean, boolean):android.graphics.Typeface");
    }

    public static final class ThemeCompat {

        @RequiresApi(23)
        static class ImplApi23 {
            static Method sRebaseMethod;
            static boolean sRebaseMethodFetched;
            static final Object sRebaseMethodLock = new Object();
        }

        /* JADX WARN: Removed duplicated region for block: B:37:0x0037 A[EXC_TOP_SPLITTER, SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static void rebase(android.content.res.Resources.Theme r6) {
            /*
                int r0 = android.os.Build.VERSION.SDK_INT
                r1 = 29
                if (r0 < r1) goto La
                r6.rebase()
                return
            La:
                int r0 = android.os.Build.VERSION.SDK_INT
                r1 = 23
                if (r0 < r1) goto L51
                java.lang.Object r0 = androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethodLock
                monitor-enter(r0)
                boolean r1 = androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethodFetched     // Catch: java.lang.Throwable -> L4e
                r2 = 0
                if (r1 != 0) goto L33
                r1 = 1
                java.lang.Class<android.content.res.Resources$Theme> r3 = android.content.res.Resources.Theme.class
                java.lang.String r4 = "rebase"
                java.lang.Class[] r5 = new java.lang.Class[r2]     // Catch: java.lang.NoSuchMethodException -> L29 java.lang.Throwable -> L4e
                java.lang.reflect.Method r3 = r3.getDeclaredMethod(r4, r5)     // Catch: java.lang.NoSuchMethodException -> L29 java.lang.Throwable -> L4e
                androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethod = r3     // Catch: java.lang.NoSuchMethodException -> L29 java.lang.Throwable -> L4e
                r3.setAccessible(r1)     // Catch: java.lang.NoSuchMethodException -> L29 java.lang.Throwable -> L4e
                goto L31
            L29:
                r3 = move-exception
                java.lang.String r4 = "ResourcesCompat"
                java.lang.String r5 = "Failed to retrieve rebase() method"
                android.util.Log.i(r4, r5, r3)     // Catch: java.lang.Throwable -> L4e
            L31:
                androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethodFetched = r1     // Catch: java.lang.Throwable -> L4e
            L33:
                java.lang.reflect.Method r1 = androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethod     // Catch: java.lang.Throwable -> L4e
                if (r1 == 0) goto L4c
                java.lang.reflect.Method r1 = androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethod     // Catch: java.lang.reflect.InvocationTargetException -> L3f java.lang.IllegalAccessException -> L41 java.lang.Throwable -> L4e
                java.lang.Object[] r2 = new java.lang.Object[r2]     // Catch: java.lang.reflect.InvocationTargetException -> L3f java.lang.IllegalAccessException -> L41 java.lang.Throwable -> L4e
                r1.invoke(r6, r2)     // Catch: java.lang.reflect.InvocationTargetException -> L3f java.lang.IllegalAccessException -> L41 java.lang.Throwable -> L4e
                goto L4c
            L3f:
                r6 = move-exception
                goto L42
            L41:
                r6 = move-exception
            L42:
                java.lang.String r1 = "ResourcesCompat"
                java.lang.String r2 = "Failed to invoke rebase() method via reflection"
                android.util.Log.i(r1, r2, r6)     // Catch: java.lang.Throwable -> L4e
                r6 = 0
                androidx.core.content.res.ResourcesCompat.ThemeCompat.ImplApi23.sRebaseMethod = r6     // Catch: java.lang.Throwable -> L4e
            L4c:
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L4e
                return
            L4e:
                r6 = move-exception
                monitor-exit(r0)
                throw r6
            L51:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ResourcesCompat.ThemeCompat.rebase(android.content.res.Resources$Theme):void");
        }
    }

    public static ColorStateList inflateColorStateList(Resources resources, int i, Resources.Theme theme) throws Resources.NotFoundException {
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
