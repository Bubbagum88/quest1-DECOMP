package androidx.core.graphics;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.net.Uri;
import android.os.CancellationSignal;
import android.util.Log;
import androidx.collection.SimpleArrayMap;
import androidx.core.content.res.FontResourcesParserCompat;
import androidx.core.provider.FontsContractCompat;
import java.lang.reflect.Array;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.util.List;

/* loaded from: classes.dex */
public class TypefaceCompatApi24Impl extends TypefaceCompatBaseImpl {
    public static final String ADD_FONT_WEIGHT_STYLE_METHOD = "addFontWeightStyle";
    public static final String CREATE_FROM_FAMILIES_WITH_DEFAULT_METHOD = "createFromFamiliesWithDefault";
    public static final String FONT_FAMILY_CLASS = "android.graphics.FontFamily";
    public static final String TAG = "TypefaceCompatApi24Impl";
    public static final Method sAddFontWeightStyle;
    public static final Method sCreateFromFamiliesWithDefault;
    public static final Class sFontFamily;
    public static final Constructor sFontFamilyCtor;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1 */
    /* JADX WARN: Type inference failed for: r0v11 */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.reflect.Method] */
    /* JADX WARN: Type inference failed for: r3v0 */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.lang.reflect.Method] */
    /* JADX WARN: Type inference failed for: r3v4 */
    /* JADX WARN: Type inference failed for: r7v0 */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.lang.Class] */
    static {
        ?? r7;
        ?? r0;
        ?? r3;
        Constructor<?> constructor = null;
        try {
            r7 = Class.forName("android.graphics.FontFamily");
            Constructor<?> constructor2 = r7.getConstructor(new Class[0]);
            Class cls = Integer.TYPE;
            Method method = r7.getMethod("addFontWeightStyle", ByteBuffer.class, cls, List.class, cls, Boolean.TYPE);
            constructor = constructor2;
            r0 = AnonymousClass001.A10(Array.newInstance((Class<?>) r7, 1).getClass(), Typeface.class, "createFromFamiliesWithDefault");
            r3 = method;
        } catch (ClassNotFoundException | NoSuchMethodException e) {
            Log.e(TAG, AnonymousClass000.A0i(e), e);
            r7 = constructor;
            r0 = constructor;
            r3 = constructor;
        }
        sFontFamilyCtor = constructor;
        sFontFamily = r7;
        sAddFontWeightStyle = r3;
        sCreateFromFamiliesWithDefault = r0;
    }

    public static boolean addFontWeightStyle(Object obj, ByteBuffer byteBuffer, int i, int i2, boolean z) {
        try {
            return AnonymousClass003.A0z(sAddFontWeightStyle.invoke(obj, byteBuffer, Integer.valueOf(i), null, Integer.valueOf(i2), Boolean.valueOf(z)));
        } catch (IllegalAccessException | InvocationTargetException unused) {
            return false;
        }
    }

    public static Typeface createFromFamiliesWithDefault(Object obj) {
        try {
            Object newInstance = Array.newInstance((Class<?>) sFontFamily, 1);
            Array.set(newInstance, 0, obj);
            return (Typeface) AnonymousClass002.A0l(newInstance, null, sCreateFromFamiliesWithDefault);
        } catch (IllegalAccessException | InvocationTargetException unused) {
            return null;
        }
    }

    public static boolean isUsable() {
        Method method = sAddFontWeightStyle;
        if (method == null) {
            Log.w(TAG, "Unable to collect necessary private methods.Fallback to legacy implementation.");
        }
        return AnonymousClass000.A1X(method);
    }

    public static Object newFamily() {
        try {
            return sFontFamilyCtor.newInstance(new Object[0]);
        } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
            return null;
        }
    }

    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    public Typeface createFromFontFamilyFilesResourceEntry(Context context, FontResourcesParserCompat.FontFamilyFilesResourceEntry fontFamilyFilesResourceEntry, Resources resources, int i) {
        Object newFamily = newFamily();
        if (newFamily == null) {
            return null;
        }
        for (FontResourcesParserCompat.FontFileResourceEntry fontFileResourceEntry : fontFamilyFilesResourceEntry.mEntries) {
            ByteBuffer copyToDirectBuffer = TypefaceCompatUtil.copyToDirectBuffer(context, resources, fontFileResourceEntry.mResourceId);
            if (copyToDirectBuffer == null || !addFontWeightStyle(newFamily, copyToDirectBuffer, fontFileResourceEntry.mTtcIndex, fontFileResourceEntry.mWeight, fontFileResourceEntry.mItalic)) {
                return null;
            }
        }
        return createFromFamiliesWithDefault(newFamily);
    }

    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    public Typeface createFromFontInfo(Context context, CancellationSignal cancellationSignal, FontsContractCompat.FontInfo[] fontInfoArr, int i) {
        Object newFamily = newFamily();
        if (newFamily != null) {
            SimpleArrayMap simpleArrayMap = new SimpleArrayMap();
            int length = fontInfoArr.length;
            int i2 = 0;
            while (true) {
                if (i2 < length) {
                    FontsContractCompat.FontInfo fontInfo = fontInfoArr[i2];
                    Uri uri = fontInfo.mUri;
                    ByteBuffer byteBuffer = (ByteBuffer) simpleArrayMap.get(uri);
                    if (byteBuffer == null) {
                        byteBuffer = TypefaceCompatUtil.mmap(context, cancellationSignal, uri);
                        simpleArrayMap.put(uri, byteBuffer);
                        if (byteBuffer == null) {
                            break;
                        }
                    }
                    if (!addFontWeightStyle(newFamily, byteBuffer, fontInfo.mTtcIndex, fontInfo.mWeight, fontInfo.mItalic)) {
                        break;
                    }
                    i2++;
                } else {
                    Typeface createFromFamiliesWithDefault = createFromFamiliesWithDefault(newFamily);
                    if (createFromFamiliesWithDefault != null) {
                        return Typeface.create(createFromFamiliesWithDefault, i);
                    }
                }
            }
        }
        return null;
    }
}
