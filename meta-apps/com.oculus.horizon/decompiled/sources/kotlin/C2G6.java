package kotlin;

import android.content.ContentResolver;
import android.util.Pair;
import com.facebook.cache.common.CacheKey;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.imagepipeline.producers.Consumer;
import com.facebook.imagepipeline.producers.NetworkFetcher;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.facebook.imagepipeline.request.ImageRequest;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import javax.annotation.concurrent.GuardedBy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b*\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\t\u0018\u0000 \u0082\u00012\u00020\u0001:\u0002\u0082\u0001B\u0089\u0001\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\t\u0012\u0006\u0010\u000e\u001a\u00020\t\u0012\u0006\u0010\u000f\u001a\u00020\t\u0012\u0006\u0010\u0010\u001a\u00020\t\u0012\u0006\u0010\u0011\u001a\u00020\u0012\u0012\u0006\u0010\u0013\u001a\u00020\t\u0012\u0006\u0010\u0014\u001a\u00020\t\u0012\u0006\u0010\u0015\u001a\u00020\t\u0012\u000e\u0010\u0016\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u0017¢\u0006\u0002\u0010\u0019J\u001c\u0010i\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0006\u0010j\u001a\u00020kH\u0002J(\u0010l\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u0016\u0010n\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0006\u0010j\u001a\u00020kJ$\u0010o\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u001a\u0010p\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0006\u0010j\u001a\u00020kJ(\u0010q\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J\u0016\u0010r\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b2\u0006\u0010j\u001a\u00020kJ\u001c\u0010s\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b2\u0006\u0010j\u001a\u00020kJ(\u0010t\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J(\u0010u\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\u0012\u0010m\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001bH\u0002J \u0010v\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bJ\"\u0010w\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J;\u0010w\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0002\u0010{J\u0018\u0010|\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\n\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007J\u001c\u0010}\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J\u001c\u0010~\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bH\u0002J(\u0010\u007f\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0003\u0010\u0080\u0001J6\u0010\u0081\u0001\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\f\u0010m\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\u0012\u0010x\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0z0yH\u0002¢\u0006\u0002\u0010{R\u000e\u0010\u0015\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R#\u0010\u001a\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u001f\u0010 \u001a\u0004\b\u001d\u0010\u001eR#\u0010!\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b#\u0010 \u001a\u0004\b\"\u0010\u001eR#\u0010$\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b&\u0010 \u001a\u0004\b%\u0010\u001eRH\u0010'\u001a&\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b+\u0010,\u001a\u0004\b-\u0010.\"\u0004\b/\u00100RD\u00101\u001a\"\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\f\u0012\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b3\u0010,\u001a\u0004\b4\u0010.\"\u0004\b5\u00100R!\u00106\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b8\u0010 \u001a\u0004\b7\u0010\u001eR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0016\u0010\u0016\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R'\u00109\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b;\u0010 \u001a\u0004\b:\u0010\u001eR\u000e\u0010\u0010\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R'\u0010<\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b>\u0010 \u001a\u0004\b=\u0010\u001eR)\u0010?\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bB\u0010 \u001a\u0004\bA\u0010\u001eR'\u0010C\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bE\u0010 \u001a\u0004\bD\u0010\u001eR'\u0010F\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8GX\u0086\u0084\u0002¢\u0006\f\n\u0004\bH\u0010 \u001a\u0004\bG\u0010\u001eR/\u0010I\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)\u0018\u00010\u001b8FX\u0087\u0084\u0002¢\u0006\u0012\n\u0004\bL\u0010 \u0012\u0004\bJ\u0010,\u001a\u0004\bK\u0010\u001eR#\u0010M\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bO\u0010 \u001a\u0004\bN\u0010\u001eR'\u0010P\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bR\u0010 \u001a\u0004\bQ\u0010\u001eR'\u0010S\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bU\u0010 \u001a\u0004\bT\u0010\u001eR'\u0010V\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bX\u0010 \u001a\u0004\bW\u0010\u001eR'\u0010Y\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020@0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b[\u0010 \u001a\u0004\bZ\u0010\u001eR'\u0010\\\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b^\u0010 \u001a\u0004\b]\u0010\u001eR#\u0010_\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001020\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\ba\u0010 \u001a\u0004\b`\u0010\u001eR\u0012\u0010\u0006\u001a\u0006\u0012\u0002\b\u00030\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000RH\u0010b\u001a&\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b\u0012\u0010\u0012\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b0(8\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\bc\u0010,\u001a\u0004\bd\u0010.\"\u0004\be\u00100R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R'\u0010f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020*0)0\u001b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\bh\u0010 \u001a\u0004\bg\u0010\u001eR\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0083\u0001"}, d2 = {"Lcom/facebook/imagepipeline/core/ProducerSequenceFactory;", "", "contentResolver", "Landroid/content/ContentResolver;", "producerFactory", "Lcom/facebook/imagepipeline/core/ProducerFactory;", "networkFetcher", "Lcom/facebook/imagepipeline/producers/NetworkFetcher;", "resizeAndRotateEnabledForNetwork", "", "webpSupportEnabled", "threadHandoffProducerQueue", "Lcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;", "downSampleEnabled", "useBitmapPrepareToDraw", "partialImageCachingEnabled", "diskCacheEnabled", "imageTranscoderFactory", "Lcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;", "isEncodedMemoryCacheProbingEnabled", "isDiskCacheProbingEnabled", "allowDelay", "customProducerSequenceFactories", "", "Lcom/facebook/imagepipeline/producers/CustomProducerSequenceFactory;", "(Landroid/content/ContentResolver;Lcom/facebook/imagepipeline/core/ProducerFactory;Lcom/facebook/imagepipeline/producers/NetworkFetcher;ZZLcom/facebook/imagepipeline/producers/ThreadHandoffProducerQueue;ZZZZLcom/facebook/imagepipeline/transcoder/ImageTranscoderFactory;ZZZLjava/util/Set;)V", "backgroundLocalContentUriFetchToEncodeMemorySequence", "Lcom/facebook/imagepipeline/producers/Producer;", "Lcom/facebook/imagepipeline/image/EncodedImage;", "getBackgroundLocalContentUriFetchToEncodeMemorySequence", "()Lcom/facebook/imagepipeline/producers/Producer;", "backgroundLocalContentUriFetchToEncodeMemorySequence$delegate", "Lkotlin/Lazy;", "backgroundLocalFileFetchToEncodeMemorySequence", "getBackgroundLocalFileFetchToEncodeMemorySequence", "backgroundLocalFileFetchToEncodeMemorySequence$delegate", "backgroundNetworkFetchToEncodedMemorySequence", "getBackgroundNetworkFetchToEncodedMemorySequence", "backgroundNetworkFetchToEncodedMemorySequence$delegate", "bitmapPrepareSequences", "", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/image/CloseableImage;", "getBitmapPrepareSequences$annotations", "()V", "getBitmapPrepareSequences", "()Ljava/util/Map;", "setBitmapPrepareSequences", "(Ljava/util/Map;)V", "closeableImagePrefetchSequences", "Ljava/lang/Void;", "getCloseableImagePrefetchSequences$annotations", "getCloseableImagePrefetchSequences", "setCloseableImagePrefetchSequences", "commonNetworkFetchToEncodedMemorySequence", "getCommonNetworkFetchToEncodedMemorySequence", "commonNetworkFetchToEncodedMemorySequence$delegate", "dataFetchSequence", "getDataFetchSequence", "dataFetchSequence$delegate", "localAssetFetchSequence", "getLocalAssetFetchSequence", "localAssetFetchSequence$delegate", "localContentUriFetchEncodedImageProducerSequence", "Lcom/facebook/common/memory/PooledByteBuffer;", "getLocalContentUriFetchEncodedImageProducerSequence", "localContentUriFetchEncodedImageProducerSequence$delegate", "localContentUriFetchSequence", "getLocalContentUriFetchSequence", "localContentUriFetchSequence$delegate", "localContentUriThumbnailFetchSequence", "getLocalContentUriThumbnailFetchSequence", "localContentUriThumbnailFetchSequence$delegate", "localFileFetchEncodedImageProducerSequence", "getLocalFileFetchEncodedImageProducerSequence$annotations", "getLocalFileFetchEncodedImageProducerSequence", "localFileFetchEncodedImageProducerSequence$delegate", "localFileFetchToEncodedMemoryPrefetchSequence", "getLocalFileFetchToEncodedMemoryPrefetchSequence", "localFileFetchToEncodedMemoryPrefetchSequence$delegate", "localImageFileFetchSequence", "getLocalImageFileFetchSequence", "localImageFileFetchSequence$delegate", "localResourceFetchSequence", "getLocalResourceFetchSequence", "localResourceFetchSequence$delegate", "localVideoFileFetchSequence", "getLocalVideoFileFetchSequence", "localVideoFileFetchSequence$delegate", "networkFetchEncodedImageProducerSequence", "getNetworkFetchEncodedImageProducerSequence", "networkFetchEncodedImageProducerSequence$delegate", "networkFetchSequence", "getNetworkFetchSequence", "networkFetchSequence$delegate", "networkFetchToEncodedMemoryPrefetchSequence", "getNetworkFetchToEncodedMemoryPrefetchSequence", "networkFetchToEncodedMemoryPrefetchSequence$delegate", "postprocessorSequences", "getPostprocessorSequences$annotations", "getPostprocessorSequences", "setPostprocessorSequences", "qualifiedResourceFetchSequence", "getQualifiedResourceFetchSequence", "qualifiedResourceFetchSequence$delegate", "getBasicDecodedImageSequence", "imageRequest", "Lcom/facebook/imagepipeline/request/ImageRequest;", "getBitmapPrepareSequence", "inputProducer", "getDecodedImagePrefetchProducerSequence", "getDecodedImagePrefetchSequence", "getDecodedImageProducerSequence", "getDelaySequence", "getEncodedImagePrefetchProducerSequence", "getEncodedImageProducerSequence", "getPostprocessorSequence", "newBitmapCacheGetToBitmapCacheSequence", "newBitmapCacheGetToDecodeSequence", "newBitmapCacheGetToLocalTransformSequence", "thumbnailProducers", "", "Lcom/facebook/imagepipeline/producers/ThumbnailProducer;", "(Lcom/facebook/imagepipeline/producers/Producer;[Lcom/facebook/imagepipeline/producers/ThumbnailProducer;)Lcom/facebook/imagepipeline/producers/Producer;", "newCommonNetworkFetchToEncodedMemorySequence", "newDiskCacheSequence", "newEncodedCacheMultiplexToTranscodeSequence", "newLocalThumbnailProducer", "([Lcom/facebook/imagepipeline/producers/ThumbnailProducer;)Lcom/facebook/imagepipeline/producers/Producer;", "newLocalTransformationsSequence", "Companion", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.2G6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2G6 {

    @NotNull
    public Map<C1u8<CloseableReference<CloseableImage>>, C1u8<CloseableReference<CloseableImage>>> A00;

    @NotNull
    public Map<C1u8<CloseableReference<CloseableImage>>, C1u8<Void>> A01;

    @NotNull
    public Map<C1u8<CloseableReference<CloseableImage>>, C1u8<CloseableReference<CloseableImage>>> A02;

    @NotNull
    public final C10802Ft A03;

    @NotNull
    public final NetworkFetcher<?> A04;

    @NotNull
    public final AnonymousClass220 A05;

    @NotNull
    public final InterfaceC11202Hu A06;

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

    @NotNull
    public final ContentResolver A0J;

    @NotNull
    public final Lazy A0K;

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
    public final boolean A0Q;
    public final boolean A0R;

    public static final C1u8 A01(C2G6 c2g6, C1u8 c1u8) {
        C10802Ft c10802Ft = c2g6.A03;
        return A03(c2g6, c1u8, new C2Fn[]{new C10982Go(c10802Ft.A00, c10802Ft.A0G, c10802Ft.A0D.A02)});
    }

    @NotNull
    public final C1u8<CloseableReference<CloseableImage>> A04(@NotNull final C1u8<EncodedImage> c1u8) {
        C03900dT.A01(0, c1u8);
        C11052Gv.A00();
        C10802Ft c10802Ft = this.A03;
        final InterfaceC02320Pd interfaceC02320Pd = c10802Ft.A03;
        final Executor executor = c10802Ft.A0D.A01;
        final C2H7 c2h7 = c10802Ft.A0E;
        final C11102Hg c11102Hg = c10802Ft.A0F;
        final C2Hb c2Hb = c10802Ft.A0C;
        final C0PN<Boolean> c0pn = C0PO.A00;
        return A00(this, new C1u8<CloseableReference<CloseableImage>>(c0pn, interfaceC02320Pd, c2Hb, c2h7, c11102Hg, c1u8, executor) { // from class: X.2Fu

            @NotNull
            public final C0PN<Boolean> A00;

            @NotNull
            public final C2Hb A01;

            @NotNull
            public final C2H7 A02;

            @NotNull
            public final Executor A03;

            @NotNull
            public final InterfaceC02320Pd A04;

            @NotNull
            public final C11102Hg A05;

            @NotNull
            public final C1u8<EncodedImage> A06;

            {
                this.A04 = interfaceC02320Pd;
                this.A03 = executor;
                this.A02 = c2h7;
                this.A05 = c11102Hg;
                this.A06 = c1u8;
                this.A01 = c2Hb;
                this.A00 = c0pn;
            }
        });
    }

    public static final C1u8 A00(C2G6 c2g6, C1u8 c1u8) {
        C10802Ft c10802Ft = c2g6.A03;
        final C2FW<CacheKey, CloseableImage> c2fw = c10802Ft.A0A;
        final C2HS c2hs = c10802Ft.A09;
        final C2G5 c2g5 = new C2G5(c2hs, c2fw, c1u8);
        final C10822Fv c10822Fv = new C10822Fv(new C2FY<Pair<CacheKey, ImageRequest.RequestLevel>, CloseableReference<CloseableImage>>(c2hs, c2g5) { // from class: X.2Fm
            public final C2HS A00;

            {
                super(c2g5);
                this.A00 = c2hs;
            }
        }, c2g6.A05);
        return new C2G5(c2hs, c2fw, c10822Fv) { // from class: X.2Fx
        };
    }

    public static final C1u8 A02(C2G6 c2g6, final C1u8 c1u8) {
        if (c2g6.A0Q) {
            C11052Gv.A00();
            C10802Ft c10802Ft = c2g6.A03;
            final C2FT c2ft = c10802Ft.A07;
            final C2FT c2ft2 = c10802Ft.A08;
            final C2HS c2hs = c10802Ft.A09;
            final C1u8<EncodedImage> c1u82 = new C1u8<EncodedImage>(c2ft, c2ft2, c2hs, c1u8) { // from class: X.2Gf
                public final C2FT A00;
                public final C2FT A01;
                public final C2HS A02;
                public final C1u8<EncodedImage> A03;

                {
                    this.A00 = c2ft;
                    this.A01 = c2ft2;
                    this.A02 = c2hs;
                    this.A03 = c1u8;
                }
            };
            c1u8 = new C1u8<EncodedImage>(c2ft, c2ft2, c2hs, c1u82) { // from class: X.2Gg
                public final C1u8<EncodedImage> A00;
                public final C2FT A01;
                public final C2FT A02;
                public final C2HS A03;

                {
                    this.A01 = c2ft;
                    this.A02 = c2ft2;
                    this.A03 = c2hs;
                    this.A00 = c1u82;
                }
            };
        }
        C10802Ft c10802Ft2 = c2g6.A03;
        final C2FW<CacheKey, PooledByteBuffer> c2fw = c10802Ft2.A0B;
        final C2HS c2hs2 = c10802Ft2.A09;
        final C1u8<EncodedImage> c1u83 = new C1u8<EncodedImage>(c2hs2, c2fw, c1u8) { // from class: X.2Gc
            public final C2HS A00;
            public final C2FW<CacheKey, PooledByteBuffer> A01;
            public final C1u8<EncodedImage> A02;

            /* JADX WARN: Incorrect types in method signature: (LX/2FW<Lcom/facebook/cache/common/CacheKey;Lcom/facebook/common/memory/PooledByteBuffer;>;Lcom/facebook/imagepipeline/cache/CacheKeyFactory;LX/1u8<Lcom/facebook/imagepipeline/image/EncodedImage;>;)V */
            {
                this.A01 = c2fw;
                this.A00 = c2hs2;
                this.A02 = c1u8;
            }
        };
        return new C2FY<Pair<CacheKey, ImageRequest.RequestLevel>, EncodedImage>(c2hs2, c1u83) { // from class: X.2Fp
            public final C2HS A00;

            {
                super(c1u83);
                this.A00 = c2hs2;
            }
        };
    }

    public static final C1u8 A03(C2G6 c2g6, C1u8 c1u8, final C2Fn[] c2FnArr) {
        C11042Gu c11042Gu = new C11042Gu(A02(c2g6, c1u8));
        C10802Ft c10802Ft = c2g6.A03;
        InterfaceC11202Hu interfaceC11202Hu = c2g6.A06;
        C21z c21z = c10802Ft.A0D;
        Executor executor = c21z.A00;
        C2FS c2fs = c10802Ft.A0G;
        final C2G4 c2g4 = new C2G4(c2fs, c11042Gu, interfaceC11202Hu, executor);
        final Executor executor2 = c21z.A03;
        final C1u8<T> c1u82 = new C1u8<T>(c2g4, executor2) { // from class: X.1tx

            @GuardedBy("this")
            public final ConcurrentLinkedQueue<Pair<Consumer<T>, ProducerContext>> A00 = new ConcurrentLinkedQueue<>();
            public final Executor A01;
            public final C1u8<T> A02;

            {
                this.A01 = executor2;
                this.A02 = c2g4;
            }
        };
        final C2G4 c2g42 = new C2G4(c2fs, new C1u8<EncodedImage>(c2FnArr) { // from class: X.2Gb
            public final C2Fn<EncodedImage>[] A00;

            {
                this.A00 = c2FnArr;
                int length = c2FnArr.length;
                if (0 < length) {
                    return;
                }
                Object[] objArrA1a = C08540qd.A1a();
                objArrA1a[0] = "index";
                AnonymousClass000.A1G(objArrA1a, 0, 1);
                AnonymousClass000.A1G(objArrA1a, length, 2);
                throw new IndexOutOfBoundsException(C0PK.A00(objArrA1a));
            }
        }, interfaceC11202Hu, executor);
        return c2g6.A04(new C1u8<EncodedImage>(c2g42, c1u82) { // from class: X.2Gt
            public final C1u8<EncodedImage> A00;
            public final C1u8<EncodedImage> A01;

            {
                this.A01 = c2g42;
                this.A00 = c1u82;
            }
        });
    }

    public C2G6(@NotNull ContentResolver contentResolver, @NotNull C10802Ft c10802Ft, @NotNull C1g3 c1g3, AnonymousClass220 anonymousClass220, InterfaceC11202Hu interfaceC11202Hu, @NotNull boolean z, boolean z2) {
        C08520qb.A1F(contentResolver, c10802Ft);
        C03900dT.A01(3, c1g3);
        C03900dT.A01(6, anonymousClass220);
        C03900dT.A01(11, interfaceC11202Hu);
        this.A0J = contentResolver;
        this.A03 = c10802Ft;
        this.A04 = c1g3;
        this.A0R = z;
        this.A05 = anonymousClass220;
        this.A0Q = z2;
        this.A06 = interfaceC11202Hu;
        this.A02 = C08540qd.A0r();
        this.A01 = C08540qd.A0r();
        this.A00 = C08540qd.A0r();
        this.A0O = C03070an.A00(new C2GN(this));
        this.A0M = C03070an.A00(new C2GM(this));
        this.A0K = C03070an.A00(new C2GL(this));
        this.A0H = C03070an.A00(new C2GK(this));
        this.A09 = C03070an.A00(new C2GI(this));
        this.A0P = C03070an.A00(new C2GP(this));
        this.A0A = C03070an.A00(new C2GQ(this));
        this.A0N = C03070an.A00(new C2GO(this));
        this.A08 = C03070an.A00(new C2G8(this));
        this.A07 = C03070an.A00(new C2G7(this));
        this.A0E = C03070an.A00(new C2GA(this));
        this.A0G = C03070an.A00(new C2GE(this));
        this.A0D = C03070an.A00(new C2G9(this));
        this.A0L = C03070an.A00(new C2GJ(this));
        this.A0I = C03070an.A00(new C2GF(this));
        this.A0F = C03070an.A00(new C2GC(this));
        this.A0C = C03070an.A00(new C2GB(this));
        this.A0B = C03070an.A00(new C2GD(this));
    }
}
