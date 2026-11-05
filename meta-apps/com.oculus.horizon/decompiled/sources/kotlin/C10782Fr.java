package kotlin;

import android.app.ActivityManager;
import android.content.Context;
import com.facebook.acra.AppComponentStats;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.listener.RequestListener2;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0090\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \u008f\u00012\u00020\u0001:\u0006\u008e\u0001\u008f\u0001\u0090\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\"\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b\u0018\u00010\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001c\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u0010X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u0014X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u001a\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0014\u0010\u001c\u001a\u00020\u001dX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u0014\u0010 \u001a\u00020!X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\"\u0010#R\u0016\u0010$\u001a\u0004\u0018\u00010%X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b&\u0010'R\u0014\u0010(\u001a\u00020)X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b*\u0010+R\u0014\u0010,\u001a\u00020-X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b.\u0010/R\u001c\u00100\u001a\n\u0012\u0004\u0012\u000202\u0018\u000101X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u00104R\"\u00105\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u000206\u0018\u00010\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b7\u0010\nR\u001a\u00108\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b9\u0010\u001bR\u0014\u0010:\u001a\u00020\u001dX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b;\u0010\u001fR\u0016\u0010<\u001a\u0004\u0018\u00010=X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b>\u0010?R\u0014\u0010@\u001a\u00020AX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0014\u0010D\u001a\u00020EX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bF\u0010GR\u0014\u0010H\u001a\u00020IX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bJ\u0010KR\u000e\u0010L\u001a\u00020MX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010N\u001a\u00020OX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bP\u0010QR\u0016\u0010R\u001a\u0004\u0018\u00010SX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bT\u0010UR\u0016\u0010V\u001a\u0004\u0018\u00010WX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bX\u0010YR\u0016\u0010Z\u001a\u0004\u0018\u00010[X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\\\u0010]R \u0010^\u001a\u0004\u0018\u00010M8VX\u0096\u0004¢\u0006\u0010\n\u0002\u0010c\u0012\u0004\b_\u0010`\u001a\u0004\ba\u0010bR\u0014\u0010d\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bd\u0010fR\u0014\u0010g\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bg\u0010fR\u001a\u0010h\u001a\b\u0012\u0004\u0012\u00020e0\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bh\u0010\u001bR\u0014\u0010i\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bi\u0010fR\u0014\u0010j\u001a\u00020kX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bl\u0010mR\u001c\u0010n\u001a\u00020M8VX\u0096\u0004¢\u0006\u000e\n\u0000\u0012\u0004\bo\u0010`\u001a\u0004\bp\u0010qR\u0014\u0010r\u001a\u00020sX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bt\u0010uR\u0018\u0010v\u001a\u0006\u0012\u0002\b\u00030wX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bx\u0010yR\u0016\u0010z\u001a\u0004\u0018\u00010{X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b|\u0010}R\u0016\u0010~\u001a\u00020\u007fX\u0096\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0080\u0001\u0010\u0081\u0001R\u0018\u0010\u0082\u0001\u001a\u00030\u0083\u0001X\u0096\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0084\u0001\u0010\u0085\u0001R\u001d\u0010\u0086\u0001\u001a\t\u0012\u0005\u0012\u00030\u0087\u000101X\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0088\u0001\u00104R\u001d\u0010\u0089\u0001\u001a\t\u0012\u0005\u0012\u00030\u008a\u000101X\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u008b\u0001\u00104R\u0016\u0010\u008c\u0001\u001a\u00020kX\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u008d\u0001\u0010m¨\u0006\u0091\u0001"}, d2 = {"Lcom/facebook/imagepipeline/core/ImagePipelineConfig;", "Lcom/facebook/imagepipeline/core/ImagePipelineConfigInterface;", "builder", "Lcom/facebook/imagepipeline/core/ImagePipelineConfig$Builder;", "(Lcom/facebook/imagepipeline/core/ImagePipelineConfig$Builder;)V", "bitmapCacheOverride", "Lcom/facebook/imagepipeline/cache/MemoryCache;", "Lcom/facebook/cache/common/CacheKey;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "getBitmapCacheOverride", "()Lcom/facebook/imagepipeline/cache/MemoryCache;", "bitmapConfig", "Landroid/graphics/Bitmap$Config;", "getBitmapConfig", "()Landroid/graphics/Bitmap$Config;", "bitmapMemoryCacheEntryStateObserver", "Lcom/facebook/imagepipeline/cache/CountingMemoryCache$EntryStateObserver;", "getBitmapMemoryCacheEntryStateObserver", "()Lcom/facebook/imagepipeline/cache/CountingMemoryCache$EntryStateObserver;", "bitmapMemoryCacheFactory", "Lcom/facebook/imagepipeline/cache/BitmapMemoryCacheFactory;", "getBitmapMemoryCacheFactory", "()Lcom/facebook/imagepipeline/cache/BitmapMemoryCacheFactory;", "bitmapMemoryCacheParamsSupplier", "Lcom/facebook/common/internal/Supplier;", "Lcom/facebook/imagepipeline/cache/MemoryCacheParams;", "getBitmapMemoryCacheParamsSupplier", "()Lcom/facebook/common/internal/Supplier;", "bitmapMemoryCacheTrimStrategy", "Lcom/facebook/imagepipeline/cache/MemoryCache$CacheTrimStrategy;", "getBitmapMemoryCacheTrimStrategy", "()Lcom/facebook/imagepipeline/cache/MemoryCache$CacheTrimStrategy;", "cacheKeyFactory", "Lcom/facebook/imagepipeline/cache/CacheKeyFactory;", "getCacheKeyFactory", "()Lcom/facebook/imagepipeline/cache/CacheKeyFactory;", "callerContextVerifier", "Lcom/facebook/callercontext/CallerContextVerifier;", "getCallerContextVerifier", "()Lcom/facebook/callercontext/CallerContextVerifier;", "closeableReferenceLeakTracker", "Lcom/facebook/imagepipeline/debug/CloseableReferenceLeakTracker;", "getCloseableReferenceLeakTracker", "()Lcom/facebook/imagepipeline/debug/CloseableReferenceLeakTracker;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "customProducerSequenceFactories", "", "Lcom/facebook/imagepipeline/producers/CustomProducerSequenceFactory;", "getCustomProducerSequenceFactories", "()Ljava/util/Set;", "encodedMemoryCacheOverride", "Lcom/facebook/common/memory/PooledByteBuffer;", "getEncodedMemoryCacheOverride", "encodedMemoryCacheParamsSupplier", "getEncodedMemoryCacheParamsSupplier", "encodedMemoryCacheTrimStrategy", "getEncodedMemoryCacheTrimStrategy", "executorServiceForAnimatedImages", "Lcom/facebook/common/executors/SerialExecutorService;", "getExecutorServiceForAnimatedImages", "()Lcom/facebook/common/executors/SerialExecutorService;", "executorSupplier", "Lcom/facebook/imagepipeline/core/ExecutorSupplier;", "getExecutorSupplier", "()Lcom/facebook/imagepipeline/core/ExecutorSupplier;", "experiments", "Lcom/facebook/imagepipeline/core/ImagePipelineExperiments;", "getExperiments", "()Lcom/facebook/imagepipeline/core/ImagePipelineExperiments;", "fileCacheFactory", "Lcom/facebook/imagepipeline/core/FileCacheFactory;", "getFileCacheFactory", "()Lcom/facebook/imagepipeline/core/FileCacheFactory;", "httpNetworkTimeout", "", "imageCacheStatsTracker", "Lcom/facebook/imagepipeline/cache/ImageCacheStatsTracker;", "getImageCacheStatsTracker", "()Lcom/facebook/imagepipeline/cache/ImageCacheStatsTracker;", "imageDecoder", "Lcom/facebook/imagepipeline/decoder/ImageDecoder;", "getImageDecoder", "()Lcom/facebook/imagepipeline/decoder/ImageDecoder;", "imageDecoderConfig", "Lcom/facebook/imagepipeline/decoder/ImageDecoderConfig;", "getImageDecoderConfig", "()Lcom/facebook/imagepipeline/decoder/ImageDecoderConfig;", "imageTranscoderFactory", "Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "getImageTranscoderFactory", "()Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "imageTranscoderType", "getImageTranscoderType$annotations", "()V", "getImageTranscoderType", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "isDiskCacheEnabled", "", "()Z", "isDownsampleEnabled", "isPrefetchEnabledSupplier", "isResizeAndRotateEnabledForNetwork", "mainDiskCacheConfig", "Lcom/facebook/cache/disk/DiskCacheConfig;", "getMainDiskCacheConfig", "()Lcom/facebook/cache/disk/DiskCacheConfig;", "memoryChunkType", "getMemoryChunkType$annotations", "getMemoryChunkType", "()I", "memoryTrimmableRegistry", "Lcom/facebook/common/memory/MemoryTrimmableRegistry;", "getMemoryTrimmableRegistry", "()Lcom/facebook/common/memory/MemoryTrimmableRegistry;", "networkFetcher", "Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "getNetworkFetcher", "()Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "platformBitmapFactory", "Lcom/facebook/imagepipeline/bitmaps/PlatformBitmapFactory;", "getPlatformBitmapFactory", "()Lcom/facebook/imagepipeline/bitmaps/PlatformBitmapFactory;", "poolFactory", "Lcom/facebook/imagepipeline/memory/PoolFactory;", "getPoolFactory", "()Lcom/facebook/imagepipeline/memory/PoolFactory;", "progressiveJpegConfig", "Lcom/facebook/imagepipeline/decoder/ProgressiveJpegConfig;", "getProgressiveJpegConfig", "()Lcom/facebook/imagepipeline/decoder/ProgressiveJpegConfig;", "requestListener2s", "Lcom/facebook/imagepipeline/listener/RequestListener2;", "getRequestListener2s", "requestListeners", "Lcom/facebook/imagepipeline/listener/RequestListener;", "getRequestListeners", "smallImageDiskCacheConfig", "getSmallImageDiskCacheConfig", "Builder", "Companion", "DefaultImageRequestConfig", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2Fr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10782Fr {

    @NotNull
    public final Context A00;

    @NotNull
    public final C2Ff A01;

    @NotNull
    public final C2Ff A02;

    @NotNull
    public final C0PN<C2HH> A03;

    @NotNull
    public final C0PN<C2HH> A04;

    @NotNull
    public final C0PN<Boolean> A05;

    @NotNull
    public final InterfaceC11182Hs A06;

    @NotNull
    public final C2G3 A07;

    @NotNull
    public final C2HS A08;

    @NotNull
    public final C2H5 A09;

    @NotNull
    public final C2H5 A0A;

    @NotNull
    public final C10892Gd A0B;

    @NotNull
    public final C21z A0C;

    @NotNull
    public final C2Fe A0D;

    @NotNull
    public final C2GH A0E;

    @NotNull
    public final AnonymousClass209 A0F;

    @NotNull
    public final C11102Hg A0G;

    @NotNull
    public final C2FR A0H;

    @NotNull
    public final NetworkFetcher<?> A0I;

    @NotNull
    public final Set<RequestListener2> A0J;

    @NotNull
    public final Set<RequestListener> A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final int A0N;

    /* JADX WARN: Type inference failed for: r0v10, types: [X.2Fe] */
    /* JADX WARN: Type inference failed for: r0v21, types: [X.2Hg] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.2G3] */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.2Gq] */
    public C10782Fr(C10792Fs c10792Fs) {
        C2HS c2hs;
        C10892Gd c10892Gd;
        C11132Hk c11132Hk;
        C11052Gv.A00();
        this.A0E = new C2GH(c10792Fs.A04);
        Context context = c10792Fs.A03;
        Object systemService = context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        if (systemService == null) {
            throw AnonymousClass000.A0J("Required value was null.".toString());
        }
        final ActivityManager activityManager = (ActivityManager) systemService;
        this.A03 = new C0PN<C2HH>(activityManager) { // from class: X.2Fh
            public static final long A01 = TimeUnit.MINUTES.toMillis(5);
            public final ActivityManager A00;

            @Override // kotlin.C0PN
            public final /* bridge */ /* synthetic */ C2HH get() {
                this.A00.getMemoryClass();
                return new C2HH();
            }

            {
                this.A00 = activityManager;
            }
        };
        this.A09 = new C2H5() { // from class: X.2H4
        };
        this.A0A = new C2H5() { // from class: X.2HY
        };
        synchronized (C2HS.class) {
            c2hs = C2HS.A00;
            if (c2hs == null) {
                c2hs = new C2HS();
                C2HS.A00 = c2hs;
            }
        }
        this.A08 = c2hs;
        this.A00 = context;
        final ?? r1 = new Object() { // from class: X.2Gq
        };
        this.A0D = new Object(r1) { // from class: X.2Fe
            public C11002Gq A00;

            {
                this.A00 = r1;
            }
        };
        this.A04 = new C0PN<C2HH>() { // from class: X.2Fb
            public static final long A00 = TimeUnit.MINUTES.toMillis(5);

            @Override // kotlin.C0PN
            public final /* bridge */ /* synthetic */ C2HH get() {
                Runtime.getRuntime().maxMemory();
                return new C2HH();
            }
        };
        synchronized (C10892Gd.class) {
            c10892Gd = C10892Gd.A00;
            if (c10892Gd == null) {
                c10892Gd = new C10892Gd();
                C10892Gd.A00 = c10892Gd;
            }
        }
        this.A0B = c10892Gd;
        this.A05 = C0PO.A01;
        try {
            C11052Gv.A00();
            C2Ff c2Ff = new C2Ff(new C10772Fq(context));
            C11052Gv.A00();
            this.A01 = c2Ff;
            synchronized (C11132Hk.class) {
                c11132Hk = C11132Hk.A00;
                if (c11132Hk == null) {
                    c11132Hk = new C11132Hk();
                    C11132Hk.A00 = c11132Hk;
                }
            }
            this.A06 = c11132Hk;
            this.A0N = 30000;
            C11052Gv.A00();
            C1g1 c1g1 = c10792Fs.A01;
            this.A0I = c1g1 == null ? new C1g1(this.A0N) : c1g1;
            C2FR c2fr = new C2FR(new C2FQ());
            this.A0H = c2fr;
            this.A0G = new Object() { // from class: X.2Hg
            };
            this.A0K = AnonymousClass001.A03();
            this.A0J = AnonymousClass001.A03();
            this.A0M = true;
            this.A02 = this.A01;
            this.A0C = new C21z(c2fr.A05.A02.A00);
            this.A0L = c10792Fs.A02;
            this.A0F = c10792Fs.A00;
            this.A07 = new Object() { // from class: X.2G3
            };
        } finally {
            C11052Gv.A00();
        }
    }
}
