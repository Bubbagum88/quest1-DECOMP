package com.facebook.imagepipeline.producers;

import android.content.ContentResolver;
import com.facebook.common.memory.PooledByteBufferFactory;
import com.facebook.imagepipeline.image.EncodedImage;
import com.facebook.imagepipeline.request.ImageRequest;
import java.io.IOException;
import java.io.InputStream;
import java.util.concurrent.Executor;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: QualifiedResourceFetchProducer.kt */
@Metadata
/* loaded from: classes.dex */
public final class QualifiedResourceFetchProducer extends LocalFetchProducer {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final ContentResolver contentResolver;

    @Override // com.facebook.imagepipeline.producers.LocalFetchProducer
    @NotNull
    protected String getProducerName() {
        return "QualifiedResourceFetchProducer";
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QualifiedResourceFetchProducer(@NotNull Executor executor, @NotNull PooledByteBufferFactory pooledByteBufferFactory, @NotNull ContentResolver contentResolver) {
        super(executor, pooledByteBufferFactory);
        Intrinsics.checkNotNullParameter(executor, "executor");
        Intrinsics.checkNotNullParameter(pooledByteBufferFactory, "pooledByteBufferFactory");
        Intrinsics.checkNotNullParameter(contentResolver, "contentResolver");
        this.contentResolver = contentResolver;
    }

    @Override // com.facebook.imagepipeline.producers.LocalFetchProducer
    @NotNull
    protected EncodedImage getEncodedImage(@NotNull ImageRequest imageRequest) throws IOException {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        InputStream inputStreamOpenInputStream = this.contentResolver.openInputStream(imageRequest.getSourceUri());
        if (inputStreamOpenInputStream != null) {
            EncodedImage encodedImage = getEncodedImage(inputStreamOpenInputStream, -1);
            Intrinsics.checkNotNullExpressionValue(encodedImage, "getEncodedImage(\n       …mage.UNKNOWN_STREAM_SIZE)");
            return encodedImage;
        }
        throw new IllegalStateException("ContentResolver returned null InputStream".toString());
    }

    /* compiled from: QualifiedResourceFetchProducer.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
