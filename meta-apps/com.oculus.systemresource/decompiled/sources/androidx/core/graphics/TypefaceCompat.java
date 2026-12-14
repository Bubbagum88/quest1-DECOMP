package androidx.core.graphics;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.os.Build;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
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

    private TypefaceCompat() {
    }

    @Nullable
    @RestrictTo
    public static Typeface findFromCache(@NonNull Resources resources, int i, int i2) {
        return sTypefaceCache.get(createResourceUid(resources, i, i2));
    }

    private static String createResourceUid(Resources resources, int i, int i2) {
        return resources.getResourcePackageName(i) + "-" + i + "-" + i2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0025, code lost:
    
        if (r0.equals(r3) == false) goto L15;
     */
    @androidx.annotation.Nullable
    @androidx.annotation.RestrictTo
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Typeface createFromResourcesFamilyXml$e3ef6cc(@androidx.annotation.NonNull android.content.Context r10, @androidx.annotation.NonNull androidx.core.content.res.FontResourcesParserCompat.FamilyResourceEntry r11, @androidx.annotation.NonNull android.content.res.Resources r12, int r13, int r14, @androidx.annotation.Nullable androidx.core.content.res.ResourcesCompat.FontCallback r15) {
        /*
            boolean r0 = r11 instanceof androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry
            if (r0 == 0) goto L53
            androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry r11 = (androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry) r11
            java.lang.String r0 = r11.getSystemFontFamilyName()
            r1 = 0
            r2 = 0
            if (r0 == 0) goto L28
            boolean r3 = r0.isEmpty()
            if (r3 == 0) goto L15
            goto L28
        L15:
            android.graphics.Typeface r0 = android.graphics.Typeface.create(r0, r1)
            android.graphics.Typeface r3 = android.graphics.Typeface.DEFAULT
            android.graphics.Typeface r3 = android.graphics.Typeface.create(r3, r1)
            if (r0 == 0) goto L28
            boolean r3 = r0.equals(r3)
            if (r3 != 0) goto L28
            goto L29
        L28:
            r0 = r2
        L29:
            if (r0 == 0) goto L31
            if (r15 == 0) goto L30
            r15.callbackSuccessAsync$119d3f5f(r0)
        L30:
            return r0
        L31:
            int r0 = r11.getFetchStrategy()
            if (r0 != 0) goto L3a
            r1 = 1
            r6 = 1
            goto L3b
        L3a:
            r6 = 0
        L3b:
            int r7 = r11.getTimeout()
            android.os.Handler r8 = androidx.core.content.res.ResourcesCompat.FontCallback.getHandler(r2)
            androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter r9 = new androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter
            r9.<init>(r15)
            androidx.core.provider.FontsContractCompat r4 = r11.getRequest$359448a4()
            r3 = r10
            r5 = r14
            android.graphics.Typeface r10 = androidx.core.provider.FontsContractCompat.requestFont$7fa32eb4(r3, r4, r5, r6, r7, r8, r9)
            goto L66
        L53:
            androidx.core.graphics.TypefaceCompatBaseImpl r0 = androidx.core.graphics.TypefaceCompat.sTypefaceCompatImpl
            androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry r11 = (androidx.core.content.res.FontResourcesParserCompat.FontFamilyFilesResourceEntry) r11
            android.graphics.Typeface r10 = r0.createFromFontFamilyFilesResourceEntry(r10, r11, r12, r14)
            if (r15 == 0) goto L66
            if (r10 == 0) goto L63
            r15.callbackSuccessAsync$119d3f5f(r10)
            goto L66
        L63:
            androidx.core.content.res.ResourcesCompat.FontCallback.callbackFailAsync$280d2da2$18b041db()
        L66:
            if (r10 == 0) goto L71
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r11 = androidx.core.graphics.TypefaceCompat.sTypefaceCache
            java.lang.String r12 = createResourceUid(r12, r13, r14)
            r11.put(r12, r10)
        L71:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.TypefaceCompat.createFromResourcesFamilyXml$e3ef6cc(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry, android.content.res.Resources, int, int, androidx.core.content.res.ResourcesCompat$FontCallback):android.graphics.Typeface");
    }

    @Nullable
    @RestrictTo
    public static Typeface createFromResourcesFontFile(@NonNull Context context, @NonNull Resources resources, int i, String str, int i2) {
        Typeface createFromResourcesFontFile = sTypefaceCompatImpl.createFromResourcesFontFile(context, resources, i, str, i2);
        if (createFromResourcesFontFile != null) {
            sTypefaceCache.put(createResourceUid(resources, i, i2), createFromResourcesFontFile);
        }
        return createFromResourcesFontFile;
    }

    @Nullable
    @RestrictTo
    public static Typeface createFromFontInfo$1f58562e(@NonNull Context context, @NonNull FontsContractCompat.FontInfo[] fontInfoArr, int i) {
        return sTypefaceCompatImpl.createFromFontInfo$1f58562e(context, fontInfoArr, i);
    }

    @NonNull
    public static Typeface create(@NonNull Context context, @Nullable Typeface typeface, int i) {
        if (context == null) {
            throw new IllegalArgumentException("Context cannot be null");
        }
        if (Build.VERSION.SDK_INT < 21) {
            FontResourcesParserCompat.FontFamilyFilesResourceEntry fontFamily = sTypefaceCompatImpl.getFontFamily(typeface);
            Typeface createFromFontFamilyFilesResourceEntry = fontFamily == null ? null : sTypefaceCompatImpl.createFromFontFamilyFilesResourceEntry(context, fontFamily, context.getResources(), i);
            if (createFromFontFamilyFilesResourceEntry != null) {
                return createFromFontFamilyFilesResourceEntry;
            }
        }
        return Typeface.create(typeface, i);
    }

    @RestrictTo
    public static class ResourcesCallbackAdapter extends FontsContractCompat.FontRequestCallback {

        @Nullable
        private ResourcesCompat.FontCallback mFontCallback;

        public ResourcesCallbackAdapter(@Nullable ResourcesCompat.FontCallback fontCallback) {
            this.mFontCallback = fontCallback;
        }

        @Override // androidx.core.provider.FontsContractCompat.FontRequestCallback
        public final void onTypefaceRetrieved(@NonNull Typeface typeface) {
            ResourcesCompat.FontCallback fontCallback = this.mFontCallback;
            if (fontCallback != null) {
                fontCallback.onFontRetrieved(typeface);
            }
        }
    }
}
