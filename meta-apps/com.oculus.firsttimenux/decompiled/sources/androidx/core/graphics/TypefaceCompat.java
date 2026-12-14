package androidx.core.graphics;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.os.Build;
import android.os.CancellationSignal;
import androidx.collection.LruCache;
import androidx.core.content.res.FontResourcesParserCompat;
import androidx.core.content.res.ResourcesCompat;
import androidx.core.provider.FontsContractCompat;

/* loaded from: classes.dex */
public final class TypefaceCompat {
    private static final LruCache<String, Typeface> sTypefaceCache;
    private static final TypefaceCompatBaseImpl sTypefaceCompatImpl;

    static {
        if (Build.VERSION.SDK_INT >= 29) {
            sTypefaceCompatImpl = new TypefaceCompatApi29Impl();
        } else if (Build.VERSION.SDK_INT >= 28) {
            sTypefaceCompatImpl = new TypefaceCompatApi28Impl();
        } else if (Build.VERSION.SDK_INT >= 26) {
            sTypefaceCompatImpl = new TypefaceCompatApi26Impl();
        } else if (Build.VERSION.SDK_INT >= 24 && TypefaceCompatApi24Impl.isUsable()) {
            sTypefaceCompatImpl = new TypefaceCompatApi24Impl();
        } else if (Build.VERSION.SDK_INT >= 21) {
            sTypefaceCompatImpl = new TypefaceCompatApi21Impl();
        } else {
            sTypefaceCompatImpl = new TypefaceCompatBaseImpl();
        }
        sTypefaceCache = new LruCache<>(16);
    }

    public static Typeface findFromCache(Resources resources, int i, int i2) {
        return sTypefaceCache.get(createResourceUid(resources, i, i2));
    }

    private static String createResourceUid(Resources resources, int i, int i2) {
        return resources.getResourcePackageName(i) + "-" + i + "-" + i2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        if (r0.equals(r3) == false) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Typeface createFromResourcesFamilyXml(android.content.Context r4, androidx.core.content.res.FontResourcesParserCompat.FamilyResourceEntry r5, android.content.res.Resources r6, int r7, int r8, androidx.core.content.res.ResourcesCompat.FontCallback r9, android.os.Handler r10, boolean r11) {
        /*
            boolean r0 = r5 instanceof androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry
            if (r0 == 0) goto L5d
            androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry r5 = (androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry) r5
            java.lang.String r0 = r5.mSystemFontFamilyName
            r1 = 0
            r2 = 0
            if (r0 == 0) goto L26
            boolean r3 = r0.isEmpty()
            if (r3 == 0) goto L13
            goto L26
        L13:
            android.graphics.Typeface r0 = android.graphics.Typeface.create(r0, r2)
            android.graphics.Typeface r3 = android.graphics.Typeface.DEFAULT
            android.graphics.Typeface r3 = android.graphics.Typeface.create(r3, r2)
            if (r0 == 0) goto L26
            boolean r3 = r0.equals(r3)
            if (r3 != 0) goto L26
            goto L27
        L26:
            r0 = r1
        L27:
            if (r0 == 0) goto L2f
            if (r9 == 0) goto L2e
            r9.callbackSuccessAsync(r0, r10)
        L2e:
            return r0
        L2f:
            r0 = 1
            if (r11 == 0) goto L37
            int r3 = r5.mStrategy
            if (r3 != 0) goto L3a
            goto L3b
        L37:
            if (r9 != 0) goto L3a
            goto L3b
        L3a:
            r0 = 0
        L3b:
            if (r11 == 0) goto L40
            int r11 = r5.mTimeoutMs
            goto L41
        L40:
            r11 = -1
        L41:
            android.os.Handler r10 = androidx.core.content.res.ResourcesCompat.FontCallback.getHandler(r10)
            androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter r2 = new androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter
            r2.<init>(r9)
            androidx.core.provider.FontRequest r5 = r5.mRequest
            androidx.core.provider.CallbackWithHandler r9 = new androidx.core.provider.CallbackWithHandler
            r9.<init>(r2, r10)
            if (r0 == 0) goto L58
            android.graphics.Typeface r4 = androidx.core.provider.FontRequestWorker.requestFontSync(r4, r5, r9, r8, r11)
            goto L71
        L58:
            android.graphics.Typeface r4 = androidx.core.provider.FontRequestWorker.requestFontAsync(r4, r5, r8, r1, r9)
            goto L71
        L5d:
            androidx.core.graphics.TypefaceCompatBaseImpl r11 = androidx.core.graphics.TypefaceCompat.sTypefaceCompatImpl
            androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry r5 = (androidx.core.content.res.FontResourcesParserCompat.FontFamilyFilesResourceEntry) r5
            android.graphics.Typeface r4 = r11.createFromFontFamilyFilesResourceEntry(r4, r5, r6, r8)
            if (r9 == 0) goto L71
            if (r4 == 0) goto L6d
            r9.callbackSuccessAsync(r4, r10)
            goto L71
        L6d:
            r5 = -3
            r9.callbackFailAsync(r5, r10)
        L71:
            if (r4 == 0) goto L7c
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r5 = androidx.core.graphics.TypefaceCompat.sTypefaceCache
            java.lang.String r6 = createResourceUid(r6, r7, r8)
            r5.put(r6, r4)
        L7c:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.TypefaceCompat.createFromResourcesFamilyXml(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry, android.content.res.Resources, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean):android.graphics.Typeface");
    }

    public static Typeface createFromResourcesFontFile(Context context, Resources resources, int i, String str, int i2) {
        Typeface createFromResourcesFontFile = sTypefaceCompatImpl.createFromResourcesFontFile(context, resources, i, str, i2);
        if (createFromResourcesFontFile != null) {
            sTypefaceCache.put(createResourceUid(resources, i, i2), createFromResourcesFontFile);
        }
        return createFromResourcesFontFile;
    }

    public static Typeface createFromFontInfo(Context context, CancellationSignal cancellationSignal, FontsContractCompat.FontInfo[] fontInfoArr, int i) {
        return sTypefaceCompatImpl.createFromFontInfo(context, null, fontInfoArr, i);
    }

    public static Typeface create(Context context, Typeface typeface, int i) {
        if (context == null) {
            throw new IllegalArgumentException("Context cannot be null");
        }
        if (Build.VERSION.SDK_INT < 21) {
            TypefaceCompatBaseImpl typefaceCompatBaseImpl = sTypefaceCompatImpl;
            long uniqueKey = TypefaceCompatBaseImpl.getUniqueKey(typeface);
            FontResourcesParserCompat.FontFamilyFilesResourceEntry fontFamilyFilesResourceEntry = uniqueKey == 0 ? null : typefaceCompatBaseImpl.mFontFamilies.get(Long.valueOf(uniqueKey));
            Typeface createFromFontFamilyFilesResourceEntry = fontFamilyFilesResourceEntry != null ? sTypefaceCompatImpl.createFromFontFamilyFilesResourceEntry(context, fontFamilyFilesResourceEntry, context.getResources(), i) : null;
            if (createFromFontFamilyFilesResourceEntry != null) {
                return createFromFontFamilyFilesResourceEntry;
            }
        }
        return Typeface.create(typeface, i);
    }

    public static class ResourcesCallbackAdapter extends FontsContractCompat.FontRequestCallback {
        private ResourcesCompat.FontCallback mFontCallback;

        public ResourcesCallbackAdapter(ResourcesCompat.FontCallback fontCallback) {
            this.mFontCallback = fontCallback;
        }

        @Override // androidx.core.provider.FontsContractCompat.FontRequestCallback
        public final void onTypefaceRetrieved(Typeface typeface) {
            ResourcesCompat.FontCallback fontCallback = this.mFontCallback;
            if (fontCallback != null) {
                fontCallback.onFontRetrieved(typeface);
            }
        }
    }
}
