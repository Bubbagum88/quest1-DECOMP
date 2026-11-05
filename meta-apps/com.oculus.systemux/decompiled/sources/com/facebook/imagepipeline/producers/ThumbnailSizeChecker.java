package com.facebook.imagepipeline.producers;

import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.image.EncodedImage;
import java.io.IOException;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ThumbnailSizeChecker.kt */
@Metadata
/* loaded from: classes.dex */
public final class ThumbnailSizeChecker {

    @NotNull
    public static final ThumbnailSizeChecker INSTANCE = new ThumbnailSizeChecker();

    @JvmStatic
    public static final int getAcceptableSize(int i) {
        return (int) (i * 1.3333334f);
    }

    private ThumbnailSizeChecker() {
    }

    @JvmStatic
    public static final boolean isImageBigEnough(int i, int i2, @Nullable ResizeOptions resizeOptions) {
        if (resizeOptions == null) {
            ThumbnailSizeChecker thumbnailSizeChecker = INSTANCE;
            if (getAcceptableSize(i) >= 2048.0f) {
                ThumbnailSizeChecker thumbnailSizeChecker2 = INSTANCE;
                if (getAcceptableSize(i2) >= 2048) {
                    return true;
                }
            }
        } else {
            ThumbnailSizeChecker thumbnailSizeChecker3 = INSTANCE;
            if (getAcceptableSize(i) >= resizeOptions.width) {
                ThumbnailSizeChecker thumbnailSizeChecker4 = INSTANCE;
                if (getAcceptableSize(i2) >= resizeOptions.height) {
                    return true;
                }
            }
        }
        return false;
    }

    @JvmStatic
    public static final boolean isImageBigEnough(@Nullable EncodedImage encodedImage, @Nullable ResizeOptions resizeOptions) throws IOException {
        if (encodedImage == null) {
            return false;
        }
        int rotationAngle = encodedImage.getRotationAngle();
        if (rotationAngle == 90 || rotationAngle == 270) {
            ThumbnailSizeChecker thumbnailSizeChecker = INSTANCE;
            return isImageBigEnough(encodedImage.getHeight(), encodedImage.getWidth(), resizeOptions);
        }
        ThumbnailSizeChecker thumbnailSizeChecker2 = INSTANCE;
        return isImageBigEnough(encodedImage.getWidth(), encodedImage.getHeight(), resizeOptions);
    }
}
