package com.facebook.imagepipeline.platform;

import android.graphics.Bitmap;
import android.graphics.ColorSpace;
import android.graphics.Rect;
import com.facebook.common.references.CloseableReference;
import com.facebook.imagepipeline.image.EncodedImage;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: PlatformDecoder.kt */
@Metadata
/* loaded from: classes.dex */
public interface PlatformDecoder {
    @NotNull
    CloseableReference<Bitmap> decodeFromEncodedImageWithColorSpace(@NotNull EncodedImage encodedImage, @NotNull Bitmap.Config config, @Nullable Rect rect, @Nullable ColorSpace colorSpace);

    @NotNull
    CloseableReference<Bitmap> decodeJPEGFromEncodedImageWithColorSpace(@NotNull EncodedImage encodedImage, @NotNull Bitmap.Config config, @Nullable Rect rect, int i, @Nullable ColorSpace colorSpace);
}
