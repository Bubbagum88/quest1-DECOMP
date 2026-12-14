package androidx.core.provider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.Typeface;
import androidx.collection.LruCache;
import androidx.collection.SimpleArrayMap;
import androidx.core.graphics.TypefaceCompat;
import androidx.core.provider.FontsContractCompat;
import androidx.core.util.Consumer;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;

/* loaded from: classes.dex */
public class FontRequestWorker {
    public static final LruCache sTypefaceCache = new LruCache(16);
    public static final ExecutorService DEFAULT_EXECUTOR_SERVICE = RequestExecutor.createDefaultExecutor("fonts-androidx", 10, HomeGraphQLManager.POLLING_INTERVAL);
    public static final Object LOCK = AnonymousClass002.A0j();
    public static final SimpleArrayMap PENDING_REPLIES = new SimpleArrayMap();

    public final class TypefaceResult {
        public final int mResult;
        public final Typeface mTypeface;

        public boolean isSuccess() {
            return AnonymousClass000.A1T(this.mResult);
        }

        public TypefaceResult(int i) {
            this.mTypeface = null;
            this.mResult = i;
        }

        public TypefaceResult(Typeface typeface) {
            this.mTypeface = typeface;
            this.mResult = 0;
        }
    }

    public static int getFontFamilyResultStatus(FontsContractCompat.FontFamilyResult fontFamilyResult) {
        int length;
        int i = fontFamilyResult.mStatusCode;
        int i2 = 1;
        if (i != 0) {
            return i == 1 ? -2 : -3;
        }
        FontsContractCompat.FontInfo[] fontInfoArr = fontFamilyResult.mFonts;
        if (fontInfoArr != null && (length = fontInfoArr.length) != 0) {
            i2 = 0;
            int i3 = 0;
            do {
                int i4 = fontInfoArr[i3].mResultCode;
                if (i4 != 0) {
                    if (i4 >= 0) {
                        return i4;
                    }
                    return -3;
                }
                i3++;
            } while (i3 < length);
        }
        return i2;
    }

    public static TypefaceResult getFontSync(String str, Context context, FontRequest fontRequest, int i) {
        LruCache lruCache = sTypefaceCache;
        Typeface typeface = (Typeface) lruCache.get(str);
        if (typeface == null) {
            try {
                FontsContractCompat.FontFamilyResult fontFamilyResult = FontProvider.getFontFamilyResult(context, fontRequest, null);
                int fontFamilyResultStatus = getFontFamilyResultStatus(fontFamilyResult);
                if (fontFamilyResultStatus == 0) {
                    typeface = TypefaceCompat.sTypefaceCompatImpl.createFromFontInfo(context, null, fontFamilyResult.mFonts, i);
                    if (typeface != null) {
                        lruCache.put(str, typeface);
                    } else {
                        fontFamilyResultStatus = -3;
                    }
                }
                return new TypefaceResult(fontFamilyResultStatus);
            } catch (PackageManager.NameNotFoundException unused) {
                return new TypefaceResult(-1);
            }
        }
        return new TypefaceResult(typeface);
    }

    public static void resetTypefaceCache() {
        sTypefaceCache.trimToSize(-1);
    }

    public static String createCacheId(FontRequest fontRequest, int i) {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(fontRequest.mIdentifier);
        return AnonymousClass001.A0x("-", A0z, i);
    }

    public static Typeface requestFontAsync(final Context context, final FontRequest fontRequest, final int i, Executor executor, final CallbackWithHandler callbackWithHandler) {
        final String createCacheId = createCacheId(fontRequest, i);
        Typeface typeface = (Typeface) sTypefaceCache.get(createCacheId);
        if (typeface != null) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(typeface));
            return typeface;
        }
        Consumer consumer = new Consumer() { // from class: androidx.core.provider.FontRequestWorker.2
            @Override // androidx.core.util.Consumer
            public void accept(TypefaceResult typefaceResult) {
                if (typefaceResult == null) {
                    typefaceResult = new TypefaceResult(-3);
                }
                CallbackWithHandler.this.onTypefaceResult(typefaceResult);
            }
        };
        synchronized (LOCK) {
            SimpleArrayMap simpleArrayMap = PENDING_REPLIES;
            ArrayList arrayList = (ArrayList) simpleArrayMap.get(createCacheId);
            if (arrayList != null) {
                arrayList.add(consumer);
                return null;
            }
            ArrayList A0v = AnonymousClass000.A0v();
            A0v.add(consumer);
            simpleArrayMap.put(createCacheId, A0v);
            Callable callable = new Callable() { // from class: androidx.core.provider.FontRequestWorker.3
                @Override // java.util.concurrent.Callable
                public TypefaceResult call() {
                    try {
                        return FontRequestWorker.getFontSync(createCacheId, context, fontRequest, i);
                    } catch (Throwable unused) {
                        return new TypefaceResult(-3);
                    }
                }
            };
            if (executor == null) {
                executor = DEFAULT_EXECUTOR_SERVICE;
            }
            RequestExecutor.execute(executor, callable, new Consumer() { // from class: androidx.core.provider.FontRequestWorker.4
                @Override // androidx.core.util.Consumer
                public void accept(TypefaceResult typefaceResult) {
                    synchronized (FontRequestWorker.LOCK) {
                        SimpleArrayMap simpleArrayMap2 = FontRequestWorker.PENDING_REPLIES;
                        ArrayList arrayList2 = (ArrayList) simpleArrayMap2.get(createCacheId);
                        if (arrayList2 == null) {
                            return;
                        }
                        simpleArrayMap2.remove(createCacheId);
                        for (int i2 = 0; i2 < arrayList2.size(); i2++) {
                            ((Consumer) arrayList2.get(i2)).accept(typefaceResult);
                        }
                    }
                }
            });
            return null;
        }
    }

    public static Typeface requestFontSync(final Context context, final FontRequest fontRequest, CallbackWithHandler callbackWithHandler, final int i, int i2) {
        final String createCacheId = createCacheId(fontRequest, i);
        Typeface typeface = (Typeface) sTypefaceCache.get(createCacheId);
        if (typeface != null) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(typeface));
            return typeface;
        }
        if (i2 == -1) {
            TypefaceResult fontSync = getFontSync(createCacheId, context, fontRequest, i);
            callbackWithHandler.onTypefaceResult(fontSync);
            return fontSync.mTypeface;
        }
        try {
            TypefaceResult typefaceResult = (TypefaceResult) RequestExecutor.submit(DEFAULT_EXECUTOR_SERVICE, new Callable() { // from class: androidx.core.provider.FontRequestWorker.1
                @Override // java.util.concurrent.Callable
                public TypefaceResult call() {
                    return FontRequestWorker.getFontSync(createCacheId, context, fontRequest, i);
                }
            }, i2);
            callbackWithHandler.onTypefaceResult(typefaceResult);
            return typefaceResult.mTypeface;
        } catch (InterruptedException unused) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(-3));
            return null;
        }
    }
}
