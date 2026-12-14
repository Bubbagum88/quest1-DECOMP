package androidx.core.graphics;

import X.AnonymousClass000;
import X.AnonymousClass001;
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
public class TypefaceCompat {
    public static final LruCache sTypefaceCache;
    public static final TypefaceCompatBaseImpl sTypefaceCompatImpl;

    public class ResourcesCallbackAdapter extends FontsContractCompat.FontRequestCallback {
        public ResourcesCompat.FontCallback mFontCallback;

        @Override // androidx.core.provider.FontsContractCompat.FontRequestCallback
        public void onTypefaceRequestFailed(int i) {
            if (this.mFontCallback != null) {
                throw AnonymousClass001.A0l("onFontRetrievalFailed");
            }
        }

        @Override // androidx.core.provider.FontsContractCompat.FontRequestCallback
        public void onTypefaceRetrieved(Typeface typeface) {
            if (this.mFontCallback != null) {
                throw AnonymousClass001.A0l("onFontRetrieved");
            }
        }

        public ResourcesCallbackAdapter(ResourcesCompat.FontCallback fontCallback) {
            this.mFontCallback = fontCallback;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x004c, code lost:
    
        if (r2 != null) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Typeface createFromResourcesFamilyXml(android.content.Context r7, androidx.core.content.res.FontResourcesParserCompat.FamilyResourceEntry r8, android.content.res.Resources r9, int r10, int r11, androidx.core.content.res.ResourcesCompat.FontCallback r12, android.os.Handler r13, boolean r14) {
        /*
            r6 = r13
            boolean r0 = r8 instanceof androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry
            r1 = r7
            r3 = r11
            if (r0 == 0) goto L17
            androidx.core.content.res.FontResourcesParserCompat$ProviderResourceEntry r8 = (androidx.core.content.res.FontResourcesParserCompat.ProviderResourceEntry) r8
            java.lang.String r0 = r8.mSystemFontFamilyName
            android.graphics.Typeface r2 = getSystemFontFamily(r0)
            if (r2 == 0) goto L30
            if (r12 == 0) goto L16
            r12.callbackSuccessAsync(r2, r13)
        L16:
            return r2
        L17:
            androidx.core.graphics.TypefaceCompatBaseImpl r0 = androidx.core.graphics.TypefaceCompat.sTypefaceCompatImpl
            androidx.core.content.res.FontResourcesParserCompat$FontFamilyFilesResourceEntry r8 = (androidx.core.content.res.FontResourcesParserCompat.FontFamilyFilesResourceEntry) r8
            android.graphics.Typeface r2 = r0.createFromFontFamilyFilesResourceEntry(r7, r8, r9, r11)
            if (r12 == 0) goto L4c
            if (r2 == 0) goto L56
            r12.callbackSuccessAsync(r2, r13)
        L26:
            androidx.collection.LruCache r1 = androidx.core.graphics.TypefaceCompat.sTypefaceCache
            java.lang.String r0 = createResourceUid(r9, r10, r11)
            r1.put(r0, r2)
            return r2
        L30:
            if (r14 == 0) goto L51
            int r0 = r8.mStrategy
            if (r0 != 0) goto L54
        L36:
            r4 = 1
        L37:
            if (r14 == 0) goto L4f
            int r5 = r8.mTimeoutMs
        L3b:
            if (r13 != 0) goto L41
            android.os.Handler r6 = X.AnonymousClass002.A0V()
        L41:
            androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter r7 = new androidx.core.graphics.TypefaceCompat$ResourcesCallbackAdapter
            r7.<init>(r12)
            androidx.core.provider.FontRequest r2 = r8.mRequest
            android.graphics.Typeface r2 = androidx.core.provider.FontsContractCompat.requestFont(r1, r2, r3, r4, r5, r6, r7)
        L4c:
            if (r2 == 0) goto L16
            goto L26
        L4f:
            r5 = -1
            goto L3b
        L51:
            if (r12 != 0) goto L54
            goto L36
        L54:
            r4 = 0
            goto L37
        L56:
            r0 = -3
            r12.callbackFailAsync(r0, r13)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.TypefaceCompat.createFromResourcesFamilyXml(android.content.Context, androidx.core.content.res.FontResourcesParserCompat$FamilyResourceEntry, android.content.res.Resources, int, int, androidx.core.content.res.ResourcesCompat$FontCallback, android.os.Handler, boolean):android.graphics.Typeface");
    }

    public static Typeface getSystemFontFamily(String str) {
        if (str == null || str.isEmpty()) {
            return null;
        }
        Typeface create = Typeface.create(str, 0);
        Typeface create2 = Typeface.create(Typeface.DEFAULT, 0);
        if (create == null || create.equals(create2)) {
            return null;
        }
        return create;
    }

    static {
        if (Build.VERSION.SDK_INT >= 29) {
            sTypefaceCompatImpl = new TypefaceCompatApi29Impl();
        } else {
            sTypefaceCompatImpl = new TypefaceCompatApi28Impl();
        }
        sTypefaceCache = new LruCache(16);
    }

    public static void clearCache() {
        sTypefaceCache.trimToSize(-1);
    }

    public static Typeface create(Context context, Typeface typeface, int i) {
        if (context != null) {
            return Typeface.create(typeface, i);
        }
        throw AnonymousClass000.A0X("Context cannot be null");
    }

    public static Typeface createFromFontInfo(Context context, CancellationSignal cancellationSignal, FontsContractCompat.FontInfo[] fontInfoArr, int i) {
        return sTypefaceCompatImpl.createFromFontInfo(context, cancellationSignal, fontInfoArr, i);
    }

    public static Typeface createFromResourcesFontFile(Context context, Resources resources, int i, String str, int i2) {
        Typeface createFromResourcesFontFile = sTypefaceCompatImpl.createFromResourcesFontFile(context, resources, i, str, i2);
        if (createFromResourcesFontFile != null) {
            sTypefaceCache.put(createResourceUid(resources, i, i2), createFromResourcesFontFile);
        }
        return createFromResourcesFontFile;
    }

    public static Typeface findFromCache(Resources resources, int i, int i2) {
        return (Typeface) sTypefaceCache.get(createResourceUid(resources, i, i2));
    }

    public static Typeface getBestFontFromFamily(Context context, Typeface typeface, int i) {
        TypefaceCompatBaseImpl typefaceCompatBaseImpl = sTypefaceCompatImpl;
        FontResourcesParserCompat.FontFamilyFilesResourceEntry fontFamily = typefaceCompatBaseImpl.getFontFamily(typeface);
        if (fontFamily == null) {
            return null;
        }
        return typefaceCompatBaseImpl.createFromFontFamilyFilesResourceEntry(context, fontFamily, context.getResources(), i);
    }

    public static String createResourceUid(Resources resources, int i, int i2) {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(resources.getResourcePackageName(i));
        A0z.append("-");
        A0z.append(i);
        return AnonymousClass001.A0x("-", A0z, i2);
    }
}
