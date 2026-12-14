package kotlin;

import android.app.ActivityManager;
import android.content.Context;
import com.facebook.acra.AppComponentStats;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.socialplatform.partyservice.PartyServiceManager;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0090\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 \u008f\u00012\u00020\u0001:\u0006\u008e\u0001\u008f\u0001\u0090\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\"\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b\u0018\u00010\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0014\u0010\u000b\u001a\u00020\fX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001c\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0007\u0018\u00010\u0010X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u0014X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0016R\u001a\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0014\u0010\u001c\u001a\u00020\u001dX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u0014\u0010 \u001a\u00020!X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\"\u0010#R\u0016\u0010$\u001a\u0004\u0018\u00010%X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b&\u0010'R\u0014\u0010(\u001a\u00020)X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b*\u0010+R\u0014\u0010,\u001a\u00020-X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b.\u0010/R\u001c\u00100\u001a\n\u0012\u0004\u0012\u000202\u0018\u000101X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b3\u00104R\"\u00105\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u000206\u0018\u00010\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b7\u0010\nR\u001a\u00108\u001a\b\u0012\u0004\u0012\u00020\u00190\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b9\u0010\u001bR\u0014\u0010:\u001a\u00020\u001dX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b;\u0010\u001fR\u0016\u0010<\u001a\u0004\u0018\u00010=X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b>\u0010?R\u0014\u0010@\u001a\u00020AX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0014\u0010D\u001a\u00020EX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bF\u0010GR\u0014\u0010H\u001a\u00020IX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bJ\u0010KR\u000e\u0010L\u001a\u00020MX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010N\u001a\u00020OX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bP\u0010QR\u0016\u0010R\u001a\u0004\u0018\u00010SX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bT\u0010UR\u0016\u0010V\u001a\u0004\u0018\u00010WX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bX\u0010YR\u0016\u0010Z\u001a\u0004\u0018\u00010[X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\\\u0010]R \u0010^\u001a\u0004\u0018\u00010M8VX\u0096\u0004¢\u0006\u0010\n\u0002\u0010c\u0012\u0004\b_\u0010`\u001a\u0004\ba\u0010bR\u0014\u0010d\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bd\u0010fR\u0014\u0010g\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bg\u0010fR\u001a\u0010h\u001a\b\u0012\u0004\u0012\u00020e0\u0018X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bh\u0010\u001bR\u0014\u0010i\u001a\u00020eX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bi\u0010fR\u0014\u0010j\u001a\u00020kX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bl\u0010mR\u001c\u0010n\u001a\u00020M8VX\u0096\u0004¢\u0006\u000e\n\u0000\u0012\u0004\bo\u0010`\u001a\u0004\bp\u0010qR\u0014\u0010r\u001a\u00020sX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bt\u0010uR\u0018\u0010v\u001a\u0006\u0012\u0002\b\u00030wX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\bx\u0010yR\u0016\u0010z\u001a\u0004\u0018\u00010{X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b|\u0010}R\u0016\u0010~\u001a\u00020\u007fX\u0096\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0080\u0001\u0010\u0081\u0001R\u0018\u0010\u0082\u0001\u001a\u00030\u0083\u0001X\u0096\u0004¢\u0006\n\n\u0000\u001a\u0006\b\u0084\u0001\u0010\u0085\u0001R\u001d\u0010\u0086\u0001\u001a\t\u0012\u0005\u0012\u00030\u0087\u000101X\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u0088\u0001\u00104R\u001d\u0010\u0089\u0001\u001a\t\u0012\u0005\u0012\u00030\u008a\u000101X\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u008b\u0001\u00104R\u0016\u0010\u008c\u0001\u001a\u00020kX\u0096\u0004¢\u0006\t\n\u0000\u001a\u0005\b\u008d\u0001\u0010m¨\u0006\u0091\u0001"}, d2 = {"Lcom/facebook/imagepipeline/core/ImagePipelineConfig;", "Lcom/facebook/imagepipeline/core/ImagePipelineConfigInterface;", "builder", "Lcom/facebook/imagepipeline/core/ImagePipelineConfig$Builder;", "(Lcom/facebook/imagepipeline/core/ImagePipelineConfig$Builder;)V", "bitmapCacheOverride", "Lcom/facebook/imagepipeline/cache/MemoryCache;", "Lcom/facebook/cache/common/CacheKey;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "getBitmapCacheOverride", "()Lcom/facebook/imagepipeline/cache/MemoryCache;", "bitmapConfig", "Landroid/graphics/Bitmap$Config;", "getBitmapConfig", "()Landroid/graphics/Bitmap$Config;", "bitmapMemoryCacheEntryStateObserver", "Lcom/facebook/imagepipeline/cache/CountingMemoryCache$EntryStateObserver;", "getBitmapMemoryCacheEntryStateObserver", "()Lcom/facebook/imagepipeline/cache/CountingMemoryCache$EntryStateObserver;", "bitmapMemoryCacheFactory", "Lcom/facebook/imagepipeline/cache/BitmapMemoryCacheFactory;", "getBitmapMemoryCacheFactory", "()Lcom/facebook/imagepipeline/cache/BitmapMemoryCacheFactory;", "bitmapMemoryCacheParamsSupplier", "Lcom/facebook/common/internal/Supplier;", "Lcom/facebook/imagepipeline/cache/MemoryCacheParams;", "getBitmapMemoryCacheParamsSupplier", "()Lcom/facebook/common/internal/Supplier;", "bitmapMemoryCacheTrimStrategy", "Lcom/facebook/imagepipeline/cache/MemoryCache$CacheTrimStrategy;", "getBitmapMemoryCacheTrimStrategy", "()Lcom/facebook/imagepipeline/cache/MemoryCache$CacheTrimStrategy;", "cacheKeyFactory", "Lcom/facebook/imagepipeline/cache/CacheKeyFactory;", "getCacheKeyFactory", "()Lcom/facebook/imagepipeline/cache/CacheKeyFactory;", "callerContextVerifier", "Lcom/facebook/callercontext/CallerContextVerifier;", "getCallerContextVerifier", "()Lcom/facebook/callercontext/CallerContextVerifier;", "closeableReferenceLeakTracker", "Lcom/facebook/imagepipeline/debug/CloseableReferenceLeakTracker;", "getCloseableReferenceLeakTracker", "()Lcom/facebook/imagepipeline/debug/CloseableReferenceLeakTracker;", "context", "Landroid/content/Context;", "getContext", "()Landroid/content/Context;", "customProducerSequenceFactories", "", "Lcom/facebook/imagepipeline/producers/CustomProducerSequenceFactory;", "getCustomProducerSequenceFactories", "()Ljava/util/Set;", "encodedMemoryCacheOverride", "Lcom/facebook/common/memory/PooledByteBuffer;", "getEncodedMemoryCacheOverride", "encodedMemoryCacheParamsSupplier", "getEncodedMemoryCacheParamsSupplier", "encodedMemoryCacheTrimStrategy", "getEncodedMemoryCacheTrimStrategy", "executorServiceForAnimatedImages", "Lcom/facebook/common/executors/SerialExecutorService;", "getExecutorServiceForAnimatedImages", "()Lcom/facebook/common/executors/SerialExecutorService;", "executorSupplier", "Lcom/facebook/imagepipeline/core/ExecutorSupplier;", "getExecutorSupplier", "()Lcom/facebook/imagepipeline/core/ExecutorSupplier;", "experiments", "Lcom/facebook/imagepipeline/core/ImagePipelineExperiments;", "getExperiments", "()Lcom/facebook/imagepipeline/core/ImagePipelineExperiments;", "fileCacheFactory", "Lcom/facebook/imagepipeline/core/FileCacheFactory;", "getFileCacheFactory", "()Lcom/facebook/imagepipeline/core/FileCacheFactory;", "httpNetworkTimeout", "", "imageCacheStatsTracker", "Lcom/facebook/imagepipeline/cache/ImageCacheStatsTracker;", "getImageCacheStatsTracker", "()Lcom/facebook/imagepipeline/cache/ImageCacheStatsTracker;", "imageDecoder", "Lcom/facebook/imagepipeline/decoder/ImageDecoder;", "getImageDecoder", "()Lcom/facebook/imagepipeline/decoder/ImageDecoder;", "imageDecoderConfig", "Lcom/facebook/imagepipeline/decoder/ImageDecoderConfig;", "getImageDecoderConfig", "()Lcom/facebook/imagepipeline/decoder/ImageDecoderConfig;", "imageTranscoderFactory", "Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "getImageTranscoderFactory", "()Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "imageTranscoderType", "getImageTranscoderType$annotations", "()V", "getImageTranscoderType", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "isDiskCacheEnabled", "", "()Z", "isDownsampleEnabled", "isPrefetchEnabledSupplier", "isResizeAndRotateEnabledForNetwork", "mainDiskCacheConfig", "Lcom/facebook/cache/disk/DiskCacheConfig;", "getMainDiskCacheConfig", "()Lcom/facebook/cache/disk/DiskCacheConfig;", "memoryChunkType", "getMemoryChunkType$annotations", "getMemoryChunkType", "()I", "memoryTrimmableRegistry", "Lcom/facebook/common/memory/MemoryTrimmableRegistry;", "getMemoryTrimmableRegistry", "()Lcom/facebook/common/memory/MemoryTrimmableRegistry;", "networkFetcher", "Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "getNetworkFetcher", "()Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "platformBitmapFactory", "Lcom/facebook/imagepipeline/bitmaps/PlatformBitmapFactory;", "getPlatformBitmapFactory", "()Lcom/facebook/imagepipeline/bitmaps/PlatformBitmapFactory;", "poolFactory", "Lcom/facebook/imagepipeline/memory/PoolFactory;", "getPoolFactory", "()Lcom/facebook/imagepipeline/memory/PoolFactory;", "progressiveJpegConfig", "Lcom/facebook/imagepipeline/decoder/ProgressiveJpegConfig;", "getProgressiveJpegConfig", "()Lcom/facebook/imagepipeline/decoder/ProgressiveJpegConfig;", "requestListener2s", "Lcom/facebook/imagepipeline/listener/RequestListener2;", "getRequestListener2s", "requestListeners", "Lcom/facebook/imagepipeline/listener/RequestListener;", "getRequestListeners", "smallImageDiskCacheConfig", "getSmallImageDiskCacheConfig", "Builder", "Companion", "DefaultImageRequestConfig", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2so, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12462so {

    @NotNull
    public final Context A00;

    @NotNull
    public final C10332gu A01;

    @NotNull
    public final C10332gu A02;

    @NotNull
    public final C0Nr<C2jL> A03;

    @NotNull
    public final C0Nr<C2jL> A04;

    @NotNull
    public final C0Nr<Boolean> A05;

    @NotNull
    public final C2s5 A06;

    @NotNull
    public final C12482sq A07;

    @NotNull
    public final C13332uo A08;

    @NotNull
    public final C2jT A09;

    @NotNull
    public final C2jT A0A;

    @NotNull
    public final C2jY A0B;

    @NotNull
    public final C2TV A0C;

    @NotNull
    public final C10322gt A0D;

    @NotNull
    public final C2tt A0E;

    @NotNull
    public final C2h9 A0F;

    @NotNull
    public final C2vV A0G;

    @NotNull
    public final C2se A0H;

    @NotNull
    public final NetworkFetcher<?> A0I;

    @NotNull
    public final Set<InterfaceC13452vD> A0J;

    @NotNull
    public final Set<C2vE> A0K;
    public final boolean A0L;
    public final boolean A0M;

    /* JADX WARN: Type inference failed for: r0v21, types: [X.2vV] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.2sq] */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.2gt] */
    /* JADX WARN: Type inference failed for: r1v4, types: [X.2gw] */
    public C12462so(C12472sp c12472sp) {
        C13332uo c13332uo;
        C2jY c2jY;
        C12592t6 c12592t6;
        C47B.A00();
        this.A0E = new C2tt(c12472sp.A04);
        Context context = c12472sp.A03;
        Object systemService = context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        if (systemService == null) {
            throw C1Gc.A0l("Required value was null.");
        }
        final ActivityManager activityManager = (ActivityManager) systemService;
        this.A03 = new C0Nr<C2jL>(activityManager) { // from class: X.2jK
            public static final long A01 = TimeUnit.MINUTES.toMillis(5);
            public final ActivityManager A00;

            @Override // kotlin.C0Nr
            public final /* bridge */ /* synthetic */ C2jL get() {
                int i;
                int min = Math.min(this.A00.getMemoryClass() * 1048576, Integer.MAX_VALUE);
                if (min < 33554432) {
                    i = 4194304;
                } else {
                    i = min >> 2;
                    if (min < 67108864) {
                        i = 6291456;
                    }
                }
                return new C2jL(i, 256, Integer.MAX_VALUE, Integer.MAX_VALUE, Integer.MAX_VALUE, A01);
            }

            {
                this.A00 = activityManager;
            }
        };
        this.A09 = new C2jT() { // from class: X.2jU
        };
        this.A0A = new C2jT() { // from class: X.2t7
        };
        synchronized (C13332uo.class) {
            c13332uo = C13332uo.A00;
            if (c13332uo == null) {
                c13332uo = new C13332uo();
                C13332uo.A00 = c13332uo;
            }
        }
        this.A08 = c13332uo;
        this.A00 = context;
        final ?? r1 = new Object() { // from class: X.2gw
        };
        this.A0D = new Object(r1) { // from class: X.2gt
            public C10352gw A00;

            {
                this.A00 = r1;
            }
        };
        this.A04 = new C0Nr<C2jL>() { // from class: X.2jJ
            public static final long A00 = TimeUnit.MINUTES.toMillis(5);

            @Override // kotlin.C0Nr
            public final /* bridge */ /* synthetic */ C2jL get() {
                int i;
                int min = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
                if (min < 16777216) {
                    i = 1048576;
                } else {
                    i = 4194304;
                    if (min < 33554432) {
                        i = ApkUpdateInfoContract.UPDATE_TYPE_PATCH;
                    }
                }
                return new C2jL(i, Integer.MAX_VALUE, i, Integer.MAX_VALUE, i >> 3, A00);
            }
        };
        synchronized (C2jY.class) {
            c2jY = C2jY.A00;
            if (c2jY == null) {
                c2jY = new C2jY();
                C2jY.A00 = c2jY;
            }
        }
        this.A0B = c2jY;
        this.A05 = C0Ns.A01;
        try {
            C47B.A00();
            C10332gu c10332gu = new C10332gu(new C10362gx(context));
            C47B.A00();
            this.A01 = c10332gu;
            synchronized (C12592t6.class) {
                c12592t6 = C12592t6.A00;
                if (c12592t6 == null) {
                    c12592t6 = new C12592t6();
                    C12592t6.A00 = c12592t6;
                }
            }
            this.A06 = c12592t6;
            C47B.A00();
            C2QQ c2qq = c12472sp.A01;
            this.A0I = c2qq == null ? new C2QQ(PartyServiceManager.ACCOUNT_MANAGER_AUTH_TIMEOUT_MS) : c2qq;
            C2se c2se = new C2se(new C12392sh());
            this.A0H = c2se;
            this.A0G = new Object() { // from class: X.2vV
            };
            this.A0K = AnonymousClass001.A0q();
            this.A0J = AnonymousClass001.A0q();
            this.A0M = true;
            this.A02 = this.A01;
            this.A0C = new C2TV(c2se.A05.A02.A00);
            this.A0L = c12472sp.A02;
            this.A0F = c12472sp.A00;
            this.A07 = new Object() { // from class: X.2sq
            };
        } finally {
            C47B.A00();
        }
    }
}
