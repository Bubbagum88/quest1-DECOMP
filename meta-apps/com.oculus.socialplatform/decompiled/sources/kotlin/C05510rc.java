package kotlin;

import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.FloatRange;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0rc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05510rc extends C0Ks<C05510rc> {

    @Nullable
    public static C05510rc centerCropOptions;

    @Nullable
    public static C05510rc centerInsideOptions;

    @Nullable
    public static C05510rc circleCropOptions;

    @Nullable
    public static C05510rc fitCenterOptions;

    @Nullable
    public static C05510rc noAnimationOptions;

    @Nullable
    public static C05510rc noTransformOptions;

    @Nullable
    public static C05510rc skipMemoryCacheFalseOptions;

    @Nullable
    public static C05510rc skipMemoryCacheTrueOptions;

    @NonNull
    @CheckResult
    public static C05510rc bitmapTransform(@NonNull C0uY<Bitmap> c0uY) {
        return new C05510rc().transform(c0uY, true);
    }

    @NonNull
    @CheckResult
    public static C05510rc centerCropTransform() {
        C05510rc c05510rc = centerCropOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc centerCrop = new C05510rc().centerCrop();
        centerCrop.autoClone();
        C05510rc c05510rc2 = centerCrop;
        centerCropOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static C05510rc centerInsideTransform() {
        C05510rc c05510rc = centerInsideOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc centerInside = new C05510rc().centerInside();
        centerInside.autoClone();
        C05510rc c05510rc2 = centerInside;
        centerInsideOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static C05510rc circleCropTransform() {
        C05510rc c05510rc = circleCropOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc circleCrop = new C05510rc().circleCrop();
        circleCrop.autoClone();
        C05510rc c05510rc2 = circleCrop;
        circleCropOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static C05510rc decodeTypeOf(@NonNull Class<?> cls) {
        return new C05510rc().decode(cls);
    }

    @NonNull
    @CheckResult
    public static C05510rc diskCacheStrategyOf(@NonNull C0J2 c0j2) {
        return new C05510rc().diskCacheStrategy(c0j2);
    }

    @NonNull
    @CheckResult
    public static C05510rc downsampleOf(@NonNull C0K8 c0k8) {
        return new C05510rc().downsample(c0k8);
    }

    @NonNull
    @CheckResult
    public static C05510rc encodeFormatOf(@NonNull Bitmap.CompressFormat compressFormat) {
        return new C05510rc().encodeFormat(compressFormat);
    }

    @NonNull
    @CheckResult
    public static C05510rc encodeQualityOf(@IntRange(from = 0, to = 100) int i) {
        return new C05510rc().encodeQuality(i);
    }

    @NonNull
    @CheckResult
    public static C05510rc errorOf(@DrawableRes int i) {
        return new C05510rc().error(i);
    }

    @NonNull
    @CheckResult
    public static C05510rc fitCenterTransform() {
        C05510rc c05510rc = fitCenterOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc fitCenter = new C05510rc().fitCenter();
        fitCenter.autoClone();
        C05510rc c05510rc2 = fitCenter;
        fitCenterOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static C05510rc formatOf(@NonNull C0IM c0im) {
        return new C05510rc().format(c0im);
    }

    @NonNull
    @CheckResult
    public static C05510rc frameOf(@IntRange(from = 0) long j) {
        return new C05510rc().frame(j);
    }

    @NonNull
    @CheckResult
    public static C05510rc noAnimation() {
        C05510rc c05510rc = noAnimationOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc dontAnimate = new C05510rc().dontAnimate();
        dontAnimate.autoClone();
        C05510rc c05510rc2 = dontAnimate;
        noAnimationOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static C05510rc noTransformation() {
        C05510rc c05510rc = noTransformOptions;
        if (c05510rc != null) {
            return c05510rc;
        }
        C05510rc dontTransform = new C05510rc().dontTransform();
        dontTransform.autoClone();
        C05510rc c05510rc2 = dontTransform;
        noTransformOptions = c05510rc2;
        return c05510rc2;
    }

    @NonNull
    @CheckResult
    public static <T> C05510rc option(@NonNull C0IX<T> c0ix, @NonNull T t) {
        return new C05510rc().set(c0ix, t);
    }

    @NonNull
    @CheckResult
    public static C05510rc placeholderOf(@DrawableRes int i) {
        return new C05510rc().placeholder(i);
    }

    @NonNull
    @CheckResult
    public static C05510rc priorityOf(@NonNull C0Hw c0Hw) {
        return new C05510rc().priority(c0Hw);
    }

    @NonNull
    @CheckResult
    public static C05510rc signatureOf(@NonNull C0IV c0iv) {
        return new C05510rc().signature(c0iv);
    }

    @NonNull
    @CheckResult
    public static C05510rc sizeMultiplierOf(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return new C05510rc().sizeMultiplier(f);
    }

    @NonNull
    @CheckResult
    public static C05510rc skipMemoryCacheOf(boolean z) {
        if (z) {
            C05510rc c05510rc = skipMemoryCacheTrueOptions;
            if (c05510rc != null) {
                return c05510rc;
            }
            C05510rc skipMemoryCache = new C05510rc().skipMemoryCache(true);
            skipMemoryCache.autoClone();
            C05510rc c05510rc2 = skipMemoryCache;
            skipMemoryCacheTrueOptions = c05510rc2;
            return c05510rc2;
        }
        C05510rc c05510rc3 = skipMemoryCacheFalseOptions;
        if (c05510rc3 != null) {
            return c05510rc3;
        }
        C05510rc skipMemoryCache2 = new C05510rc().skipMemoryCache(false);
        skipMemoryCache2.autoClone();
        C05510rc c05510rc4 = skipMemoryCache2;
        skipMemoryCacheFalseOptions = c05510rc4;
        return c05510rc4;
    }

    @NonNull
    @CheckResult
    public static C05510rc timeoutOf(@IntRange(from = 0) int i) {
        return new C05510rc().timeout(i);
    }

    @NonNull
    @CheckResult
    public static C05510rc overrideOf(int i) {
        return overrideOf(i, i);
    }

    @NonNull
    @CheckResult
    public static C05510rc errorOf(@Nullable Drawable drawable) {
        return new C05510rc().error(drawable);
    }

    @NonNull
    @CheckResult
    public static C05510rc overrideOf(int i, int i2) {
        return new C05510rc().override(i, i2);
    }

    @NonNull
    @CheckResult
    public static C05510rc placeholderOf(@Nullable Drawable drawable) {
        return new C05510rc().placeholder(drawable);
    }
}
