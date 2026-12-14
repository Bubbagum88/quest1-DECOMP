package androidx.core.provider;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Typeface;
import android.os.Handler;
import android.os.Looper;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.collection.LruCache;
import androidx.collection.SimpleArrayMap;
import androidx.core.provider.RequestExecutor;
import androidx.core.util.Consumer;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* JADX INFO: Access modifiers changed from: package-private */
/* loaded from: classes.dex */
public final class FontRequestWorker {
    private static final ExecutorService DEFAULT_EXECUTOR_SERVICE;
    static final Object LOCK;

    @GuardedBy("LOCK")
    static final SimpleArrayMap<String, ArrayList<Consumer<TypefaceResult>>> PENDING_REPLIES;
    private static LruCache<String, Typeface> sTypefaceCache = new LruCache<>(16);

    private FontRequestWorker() {
    }

    static {
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 10000L, TimeUnit.MILLISECONDS, new LinkedBlockingDeque(), new RequestExecutor.DefaultThreadFactory("fonts-androidx"));
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        DEFAULT_EXECUTOR_SERVICE = threadPoolExecutor;
        LOCK = new Object();
        PENDING_REPLIES = new SimpleArrayMap<>();
    }

    static Typeface requestFontSync$236f81b0(@NonNull final Context context, @NonNull final FontsContractCompat fontsContractCompat, @NonNull CallbackWithHandler callbackWithHandler, final int i, int i2) {
        final String createCacheId$2056632b = createCacheId$2056632b(fontsContractCompat, i);
        Typeface typeface = sTypefaceCache.get(createCacheId$2056632b);
        if (typeface != null) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(typeface));
            return typeface;
        }
        if (i2 == -1) {
            TypefaceResult fontSync$7c55cbc6 = getFontSync$7c55cbc6(createCacheId$2056632b, context, fontsContractCompat, i);
            callbackWithHandler.onTypefaceResult(fontSync$7c55cbc6);
            return fontSync$7c55cbc6.mTypeface;
        }
        try {
            TypefaceResult typefaceResult = (TypefaceResult) RequestExecutor.submit(DEFAULT_EXECUTOR_SERVICE, new Callable<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.1
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ TypefaceResult call() throws Exception {
                    return FontRequestWorker.getFontSync$7c55cbc6(createCacheId$2056632b, context, fontsContractCompat, i);
                }
            }, i2);
            callbackWithHandler.onTypefaceResult(typefaceResult);
            return typefaceResult.mTypeface;
        } catch (InterruptedException unused) {
            callbackWithHandler.onTypefaceResult(new TypefaceResult(-3));
            return null;
        }
    }

    static Typeface requestFontAsync$55e7371d$522fecb(@NonNull final Context context, @NonNull final FontsContractCompat fontsContractCompat, final int i, @NonNull final CallbackWithHandler callbackWithHandler) {
        Handler handler;
        final String createCacheId$2056632b = createCacheId$2056632b(fontsContractCompat, i);
        Typeface typeface = sTypefaceCache.get(createCacheId$2056632b);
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
            ArrayList<Consumer<TypefaceResult>> arrayList = PENDING_REPLIES.get(createCacheId$2056632b);
            if (arrayList != null) {
                arrayList.add(consumer);
                return null;
            }
            ArrayList<Consumer<TypefaceResult>> arrayList2 = new ArrayList<>();
            arrayList2.add(consumer);
            PENDING_REPLIES.put(createCacheId$2056632b, arrayList2);
            Callable<TypefaceResult> callable = new Callable<TypefaceResult>() { // from class: androidx.core.provider.FontRequestWorker.3
                /* JADX INFO: Access modifiers changed from: private */
                @Override // java.util.concurrent.Callable
                public TypefaceResult call() {
                    try {
                        return FontRequestWorker.getFontSync$7c55cbc6(createCacheId$2056632b, context, fontsContractCompat, i);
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
                        ArrayList<Consumer<TypefaceResult>> arrayList3 = FontRequestWorker.PENDING_REPLIES.get(createCacheId$2056632b);
                        if (arrayList3 == null) {
                            return;
                        }
                        FontRequestWorker.PENDING_REPLIES.remove(createCacheId$2056632b);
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

    private static String createCacheId$2056632b(@NonNull FontsContractCompat fontsContractCompat, int i) {
        return fontsContractCompat.getId() + "-" + i;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x004e  */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static androidx.core.provider.FontRequestWorker.TypefaceResult getFontSync$7c55cbc6(@androidx.annotation.NonNull java.lang.String r6, @androidx.annotation.NonNull android.content.Context r7, @androidx.annotation.NonNull androidx.core.provider.FontsContractCompat r8, int r9) {
        /*
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r0 = androidx.core.provider.FontRequestWorker.sTypefaceCache
            java.lang.Object r0 = r0.get(r6)
            android.graphics.Typeface r0 = (android.graphics.Typeface) r0
            if (r0 == 0) goto L10
            androidx.core.provider.FontRequestWorker$TypefaceResult r6 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r6.<init>(r0)
            return r6
        L10:
            androidx.core.provider.FontsContractCompat$FontFamilyResult r8 = androidx.core.provider.FontProvider.getFontFamilyResult$450d51aa$1b2f196e(r7, r8)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L69
            int r0 = r8.getStatusCode()
            r1 = 0
            r2 = -3
            r3 = 1
            if (r0 == 0) goto L27
            int r0 = r8.getStatusCode()
            if (r0 == r3) goto L25
        L23:
            r1 = -3
            goto L46
        L25:
            r1 = -2
            goto L46
        L27:
            androidx.core.provider.FontsContractCompat$FontInfo[] r0 = r8.getFonts()
            if (r0 == 0) goto L45
            int r4 = r0.length
            if (r4 != 0) goto L31
            goto L45
        L31:
            int r3 = r0.length
            r4 = 0
        L33:
            if (r4 >= r3) goto L46
            r5 = r0[r4]
            int r5 = r5.getResultCode()
            if (r5 == 0) goto L42
            if (r5 >= 0) goto L40
            goto L23
        L40:
            r1 = r5
            goto L46
        L42:
            int r4 = r4 + 1
            goto L33
        L45:
            r1 = 1
        L46:
            if (r1 == 0) goto L4e
            androidx.core.provider.FontRequestWorker$TypefaceResult r6 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r6.<init>(r1)
            return r6
        L4e:
            androidx.core.provider.FontsContractCompat$FontInfo[] r8 = r8.getFonts()
            android.graphics.Typeface r7 = androidx.core.graphics.TypefaceCompat.createFromFontInfo$1f58562e(r7, r8, r9)
            if (r7 == 0) goto L63
            androidx.collection.LruCache<java.lang.String, android.graphics.Typeface> r8 = androidx.core.provider.FontRequestWorker.sTypefaceCache
            r8.put(r6, r7)
            androidx.core.provider.FontRequestWorker$TypefaceResult r6 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r6.<init>(r7)
            return r6
        L63:
            androidx.core.provider.FontRequestWorker$TypefaceResult r6 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r6.<init>(r2)
            return r6
        L69:
            androidx.core.provider.FontRequestWorker$TypefaceResult r6 = new androidx.core.provider.FontRequestWorker$TypefaceResult
            r7 = -1
            r6.<init>(r7)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.provider.FontRequestWorker.getFontSync$7c55cbc6(java.lang.String, android.content.Context, androidx.core.provider.FontsContractCompat, int):androidx.core.provider.FontRequestWorker$TypefaceResult");
    }

    static final class TypefaceResult {
        final int mResult;
        final Typeface mTypeface;

        TypefaceResult(int i) {
            this.mTypeface = null;
            this.mResult = i;
        }

        @SuppressLint({"WrongConstant"})
        TypefaceResult(@NonNull Typeface typeface) {
            this.mTypeface = typeface;
            this.mResult = 0;
        }
    }
}
