package com.facebook.internal;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.net.Uri;
import android.os.Handler;
import com.facebook.internal.ImageRequest;
import com.facebook.internal.WorkQueue;
import java.io.IOException;
import java.io.InputStream;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class ImageDownloader {
    public static final int CACHE_READ_QUEUE_MAX_CONCURRENT = 2;
    public static final int DOWNLOAD_QUEUE_MAX_CONCURRENT = 8;
    public static Handler handler;
    public static WorkQueue downloadQueue = new WorkQueue(8);
    public static WorkQueue cacheReadQueue = new WorkQueue(2);
    public static final Map<RequestKey, DownloaderContext> pendingRequests = AnonymousClass000.A0l();

    public static class CacheReadWorkItem implements Runnable {
        public boolean allowCachedRedirects;
        public Context context;
        public RequestKey key;

        @Override // java.lang.Runnable
        public void run() throws IOException {
            ImageDownloader.readFromCache(this.key, this.context, this.allowCachedRedirects);
        }

        public CacheReadWorkItem(Context context, RequestKey requestKey, boolean z) {
            this.context = context;
            this.key = requestKey;
            this.allowCachedRedirects = z;
        }
    }

    public static class DownloadImageWorkItem implements Runnable {
        public Context context;
        public RequestKey key;

        @Override // java.lang.Runnable
        public void run() throws Throwable {
            ImageDownloader.download(this.key, this.context);
        }

        public DownloadImageWorkItem(Context context, RequestKey requestKey) {
            this.context = context;
            this.key = requestKey;
        }
    }

    public static class RequestKey {
        public static final int HASH_MULTIPLIER = 37;
        public static final int HASH_SEED = 29;
        public Object tag;
        public Uri uri;

        public boolean equals(Object obj) {
            if (obj == null || !(obj instanceof RequestKey)) {
                return false;
            }
            RequestKey requestKey = (RequestKey) obj;
            return requestKey.uri == this.uri && requestKey.tag == this.tag;
        }

        public int hashCode() {
            return C08540qd.A05(this.tag, (1073 + this.uri.hashCode()) * 37);
        }

        public RequestKey(Uri uri, Object obj) {
            this.uri = uri;
            this.tag = obj;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x00a9: MOVE (r5 I:??[OBJECT, ARRAY]) = (r3 I:??[OBJECT, ARRAY]) (LINE:169), block:B:40:0x00a9 */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:60:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v24, types: [com.facebook.FacebookException] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void download(com.facebook.internal.ImageDownloader.RequestKey r10, android.content.Context r11) throws java.lang.Throwable {
        /*
            r5 = 0
            r6 = 0
            r9 = 1
            android.net.Uri r0 = r10.uri     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            java.lang.String r1 = r0.toString()     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            java.net.URL r0 = new java.net.URL     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            r0.<init>(r1)     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            java.net.URLConnection r4 = r0.openConnection()     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            java.net.HttpURLConnection r4 = (java.net.HttpURLConnection) r4     // Catch: java.lang.Throwable -> La5 java.io.IOException -> Lb1
            r4.setInstanceFollowRedirects(r6)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> La2
            int r1 = r4.getResponseCode()     // Catch: java.lang.Throwable -> La0 java.io.IOException -> La2
            r0 = 200(0xc8, float:2.8E-43)
            if (r1 == r0) goto L89
            r0 = 301(0x12d, float:4.22E-43)
            if (r1 == r0) goto L5d
            r0 = 302(0x12e, float:4.23E-43)
            if (r1 == r0) goto L5d
            java.io.InputStream r3 = r4.getErrorStream()     // Catch: java.lang.Throwable -> La0 java.io.IOException -> La2
            java.lang.StringBuilder r8 = kotlin.AnonymousClass000.A0b()     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            if (r3 == 0) goto L48
            java.io.InputStreamReader r7 = new java.io.InputStreamReader     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            r7.<init>(r3)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            r2 = 128(0x80, float:1.8E-43)
            char[] r1 = new char[r2]     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
        L3a:
            int r0 = r7.read(r1, r6, r2)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            if (r0 <= 0) goto L44
            r8.append(r1, r6, r0)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            goto L3a
        L44:
            r7.close()     // Catch: java.io.IOException -> L52 java.io.IOException -> L9e java.lang.Throwable -> La8
            goto L52
        L48:
            r0 = 2131689494(0x7f0f0016, float:1.9008005E38)
            java.lang.String r0 = r11.getString(r0)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            r8.append(r0)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
        L52:
            java.lang.String r0 = r8.toString()     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            com.facebook.FacebookException r0 = kotlin.C08540qd.A0K(r0)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            r1 = r5
            r5 = r0
            goto L95
        L5d:
            java.lang.String r0 = "location"
            java.lang.String r1 = r4.getHeaderField(r0)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            boolean r0 = com.facebook.internal.Utility.isNullOrEmpty(r1)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            if (r0 != 0) goto L92
            android.net.Uri r3 = android.net.Uri.parse(r1)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            android.net.Uri r0 = r10.uri     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            com.facebook.internal.UrlRedirectCache.cacheUriRedirect(r0, r3)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            com.facebook.internal.ImageDownloader$DownloaderContext r1 = removePendingRequest(r10)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            if (r1 == 0) goto L92
            boolean r0 = r1.isCancelled     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            if (r0 != 0) goto L92
            com.facebook.internal.ImageRequest r2 = r1.request     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            java.lang.Object r1 = r10.tag     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            com.facebook.internal.ImageDownloader$RequestKey r0 = new com.facebook.internal.ImageDownloader$RequestKey     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            r0.<init>(r3, r1)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            enqueueCacheRead(r2, r0, r6)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> Lb5
            goto L92
        L89:
            java.io.InputStream r3 = com.facebook.internal.ImageResponseCache.interceptAndCacheImageStream(r11, r4)     // Catch: java.lang.Throwable -> La0 java.io.IOException -> La2
            android.graphics.Bitmap r1 = android.graphics.BitmapFactory.decodeStream(r3)     // Catch: java.io.IOException -> L9e java.lang.Throwable -> La8
            goto L95
        L92:
            r3 = r5
            r1 = r5
            r9 = 0
        L95:
            com.facebook.internal.Utility.closeQuietly(r3)
            com.facebook.internal.Utility.disconnectQuietly(r4)
            r0 = r5
            r5 = r1
            goto Lbe
        L9e:
            r0 = move-exception
            goto Lb8
        La0:
            r0 = move-exception
            goto Laa
        La2:
            r0 = move-exception
            r3 = r5
            goto Lb8
        La5:
            r0 = move-exception
            r4 = r5
            goto Laa
        La8:
            r0 = move-exception
            r5 = r3
        Laa:
            com.facebook.internal.Utility.closeQuietly(r5)
            com.facebook.internal.Utility.disconnectQuietly(r4)
            throw r0
        Lb1:
            r0 = move-exception
            r4 = r5
            r3 = r5
            goto Lb8
        Lb5:
            r0 = move-exception
            r3 = r5
            r9 = 0
        Lb8:
            com.facebook.internal.Utility.closeQuietly(r3)
            com.facebook.internal.Utility.disconnectQuietly(r4)
        Lbe:
            if (r9 == 0) goto Lc3
            issueResponse(r10, r0, r5, r6)
        Lc3:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.ImageDownloader.download(com.facebook.internal.ImageDownloader$RequestKey, android.content.Context):void");
    }

    public static void readFromCache(RequestKey requestKey, Context context, boolean z) throws IOException {
        InputStream cachedImageStream;
        Uri redirectedUri;
        boolean z2 = false;
        if (!z || (redirectedUri = UrlRedirectCache.getRedirectedUri(requestKey.uri)) == null || (cachedImageStream = ImageResponseCache.getCachedImageStream(redirectedUri, context)) == null) {
            cachedImageStream = ImageResponseCache.getCachedImageStream(requestKey.uri, context);
            if (cachedImageStream == null) {
                DownloaderContext downloaderContextRemovePendingRequest = removePendingRequest(requestKey);
                if (downloaderContextRemovePendingRequest == null || downloaderContextRemovePendingRequest.isCancelled) {
                    return;
                }
                enqueueDownload(downloaderContextRemovePendingRequest.request, requestKey);
                return;
            }
        } else {
            z2 = true;
        }
        Bitmap bitmapDecodeStream = BitmapFactory.decodeStream(cachedImageStream);
        try {
            cachedImageStream.close();
        } catch (IOException unused) {
        }
        issueResponse(requestKey, null, bitmapDecodeStream, z2);
    }

    public static boolean cancelRequest(ImageRequest imageRequest) {
        boolean z;
        RequestKey requestKey = new RequestKey(imageRequest.imageUri, imageRequest.callerTag);
        Map<RequestKey, DownloaderContext> map = pendingRequests;
        synchronized (map) {
            DownloaderContext downloaderContext = map.get(requestKey);
            z = true;
            if (downloaderContext == null) {
                z = false;
            } else if (downloaderContext.workItem.cancel()) {
                map.remove(requestKey);
            } else {
                downloaderContext.isCancelled = true;
            }
        }
        return z;
    }

    public static void downloadAsync(ImageRequest imageRequest) {
        if (imageRequest != null) {
            RequestKey requestKey = new RequestKey(imageRequest.imageUri, imageRequest.callerTag);
            Map<RequestKey, DownloaderContext> map = pendingRequests;
            synchronized (map) {
                DownloaderContext downloaderContext = map.get(requestKey);
                if (downloaderContext != null) {
                    downloaderContext.request = imageRequest;
                    downloaderContext.isCancelled = false;
                    downloaderContext.workItem.moveToFront();
                } else {
                    enqueueCacheRead(imageRequest, requestKey, imageRequest.allowCachedRedirects);
                }
            }
        }
    }

    public static void enqueueCacheRead(ImageRequest imageRequest, RequestKey requestKey, boolean z) {
        enqueueRequest(imageRequest, requestKey, cacheReadQueue, new CacheReadWorkItem(imageRequest.context, requestKey, z));
    }

    public static void enqueueDownload(ImageRequest imageRequest, RequestKey requestKey) {
        enqueueRequest(imageRequest, requestKey, downloadQueue, new DownloadImageWorkItem(imageRequest.context, requestKey));
    }

    public static void enqueueRequest(ImageRequest imageRequest, RequestKey requestKey, WorkQueue workQueue, Runnable runnable) {
        Map<RequestKey, DownloaderContext> map = pendingRequests;
        synchronized (map) {
            DownloaderContext downloaderContext = new DownloaderContext();
            downloaderContext.request = imageRequest;
            map.put(requestKey, downloaderContext);
            downloaderContext.workItem = workQueue.addActiveWorkItem(runnable, true);
        }
    }

    public static synchronized Handler getHandler() {
        Handler handlerA0K;
        handlerA0K = handler;
        if (handlerA0K == null) {
            handlerA0K = C08520qb.A0K();
            handler = handlerA0K;
        }
        return handlerA0K;
    }

    public static void prioritizeRequest(ImageRequest imageRequest) {
        RequestKey requestKey = new RequestKey(imageRequest.imageUri, imageRequest.callerTag);
        Map<RequestKey, DownloaderContext> map = pendingRequests;
        synchronized (map) {
            DownloaderContext downloaderContext = map.get(requestKey);
            if (downloaderContext != null) {
                downloaderContext.workItem.moveToFront();
            }
        }
    }

    public static DownloaderContext removePendingRequest(RequestKey requestKey) {
        DownloaderContext downloaderContextRemove;
        Map<RequestKey, DownloaderContext> map = pendingRequests;
        synchronized (map) {
            downloaderContextRemove = map.remove(requestKey);
        }
        return downloaderContextRemove;
    }

    public static class DownloaderContext {
        public boolean isCancelled;
        public ImageRequest request;
        public WorkQueue.WorkItem workItem;

        public /* synthetic */ DownloaderContext(AnonymousClass1 anonymousClass1) {
        }

        public DownloaderContext() {
        }
    }

    public static void clearCache(Context context) {
        ImageResponseCache.clearCache(context);
        UrlRedirectCache.clearCache();
    }

    public static void issueResponse(RequestKey requestKey, final Exception exc, final Bitmap bitmap, final boolean z) {
        final ImageRequest imageRequest;
        final ImageRequest.Callback callback;
        DownloaderContext downloaderContextRemovePendingRequest = removePendingRequest(requestKey);
        if (downloaderContextRemovePendingRequest == null || downloaderContextRemovePendingRequest.isCancelled || (callback = (imageRequest = downloaderContextRemovePendingRequest.request).callback) == null) {
            return;
        }
        getHandler().post(new Runnable() { // from class: com.facebook.internal.ImageDownloader.1
            @Override // java.lang.Runnable
            public void run() {
                callback.onCompleted(new ImageResponse(imageRequest, exc, z, bitmap));
            }
        });
    }
}
