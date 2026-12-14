package androidx.core.provider;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Typeface;
import android.os.Handler;
import android.os.Looper;
import androidx.collection.LruCache;
import androidx.collection.SimpleArrayMap;
import androidx.core.provider.RequestExecutor;
import androidx.core.util.Consumer;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public final class FontRequestWorker {
    private static final ExecutorService DEFAULT_EXECUTOR_SERVICE;
    static final Object LOCK;
    static final SimpleArrayMap<String, ArrayList<Consumer<TypefaceResult>>> PENDING_REPLIES;
    static final LruCache<String, Typeface> sTypefaceCache = new LruCache<>(16);

    static {
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 10000L, TimeUnit.MILLISECONDS, new LinkedBlockingDeque(), new RequestExecutor.DefaultThreadFactory("fonts-androidx", 10));
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        DEFAULT_EXECUTOR_SERVICE = threadPoolExecutor;
        LOCK = new Object();
        PENDING_REPLIES = new SimpleArrayMap<>();
    }

    public static Typeface requestFontSync(final Context context, final FontRequest fontRequest, CallbackWithHandler callbackWithHandler, final int i, int i2) {
        final String createCacheId = createCacheId(fontRequest, i);
        Typeface typeface = sTypefaceCache.get(createCacheId);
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
            TypefaceResult typefaceResult = (TypefaceResult) RequestExecutor.submit(DEFAULT_EXECUTOR_SERVICE, new Callable<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.1
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ TypefaceResult call() throws Exception {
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

    public static Typeface requestFontAsync(final Context context, final FontRequest fontRequest, final int i, Executor executor, final CallbackWithHandler callbackWithHandler) {
        Handler handler;
        final String createCacheId = createCacheId(fontRequest, i);
        Typeface typeface = sTypefaceCache.get(createCacheId);
        if (typeface != null) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(typeface));
            return typeface;
        }
        Consumer<TypefaceResult> consumer = new Consumer<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.2
            @Override // androidx.core.util.Consumer
            public final /* bridge */ /* synthetic */ void accept(TypefaceResult typefaceResult) {
                TypefaceResult typefaceResult2 = typefaceResult;
                if (typefaceResult2 == null) {
                    typefaceResult2 = new TypefaceResult(-3);
                }
                CallbackWithHandler.this.onTypefaceResult(typefaceResult2);
            }
        };
        synchronized (LOCK) {
            ArrayList<Consumer<TypefaceResult>> arrayList = PENDING_REPLIES.get(createCacheId);
            if (arrayList != null) {
                arrayList.add(consumer);
                return null;
            }
            ArrayList<Consumer<TypefaceResult>> arrayList2 = new ArrayList<>();
            arrayList2.add(consumer);
            PENDING_REPLIES.put(createCacheId, arrayList2);
            Callable<TypefaceResult> callable = new Callable<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.3
                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.concurrent.Callable
                public TypefaceResult call() {
                    try {
                        return FontRequestWorker.getFontSync(createCacheId, context, fontRequest, i);
                    } catch (Throwable unused) {
                        return new TypefaceResult(-3);
                    }
                }
            };
            ExecutorService executorService = DEFAULT_EXECUTOR_SERVICE;
            Consumer<TypefaceResult> consumer2 = new Consumer<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.4
                @Override // androidx.core.util.Consumer
                public final /* bridge */ /* synthetic */ void accept(TypefaceResult typefaceResult) {
                    TypefaceResult typefaceResult2 = typefaceResult;
                    synchronized (FontRequestWorker.LOCK) {
                        ArrayList<Consumer<TypefaceResult>> arrayList3 = FontRequestWorker.PENDING_REPLIES.get(createCacheId);
                        if (arrayList3 == null) {
                            return;
                        }
                        FontRequestWorker.PENDING_REPLIES.remove(createCacheId);
                        for (int i2 = 0; i2 < arrayList3.size(); i2++) {
                            arrayList3.get(i2).accept(typefaceResult2);
                        }
                    }
                }
            };
            if (Looper.myLooper() == null) {
                handler = new Handler(Looper.getMainLooper());
            } else {
                handler = new Handler();
            }
            executorService.execute(new RequestExecutor.ReplyRunnable(handler, callable, consumer2));
            return null;
        }
    }

    private static String createCacheId(FontRequest fontRequest, int i) {
        return fontRequest.mIdentifier + "-" + i;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0047  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static androidx.core.provider.FontRequestWorker.TypefaceResult getFontSync(java.lang.String r7, android.content.Context r8, androidx.core.provider.FontRequest r9, int r10) {
        /*
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r0 = androidx.core.provider.FontRequestWorker.sTypefaceCache
            java.lang.Object r0 = r0.get(r7)
            android.graphics.Typeface r0 = (android.graphics.Typeface) r0
            if (r0 == 0) goto L10
            androidx.core.provider.FontRequestWorker$TypefaceResult r7 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r7.<init>(r0)
            return r7
        L10:
            r0 = 0
            androidx.core.provider.FontsContractCompat$FontFamilyResult r9 = androidx.core.provider.FontProvider.getFontFamilyResult(r8, r9, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L60
            int r1 = r9.mStatusCode
            r2 = 0
            r3 = -3
            r4 = 1
            if (r1 == 0) goto L24
            int r1 = r9.mStatusCode
            if (r1 == r4) goto L22
        L20:
            r2 = -3
            goto L3f
        L22:
            r2 = -2
            goto L3f
        L24:
            androidx.core.provider.FontsContractCompat$FontInfo[] r1 = r9.mFonts
            if (r1 == 0) goto L3e
            int r5 = r1.length
            if (r5 != 0) goto L2c
            goto L3e
        L2c:
            int r4 = r1.length
            r5 = 0
        L2e:
            if (r5 >= r4) goto L3f
            r6 = r1[r5]
            int r6 = r6.mResultCode
            if (r6 == 0) goto L3b
            if (r6 >= 0) goto L39
            goto L20
        L39:
            r2 = r6
            goto L3f
        L3b:
            int r5 = r5 + 1
            goto L2e
        L3e:
            r2 = 1
        L3f:
            if (r2 == 0) goto L47
            androidx.core.provider.FontRequestWorker$TypefaceResult r7 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r7.<init>(r2)
            return r7
        L47:
            androidx.core.provider.FontsContractCompat$FontInfo[] r9 = r9.mFonts
            android.graphics.Typeface r8 = androidx.core.graphics.TypefaceCompat.createFromFontInfo(r8, r0, r9, r10)
            if (r8 == 0) goto L5a
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r9 = androidx.core.provider.FontRequestWorker.sTypefaceCache
            r9.put(r7, r8)
            androidx.core.provider.FontRequestWorker$TypefaceResult r7 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r7.<init>(r8)
            return r7
        L5a:
            androidx.core.provider.FontRequestWorker$TypefaceResult r7 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r7.<init>(r3)
            return r7
        L60:
            androidx.core.provider.FontRequestWorker$TypefaceResult r7 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r8 = -1
            r7.<init>(r8)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.provider.FontRequestWorker.getFontSync(java.lang.String, android.content.Context, androidx.core.provider.FontRequest, int):androidx.core.provider.FontRequestWorker$TypefaceResult");
    }

    static final class TypefaceResult {
        final int mResult;
        final Typeface mTypeface;

        TypefaceResult(int i) {
            this.mTypeface = null;
            this.mResult = i;
        }

        @SuppressLint({"WrongConstant"})
        TypefaceResult(Typeface typeface) {
            this.mTypeface = typeface;
            this.mResult = 0;
        }
    }
}
