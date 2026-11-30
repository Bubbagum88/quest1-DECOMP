package com.oculus.common.httpclient;

import android.os.Build;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.Closeable;
import java.io.File;
import java.io.IOException;
import okhttp3.Cache;
import okhttp3.CacheControl;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.RealCall;
import okhttp3.Request;
import okhttp3.Response;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HttpClient {
    private static HttpClient sInstance;
    private static long sRefCount;
    public OkHttpClient mClient;
    private static final String TAG = LoggingUtil.tag(HttpClient.class);
    private static final Object sLock = new Object();

    private native void nativeClose();

    private native void nativeInit();

    public static OkHttpClient getOkHttpCient(Interceptor interceptor, String str) {
        OkHttpClient.Builder builderCertificatePinner = new OkHttpClient.Builder().certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        if (interceptor != null) {
            builderCertificatePinner.addInterceptor(interceptor);
        }
        try {
            Cache cache = new Cache(new File(str), 104857600L);
            cache.cache.initialize();
            builderCertificatePinner.cache = cache;
            builderCertificatePinner.internalCache = null;
            return builderCertificatePinner.build();
        } catch (IOException e) {
            throw new RuntimeException("Invalid cache specified for network.", e);
        }
    }

    public static HttpClient getInstance(Interceptor interceptor, String str) {
        HttpClient httpClient;
        synchronized (sLock) {
            if (sRefCount == 0) {
                sInstance = new HttpClient(interceptor, str);
            }
            sRefCount++;
            httpClient = sInstance;
        }
        return httpClient;
    }

    public static String getOkHttpCacheDir(String str, String str2) {
        return str + "/okhttp/cache/" + str2;
    }

    public final void release() {
        synchronized (sLock) {
            long j = sRefCount - 1;
            sRefCount = j;
            if (j == 0) {
                nativeClose();
            }
        }
    }

    private HttpClient(Interceptor interceptor, String str) {
        this.mClient = getOkHttpCient(interceptor, str);
        nativeInit();
    }

    @DoNotStrip
    public static class Transfer implements Closeable, Callback {
        private static final String TAG = LoggingUtil.tag(Transfer.class);
        private Call mCall;
        private final OkHttpClient mHttpClient;
        private final Request.Builder mRequestBuilder;
        private Response mResponse;
        private long mBytesRead = 0;
        private boolean mFailed = false;
        private boolean mComplete = false;

        @DoNotStrip
        public static class ReadResult {

            @DoNotStrip
            public byte[] buffer;

            @DoNotStrip
            public int bytesRead;
        }

        public Transfer(OkHttpClient okHttpClient, Request.Builder builder) {
            this.mHttpClient = okHttpClient;
            this.mRequestBuilder = builder;
        }

        @DoNotStrip
        public synchronized boolean start() {
            if (this.mCall == null) {
                this.mCall = RealCall.newRealCall(this.mHttpClient, this.mRequestBuilder.build(), false);
                this.mCall.enqueue(this);
                return true;
            }
            Log.e(TAG, "Call to method start after request has been started.");
            return false;
        }

        @DoNotStrip
        public synchronized boolean addHeader(String str, String str2) {
            if (this.mCall == null) {
                this.mRequestBuilder.addHeader(str, str2);
                return true;
            }
            Log.e(TAG, "Call to method addHeader after request has been started.");
            return false;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        @DoNotStrip
        public synchronized void close() {
            this.mFailed = true;
            if (this.mCall != null) {
                this.mCall.cancel();
                if (this.mResponse != null) {
                    this.mResponse.close();
                }
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:10:0x000c  */
        @com.facebook.proguard.annotations.DoNotStrip
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public synchronized boolean isComplete() {
            /*
                r1 = this;
                monitor-enter(r1)
                boolean r0 = r1.mComplete     // Catch: java.lang.Throwable -> Le
                if (r0 == 0) goto Lc
                boolean r0 = r1.mFailed     // Catch: java.lang.Throwable -> Le
                if (r0 != 0) goto Lc
                r0 = 1
            La:
                monitor-exit(r1)
                return r0
            Lc:
                r0 = 0
                goto La
            Le:
                r0 = move-exception
                monitor-exit(r1)
                goto L12
            L11:
                throw r0
            L12:
                goto L11
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.httpclient.HttpClient.Transfer.isComplete():boolean");
        }

        @DoNotStrip
        public synchronized ReadResult read() {
            ReadResult readResult = new ReadResult();
            if (!this.mFailed && !this.mComplete) {
                if (this.mResponse != null && this.mResponse.body != null) {
                    long j = this.mResponse.body.source().getBuffer().size;
                    if (j > 2147483647L) {
                        j = 2147483647L;
                    }
                    try {
                        readResult.buffer = new byte[(int) j];
                        readResult.bytesRead = this.mResponse.body.source().read(readResult.buffer);
                        this.mBytesRead += readResult.bytesRead;
                        Log.d(TAG, String.format("new readResult, last buffer size %d, last bytes read %d, total bytes read %d", Integer.valueOf(readResult.buffer.length), Integer.valueOf(readResult.bytesRead), Long.valueOf(this.mBytesRead)));
                        if (readResult.bytesRead == -1) {
                            this.mComplete = true;
                        }
                    } catch (IOException e) {
                        Log.w(TAG, e);
                        this.mFailed = true;
                        readResult.bytesRead = -1;
                    }
                    return readResult;
                }
                readResult.bytesRead = 0;
                return readResult;
            }
            readResult.bytesRead = -1;
            return readResult;
        }

        @Override // okhttp3.Callback
        public final synchronized void onFailure$1b4f1832(IOException iOException) {
            Log.w(TAG, String.format("onFailure: IOException: %s", iOException));
            this.mFailed = true;
        }

        @Override // okhttp3.Callback
        public final synchronized void onResponse$42f4142c(Response response) throws IOException {
            this.mResponse = response;
            if (!this.mResponse.isSuccessful()) {
                this.mFailed = true;
            }
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class CacheDirective {
        public static final int ALLOW_CACHE$1be55f7f = 1;
        public static final int FORCE_CACHE$1be55f7f = 2;
        public static final int FORCE_UPDATE$1be55f7f = 3;
        private static final /* synthetic */ int[] $VALUES$3fb9d3dc = {ALLOW_CACHE$1be55f7f, FORCE_CACHE$1be55f7f, FORCE_UPDATE$1be55f7f};

        private CacheDirective(String str, int i) {
        }

        public static int[] values$6e1a85fb() {
            return (int[]) $VALUES$3fb9d3dc.clone();
        }
    }

    @DoNotStrip
    public Transfer get(String str, int i) {
        int i2 = CacheDirective.ALLOW_CACHE$1be55f7f;
        if (i == 0) {
            i2 = CacheDirective.ALLOW_CACHE$1be55f7f;
        } else if (i == 1) {
            i2 = CacheDirective.FORCE_CACHE$1be55f7f;
        } else if (i == 2) {
            i2 = CacheDirective.FORCE_UPDATE$1be55f7f;
        }
        Request.Builder builderUrl = new Request.Builder().url(str);
        if (i2 == CacheDirective.FORCE_UPDATE$1be55f7f) {
            builderUrl.cacheControl(CacheControl.FORCE_NETWORK);
        } else if (i2 == CacheDirective.FORCE_CACHE$1be55f7f) {
            builderUrl.cacheControl(CacheControl.FORCE_CACHE);
        }
        return new Transfer(this.mClient, builderUrl);
    }
}
