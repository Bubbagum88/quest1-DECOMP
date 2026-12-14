package kotlin;

import android.content.ContentResolver;
import android.net.Uri;
import android.os.Build;
import android.util.Pair;
import androidx.annotation.RequiresApi;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.facebook.imagepipeline.producers.ProducerContext;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b*\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\t\u0018\u0000 \u0082\u00012\u00020\u0001:\u0002\u0082\u0001B\u0089\u0001\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\t\u0012\u0006\u0010\u000e\u001a\u00020\t\u0012\u0006\u0010\u000f\u001a\u00020\t\u0012\u0006\u0010\u0010\u001a\u00020\t\u0012\u0006\u0010\u0011\u001a\u00020\u0012\u0012\u0006\u0010\u0013\u001a\u00020\t\u0012\u0006\u0010\u0014\u001a\u00020\t\u0012\u0006\u0010\u0015\u001a\u00020\t\u0012\u000e\u0010\u0016\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u0017¢\u0006\u0002\u0010\u0019J\u001c\u0010i\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0006\u0010j\u001a\u00020kH\u0002J(\u0010l\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u0016\u0010n\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0006\u0010j\u001a\u00020kJ$\u0010o\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u001a\u0010p\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0006\u0010j\u001a\u00020kJ(\u0010q\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u0016\u0010r\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0006\u0010j\u001a\u00020kJ\u001c\u0010s\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b2\u0006\u0010j\u001a\u00020kJ(\u0010t\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J(\u0010u\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J \u0010v\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bJ\"\u0010w\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J;\u0010w\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0002\u0010{J\u0018\u0010|\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\n\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007J\u001c\u0010}\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J\u001c\u0010~\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J(\u0010\u007f\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0003\u0010\u0080\u0001J6\u0010\u0081\u0001\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0002\u0010{R\u000e\u0010\u0015\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R#\u0010\u001a\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u001f\u0010 \u001a\u0004\b\u001d\u0010\u001eR#\u0010!\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b#\u0010 \u001a\u0004\b\"\u0010\u001eR#\u0010$\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b&\u0010 \u001a\u0004\b%\u0010\u001eRH\u0010'\u001a&\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b+\u0010,\u001a\u0004\b-\u0010.\"\u0004\b/\u00100RD\u00101\u001a\"\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b3\u0010,\u001a\u0004\b4\u0010.\"\u0004\b5\u00100R!\u00106\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b8\u0010 \u001a\u0004\b7\u0010\u001eR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0016\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R'\u00109\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b;\u0010 \u001a\u0004\b:\u0010\u001eR\u000e\u0010\u0010\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R'\u0010<\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b>\u0010 \u001a\u0004\b=\u0010\u001eR)\u0010?\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bB\u0010 \u001a\u0004\bA\u0010\u001eR'\u0010C\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bE\u0010 \u001a\u0004\bD\u0010\u001eR'\u0010F\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8GX\u0086\u0084\u0002¢\u0006\f\n\u0004\bH\u0010 \u001a\u0004\bG\u0010\u001eR/\u0010I\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b8FX\u0087\u0084\u0002¢\u0006\u0012\n\u0004\bL\u0010 \u0012\u0004\bJ\u0010,\u001a\u0004\bK\u0010\u001eR#\u0010M\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bO\u0010 \u001a\u0004\bN\u0010\u001eR'\u0010P\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bR\u0010 \u001a\u0004\bQ\u0010\u001eR'\u0010S\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bU\u0010 \u001a\u0004\bT\u0010\u001eR'\u0010V\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bX\u0010 \u001a\u0004\bW\u0010\u001eR'\u0010Y\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b[\u0010 \u001a\u0004\bZ\u0010\u001eR'\u0010\\\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b^\u0010 \u001a\u0004\b]\u0010\u001eR#\u0010_\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\ba\u0010 \u001a\u0004\b`\u0010\u001eR\u0012\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000RH\u0010b\u001a&\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\bc\u0010,\u001a\u0004\bd\u0010.\"\u0004\be\u00100R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R'\u0010f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bh\u0010 \u001a\u0004\bg\u0010\u001eR\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0083\u0001"}, d2 = {"Lcom/facebook/imagepipeline/core/ProducerSequenceFactory;", "", "contentResolver", "Landroid/content/ContentResolver;", "producerFactory", "Lcom/facebook/imagepipeline/core/ProducerFactory;", "networkFetcher", "Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "resizeAndRotateEnabledForNetwork", "", "webpSupportEnabled", "threadHandoffProducerQueue", "Lcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;", "downSampleEnabled", "useBitmapPrepareToDraw", "partialImageCachingEnabled", "diskCacheEnabled", "imageTranscoderFactory", "Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "isEncodedMemoryCacheProbingEnabled", "isDiskCacheProbingEnabled", "allowDelay", "customProducerSequenceFactories", "", "Lcom/facebook/imagepipeline/producers/CustomProducerSequenceFactory;", "(Landroid/content/ContentResolver;Lcom/facebook/imagepipeline/core/ProducerFactory;Lcom/facebook/imagepipeline/producers/NetworkFetcher;ZZLcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;ZZZZLcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;ZZZLjava/util/Set;)V", "backgroundLocalContentUriFetchToEncodeMemorySequence", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "getBackgroundLocalContentUriFetchToEncodeMemorySequence", "()Lcom/facebook/imagepipeline/producers/Producer;", "backgroundLocalContentUriFetchToEncodeMemorySequence$delegate", "Lkotlin/Lazy;", "backgroundLocalFileFetchToEncodeMemorySequence", "getBackgroundLocalFileFetchToEncodeMemorySequence", "backgroundLocalFileFetchToEncodeMemorySequence$delegate", "backgroundNetworkFetchToEncodedMemorySequence", "getBackgroundNetworkFetchToEncodedMemorySequence", "backgroundNetworkFetchToEncodedMemorySequence$delegate", "bitmapPrepareSequences", "", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "getBitmapPrepareSequences$annotations", "()V", "getBitmapPrepareSequences", "()Ljava/util/Map;", "setBitmapPrepareSequences", "(Ljava/util/Map;)V", "closeableImagePrefetchSequences", "Ljava/lang/Void;", "getCloseableImagePrefetchSequences$annotations", "getCloseableImagePrefetchSequences", "setCloseableImagePrefetchSequences", "commonNetworkFetchToEncodedMemorySequence", "getCommonNetworkFetchToEncodedMemorySequence", "commonNetworkFetchToEncodedMemorySequence$delegate", "dataFetchSequence", "getDataFetchSequence", "dataFetchSequence$delegate", "localAssetFetchSequence", "getLocalAssetFetchSequence", "localAssetFetchSequence$delegate", "localContentUriFetchEncodedImageProducerSequence", "Lcom/facebook/common/memory/PooledByteBuffer;", "getLocalContentUriFetchEncodedImageProducerSequence", "localContentUriFetchEncodedImageProducerSequence$delegate", "localContentUriFetchSequence", "getLocalContentUriFetchSequence", "localContentUriFetchSequence$delegate", "localContentUriThumbnailFetchSequence", "getLocalContentUriThumbnailFetchSequence", "localContentUriThumbnailFetchSequence$delegate", "localFileFetchEncodedImageProducerSequence", "getLocalFileFetchEncodedImageProducerSequence$annotations", "getLocalFileFetchEncodedImageProducerSequence", "localFileFetchEncodedImageProducerSequence$delegate", "localFileFetchToEncodedMemoryPrefetchSequence", "getLocalFileFetchToEncodedMemoryPrefetchSequence", "localFileFetchToEncodedMemoryPrefetchSequence$delegate", "localImageFileFetchSequence", "getLocalImageFileFetchSequence", "localImageFileFetchSequence$delegate", "localResourceFetchSequence", "getLocalResourceFetchSequence", "localResourceFetchSequence$delegate", "localVideoFileFetchSequence", "getLocalVideoFileFetchSequence", "localVideoFileFetchSequence$delegate", "networkFetchEncodedImageProducerSequence", "getNetworkFetchEncodedImageProducerSequence", "networkFetchEncodedImageProducerSequence$delegate", "networkFetchSequence", "getNetworkFetchSequence", "networkFetchSequence$delegate", "networkFetchToEncodedMemoryPrefetchSequence", "getNetworkFetchToEncodedMemoryPrefetchSequence", "networkFetchToEncodedMemoryPrefetchSequence$delegate", "postprocessorSequences", "getPostprocessorSequences$annotations", "getPostprocessorSequences", "setPostprocessorSequences", "qualifiedResourceFetchSequence", "getQualifiedResourceFetchSequence", "qualifiedResourceFetchSequence$delegate", "getBasicDecodedImageSequence", "imageRequest", "Lcom/facebook/imagepipeline/request/ImageRequest;", "getBitmapPrepareSequence", "inputProducer", "getDecodedImagePrefetchProducerSequence", "getDecodedImagePrefetchSequence", "getDecodedImageProducerSequence", "getDelaySequence", "getEncodedImagePrefetchProducerSequence", "getEncodedImageProducerSequence", "getPostprocessorSequence", "newBitmapCacheGetToBitmapCacheSequence", "newBitmapCacheGetToDecodeSequence", "newBitmapCacheGetToLocalTransformSequence", "thumbnailProducers", "", "Lcom/facebook/imagepipeline/producers/ThumbnailProducer;", "(Lcom/facebook/imagepipeline/producers/Producer;[Lcom/facebook/imagepipeline/producers/ThumbnailProducer;)Lcom/facebook/imagepipeline/producers/Producer;", "newCommonNetworkFetchToEncodedMemorySequence", "newDiskCacheSequence", "newEncodedCacheMultiplexToTranscodeSequence", "newLocalThumbnailProducer", "([Lcom/facebook/imagepipeline/producers/ThumbnailProducer;)Lcom/facebook/imagepipeline/producers/Producer;", "newLocalTransformationsSequence", "Companion", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12792tc {

    @NotNull
    public Map<InterfaceC13192uW<C2h2<C2vF>>, InterfaceC13192uW<C2h2<C2vF>>> A00;

    @NotNull
    public Map<InterfaceC13192uW<C2h2<C2vF>>, InterfaceC13192uW<Void>> A01;

    @NotNull
    public Map<InterfaceC13192uW<C2h2<C2vF>>, InterfaceC13192uW<C2h2<C2vF>>> A02;

    @NotNull
    public final C12662tD A03;

    @NotNull
    public final NetworkFetcher<?> A04;

    @NotNull
    public final C2j5 A05;

    @NotNull
    public final C2vQ A06;

    @NotNull
    public final Lazy A07;

    @NotNull
    public final Lazy A08;

    @NotNull
    public final Lazy A09;

    @NotNull
    public final Lazy A0A;

    @NotNull
    public final Lazy A0B;

    @NotNull
    public final Lazy A0C;

    @NotNull
    public final Lazy A0D;

    @NotNull
    public final Lazy A0E;

    @NotNull
    public final Lazy A0F;

    @NotNull
    public final Lazy A0G;

    @NotNull
    public final Lazy A0H;

    @NotNull
    public final Lazy A0I;
    public final boolean A0J;

    @NotNull
    public final ContentResolver A0K;

    @NotNull
    public final Lazy A0L;

    @NotNull
    public final Lazy A0M;

    @NotNull
    public final Lazy A0N;

    @NotNull
    public final Lazy A0O;

    @NotNull
    public final Lazy A0P;

    @NotNull
    public final Lazy A0Q;
    public final boolean A0R;

    public C12792tc(@NotNull ContentResolver contentResolver, @NotNull C12662tD c12662tD, @NotNull C2QL c2ql, C2j5 c2j5, C2vQ c2vQ, @NotNull boolean z, boolean z2) {
        C2PO.A0M(contentResolver, 1, c2ql);
        this.A0K = contentResolver;
        this.A03 = c12662tD;
        this.A04 = c2ql;
        this.A0J = z;
        this.A05 = c2j5;
        this.A0R = z2;
        this.A06 = c2vQ;
        this.A02 = C1Gf.A0S();
        this.A01 = C1Gf.A0S();
        this.A00 = C1Gf.A0S();
        this.A0P = new SynchronizedLazyImpl(new C2u1(this));
        this.A0N = new SynchronizedLazyImpl(new C2u2(this));
        this.A0L = new SynchronizedLazyImpl(new C2u3(this));
        this.A0H = new SynchronizedLazyImpl(new C12942tr(this));
        this.A09 = new SynchronizedLazyImpl(new C12912to(this));
        this.A0Q = new SynchronizedLazyImpl(new C12992tx(this));
        this.A0A = new SynchronizedLazyImpl(new C2uD(this));
        this.A0O = new SynchronizedLazyImpl(new C13002ty(this));
        this.A08 = new SynchronizedLazyImpl(new C12822tf(this));
        this.A07 = new SynchronizedLazyImpl(new C12812te(this));
        this.A0E = new SynchronizedLazyImpl(new C12772ta(this));
        this.A0G = new SynchronizedLazyImpl(new C12782tb(this));
        this.A0D = new SynchronizedLazyImpl(new C2tU(this));
        this.A0M = new SynchronizedLazyImpl(new C12922tp(this));
        this.A0I = new SynchronizedLazyImpl(new C2tZ(this));
        this.A0F = new SynchronizedLazyImpl(new C12762tX(this));
        this.A0C = new SynchronizedLazyImpl(new C2tY(this));
        this.A0B = new SynchronizedLazyImpl(new C12882tl(this));
    }

    @NotNull
    public final InterfaceC13192uW<C2h2<C2vF>> A06(@NotNull InterfaceC13192uW<C12342sa> interfaceC13192uW) {
        C2PO.A0K(interfaceC13192uW, 0);
        C47B.A00();
        C12662tD c12662tD = this.A03;
        C0OC c0oc = c12662tD.A03;
        Executor executor = c12662tD.A0D.A01;
        InterfaceC13202ua interfaceC13202ua = c12662tD.A0E;
        C2vV c2vV = c12662tD.A0F;
        boolean z = c12662tD.A0H;
        return A01(this, new C2tM(C0Ns.A00, c0oc, c12662tD.A0C, interfaceC13202ua, c2vV, interfaceC13192uW, executor, z));
    }

    @RequiresApi(29)
    @NotNull
    private final InterfaceC13192uW<C2h2<C2vF>> A00() {
        return (InterfaceC13192uW) this.A0M.getValue();
    }

    public static final InterfaceC13192uW A01(C12792tc c12792tc, InterfaceC13192uW interfaceC13192uW) {
        C12662tD c12662tD = c12792tc.A03;
        final C2jN<C2UC, C2vF> c2jN = c12662tD.A0A;
        final C13332uo c13332uo = c12662tD.A09;
        final C12802td c12802td = new C12802td(new C13162uS(c13332uo, new C12902tn(c13332uo, c2jN, interfaceC13192uW)), c12792tc.A05);
        return new C12902tn(c13332uo, c2jN, c12802td) { // from class: X.2tm
        };
    }

    public static final InterfaceC13192uW A02(C12792tc c12792tc, InterfaceC13192uW interfaceC13192uW) {
        C12662tD c12662tD = c12792tc.A03;
        Executor executor = c12662tD.A0D.A02;
        return A04(c12792tc, interfaceC13192uW, new InterfaceC13242ue[]{new C12372sf(c12662tD.A00, c12662tD.A0G, executor)});
    }

    public static final InterfaceC13192uW A03(C12792tc c12792tc, final InterfaceC13192uW interfaceC13192uW) {
        if (c12792tc.A0R) {
            C47B.A00();
            C12662tD c12662tD = c12792tc.A03;
            final C2gg c2gg = c12662tD.A07;
            final C2gg c2gg2 = c12662tD.A08;
            final C13332uo c13332uo = c12662tD.A09;
            interfaceC13192uW = new C12832tg(c2gg, c2gg2, c13332uo, new InterfaceC13192uW<C12342sa>(c2gg, c2gg2, c13332uo, interfaceC13192uW) { // from class: X.2uK
                public final C2gg A00;
                public final C2gg A01;
                public final C13332uo A02;
                public final InterfaceC13192uW<C12342sa> A03;

                @Override // kotlin.InterfaceC13192uW
                public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
                    Consumer<C12342sa> consumer2 = consumer;
                    if (producerContext.A06.getValue() >= EnumC13352uq.DISK_CACHE.getValue()) {
                        producerContext.A06("disk", "nil-result_write");
                        consumer.A05(null, 1);
                    } else {
                        if ((producerContext.A07.A00 & 32) == 0) {
                            consumer2 = new C12932tq(this.A00, this.A01, this.A02, consumer2, producerContext);
                        }
                        this.A03.A7W(consumer2, producerContext);
                    }
                }

                {
                    this.A00 = c2gg;
                    this.A01 = c2gg2;
                    this.A02 = c13332uo;
                    this.A03 = interfaceC13192uW;
                }
            });
        }
        C12662tD c12662tD2 = c12792tc.A03;
        final C2jN<C2UC, PooledByteBuffer> c2jN = c12662tD2.A0B;
        final C13332uo c13332uo2 = c12662tD2.A09;
        return new AbstractC13132uP<Pair<C2UC, EnumC13352uq>, C12342sa>(c13332uo2, new InterfaceC13192uW<C12342sa>(c13332uo2, c2jN, interfaceC13192uW) { // from class: X.2tj
            public final C13332uo A00;
            public final C2jN<C2UC, PooledByteBuffer> A01;
            public final InterfaceC13192uW<C12342sa> A02;

            @Override // kotlin.InterfaceC13192uW
            public final void A7W(Consumer<C12342sa> consumer, ProducerContext producerContext) {
                try {
                    C47B.A00();
                    InterfaceC12282sQ interfaceC12282sQ = producerContext.A05;
                    interfaceC12282sQ.A6j(producerContext, "EncodedMemoryCacheProducer");
                    C12842th c12842th = producerContext.A07;
                    C13462vL c13462vL = new C13462vL(c12842th.A03.toString());
                    int i = c12842th.A00;
                    C2h2<PooledByteBuffer> A2n = AnonymousClass001.A1P(i & 4) ? this.A01.A2n(c13462vL) : null;
                    try {
                        if (A2n != null) {
                            C12342sa c12342sa = new C12342sa(A2n);
                            try {
                                interfaceC12282sQ.A6h(producerContext, "EncodedMemoryCacheProducer", interfaceC12282sQ.A83(producerContext, "EncodedMemoryCacheProducer") ? C0Nh.A00("cached_value_found", "true") : null);
                                interfaceC12282sQ.A7C(producerContext, "EncodedMemoryCacheProducer", true);
                                producerContext.A06("memory_encoded", "default");
                                consumer.A04(1.0f);
                                consumer.A05(c12342sa, 1);
                                A2n.close();
                            } finally {
                                c12342sa.close();
                            }
                        } else if (producerContext.A06.getValue() >= EnumC13352uq.ENCODED_MEMORY_CACHE.getValue()) {
                            interfaceC12282sQ.A6h(producerContext, "EncodedMemoryCacheProducer", interfaceC12282sQ.A83(producerContext, "EncodedMemoryCacheProducer") ? C0Nh.A00("cached_value_found", "false") : null);
                            interfaceC12282sQ.A7C(producerContext, "EncodedMemoryCacheProducer", false);
                            producerContext.A06("memory_encoded", "nil-result");
                            consumer.A05(null, 1);
                        } else {
                            Consumer<C12342sa> c2u0 = new C2u0(c13462vL, this.A01, consumer, AnonymousClass001.A1P(i & 8));
                            interfaceC12282sQ.A6h(producerContext, "EncodedMemoryCacheProducer", interfaceC12282sQ.A83(producerContext, "EncodedMemoryCacheProducer") ? C0Nh.A00("cached_value_found", "false") : null);
                            this.A02.A7W(c2u0, producerContext);
                        }
                    } catch (Throwable th) {
                        if (A2n != null) {
                            A2n.close();
                        }
                        throw th;
                    }
                } finally {
                    C47B.A00();
                }
            }

            /* JADX WARN: Incorrect types in method signature: (LX/2jN<LX/2UC;Lcom/facebook/common/memory/PooledByteBuffer;>;Lcom/facebook/imagepipeline/cache/CacheKeyFactory;LX/2uW<LX/2sa;>;)V */
            {
                this.A01 = c2jN;
                this.A00 = c13332uo2;
                this.A02 = interfaceC13192uW;
            }
        }) { // from class: X.2uR
            public final C13332uo A00;

            {
                super(r4, "EncodedCacheKeyMultiplexProducer", "multiplex_enc_cnt");
                this.A00 = c13332uo2;
            }
        };
    }

    public static final InterfaceC13192uW A04(C12792tc c12792tc, InterfaceC13192uW interfaceC13192uW, InterfaceC13242ue[] interfaceC13242ueArr) {
        C13372us c13372us = new C13372us(A03(c12792tc, interfaceC13192uW));
        C12662tD c12662tD = c12792tc.A03;
        C2vQ c2vQ = c12792tc.A06;
        return c12792tc.A06(new C13302ul(c12662tD.A01(new C13062uI(interfaceC13242ueArr), c2vQ, true), new C2uE(c12662tD.A01(c13372us, c2vQ, true), c12662tD.A0D.A03)));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final InterfaceC13192uW A05(C12792tc c12792tc, C12842th c12842th) {
        Lazy lazy;
        C47B.A00();
        Uri uri = c12842th.A03;
        if (uri == null) {
            throw C1Gc.A0l("Uri is null.");
        }
        int i = c12842th.A02;
        if (i != 0) {
            switch (i) {
                case 2:
                    lazy = c12792tc.A0G;
                    break;
                case 3:
                    lazy = c12792tc.A0E;
                    break;
                case 4:
                    if (c12842th.A0A && Build.VERSION.SDK_INT >= 29) {
                        return c12792tc.A00();
                    }
                    String type = c12792tc.A0K.getType(uri);
                    if (type == null || !type.startsWith("video/")) {
                        lazy = c12792tc.A0D;
                        break;
                    }
                    lazy = c12792tc.A0G;
                    break;
                case 5:
                    lazy = c12792tc.A0C;
                    break;
                case 6:
                    lazy = c12792tc.A0F;
                    break;
                case 7:
                    lazy = c12792tc.A0B;
                    break;
                case 8:
                    lazy = c12792tc.A0I;
                    break;
                default:
                    String uri2 = uri.toString();
                    C2PO.A0E(uri2);
                    if (uri2.length() > 30) {
                        String A0P = C1Gf.A0P(uri2, 30);
                        C2PO.A0E(A0P);
                        uri2 = C03K.A05(A0P, "...");
                    }
                    throw AnonymousClass001.A0M(C03K.A05("Unsupported uri scheme! Uri is: ", uri2));
            }
        } else {
            lazy = c12792tc.A0H;
        }
        return (InterfaceC13192uW) lazy.getValue();
    }
}
