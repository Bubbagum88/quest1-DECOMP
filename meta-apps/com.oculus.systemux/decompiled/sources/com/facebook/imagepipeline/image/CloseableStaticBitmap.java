package com.facebook.imagepipeline.image;

import android.graphics.Bitmap;
import com.facebook.common.references.CloseableReference;
import com.facebook.common.references.ResourceReleaser;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CloseableStaticBitmap extends CloseableBitmap {
    int getExifOrientation();

    int getRotationAngle();

    /* renamed from: com.facebook.imagepipeline.image.CloseableStaticBitmap$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static CloseableStaticBitmap of(Bitmap bitmap, ResourceReleaser<Bitmap> resourceReleaser, QualityInfo qualityInfo, int i) {
            return of(bitmap, resourceReleaser, qualityInfo, i, 0);
        }

        public static CloseableStaticBitmap of(Bitmap bitmap, ResourceReleaser<Bitmap> resourceReleaser, QualityInfo qualityInfo, int i, int i2) {
            if (BaseCloseableStaticBitmap.shouldUseSimpleCloseableStaticBitmap()) {
                return new BaseCloseableStaticBitmap(bitmap, resourceReleaser, qualityInfo, i, i2);
            }
            return new DefaultCloseableStaticBitmap(bitmap, resourceReleaser, qualityInfo, i, i2);
        }

        public static CloseableStaticBitmap of(CloseableReference<Bitmap> closeableReference, QualityInfo qualityInfo, int i, int i2) {
            if (BaseCloseableStaticBitmap.shouldUseSimpleCloseableStaticBitmap()) {
                return new BaseCloseableStaticBitmap(closeableReference, qualityInfo, i, i2);
            }
            return new DefaultCloseableStaticBitmap(closeableReference, qualityInfo, i, i2);
        }
    }
}
