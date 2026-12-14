package com.oculus.common.socialtablet.config;

import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.FloatRange;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import kotlin.C05510rc;
import kotlin.C0Hw;
import kotlin.C0IM;
import kotlin.C0IV;
import kotlin.C0IX;
import kotlin.C0J2;
import kotlin.C0K8;
import kotlin.C0Ks;
import kotlin.C0uY;

/* loaded from: classes.dex */
public final class GlideOptions extends C05510rc implements Cloneable {
    public static GlideOptions centerCropTransform2;
    public static GlideOptions centerInsideTransform1;
    public static GlideOptions circleCropTransform3;
    public static GlideOptions fitCenterTransform0;
    public static GlideOptions noAnimation5;
    public static GlideOptions noTransformation4;

    @Override // kotlin.C0Ks
    @NonNull
    public /* bridge */ /* synthetic */ C05510rc lock() {
        this.isLocked = true;
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalTransform, reason: avoid collision after fix types in other method */
    public C05510rc optionalTransform2(@NonNull C0uY<Bitmap> c0uY) {
        return (GlideOptions) transform(c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: transform, reason: avoid collision after fix types in other method */
    public C05510rc transform2(@NonNull C0uY<Bitmap> c0uY) {
        return (GlideOptions) transform(c0uY, true);
    }

    @NonNull
    @CheckResult
    public static GlideOptions bitmapTransform(@NonNull C0uY<Bitmap> c0uY) {
        return (GlideOptions) new GlideOptions().transform(c0uY, true);
    }

    @NonNull
    @CheckResult
    public static GlideOptions centerCropTransform() {
        GlideOptions glideOptions = centerCropTransform2;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.centerCrop();
        super.autoClone();
        centerCropTransform2 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static GlideOptions centerInsideTransform() {
        GlideOptions glideOptions = centerInsideTransform1;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.centerInside();
        super.autoClone();
        centerInsideTransform1 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static GlideOptions circleCropTransform() {
        GlideOptions glideOptions = circleCropTransform3;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.circleCrop();
        super.autoClone();
        circleCropTransform3 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static GlideOptions decodeTypeOf(@NonNull Class<?> cls) {
        return (GlideOptions) super.decode(cls);
    }

    @NonNull
    @CheckResult
    public static GlideOptions diskCacheStrategyOf(@NonNull C0J2 c0j2) {
        return (GlideOptions) super.diskCacheStrategy(c0j2);
    }

    @NonNull
    @CheckResult
    public static GlideOptions downsampleOf(@NonNull C0K8 c0k8) {
        return (GlideOptions) super.downsample(c0k8);
    }

    @NonNull
    @CheckResult
    public static GlideOptions encodeFormatOf(@NonNull Bitmap.CompressFormat compressFormat) {
        return (GlideOptions) super.encodeFormat(compressFormat);
    }

    @NonNull
    @CheckResult
    public static GlideOptions encodeQualityOf(@IntRange(from = 0, to = 100) int i) {
        return (GlideOptions) super.encodeQuality(i);
    }

    @NonNull
    @CheckResult
    public static GlideOptions errorOf(@DrawableRes int i) {
        return (GlideOptions) super.error(i);
    }

    @NonNull
    @CheckResult
    public static GlideOptions fitCenterTransform() {
        GlideOptions glideOptions = fitCenterTransform0;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.fitCenter();
        super.autoClone();
        fitCenterTransform0 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static GlideOptions formatOf(@NonNull C0IM c0im) {
        return (GlideOptions) super.format(c0im);
    }

    @NonNull
    @CheckResult
    public static GlideOptions frameOf(@IntRange(from = 0) long j) {
        return (GlideOptions) super.frame(j);
    }

    @NonNull
    @CheckResult
    public static GlideOptions noAnimation() {
        GlideOptions glideOptions = noAnimation5;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.dontAnimate();
        super.autoClone();
        noAnimation5 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static GlideOptions noTransformation() {
        GlideOptions glideOptions = noTransformation4;
        if (glideOptions != null) {
            return glideOptions;
        }
        GlideOptions glideOptions2 = (GlideOptions) super.dontTransform();
        super.autoClone();
        noTransformation4 = glideOptions2;
        return glideOptions2;
    }

    @NonNull
    @CheckResult
    public static <T> GlideOptions option(@NonNull C0IX<T> c0ix, @NonNull T t) {
        return (GlideOptions) super.set((C0IX<C0IX<T>>) c0ix, (C0IX<T>) t);
    }

    @NonNull
    @CheckResult
    public static GlideOptions overrideOf(int i) {
        return (GlideOptions) new GlideOptions().override(i, i);
    }

    @NonNull
    @CheckResult
    public static GlideOptions placeholderOf(@DrawableRes int i) {
        return (GlideOptions) super.placeholder(i);
    }

    @NonNull
    @CheckResult
    public static GlideOptions priorityOf(@NonNull C0Hw c0Hw) {
        return (GlideOptions) super.priority(c0Hw);
    }

    @NonNull
    @CheckResult
    public static GlideOptions signatureOf(@NonNull C0IV c0iv) {
        return (GlideOptions) super.signature(c0iv);
    }

    @NonNull
    @CheckResult
    public static GlideOptions sizeMultiplierOf(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return (GlideOptions) super.sizeMultiplier(f);
    }

    @NonNull
    @CheckResult
    public static GlideOptions skipMemoryCacheOf(boolean z) {
        return (GlideOptions) super.skipMemoryCache(z);
    }

    @NonNull
    @CheckResult
    public static GlideOptions timeoutOf(@IntRange(from = 0) int i) {
        return (GlideOptions) super.timeout(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: apply, reason: avoid collision after fix types in other method */
    public C05510rc apply2(@NonNull C0Ks<?> c0Ks) {
        return (GlideOptions) super.apply(c0Ks);
    }

    @Override // kotlin.C0Ks
    @NonNull
    public /* bridge */ /* synthetic */ C05510rc autoClone() {
        super.autoClone();
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: centerCrop, reason: avoid collision after fix types in other method */
    public C05510rc centerCrop2() {
        return (GlideOptions) super.centerCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: centerInside, reason: avoid collision after fix types in other method */
    public C05510rc centerInside2() {
        return (GlideOptions) super.centerInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: circleCrop, reason: avoid collision after fix types in other method */
    public C05510rc circleCrop2() {
        return (GlideOptions) super.circleCrop();
    }

    @Override // kotlin.C0Ks
    @CheckResult
    /* renamed from: clone, reason: avoid collision after fix types in other method */
    public C05510rc mo0clone() {
        return (GlideOptions) super.mo0clone();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: decode, reason: avoid collision after fix types in other method */
    public C05510rc decode2(@NonNull Class<?> cls) {
        return (GlideOptions) super.decode(cls);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: disallowHardwareConfig, reason: avoid collision after fix types in other method */
    public C05510rc disallowHardwareConfig2() {
        return (GlideOptions) super.disallowHardwareConfig();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: diskCacheStrategy, reason: avoid collision after fix types in other method */
    public C05510rc diskCacheStrategy2(@NonNull C0J2 c0j2) {
        return (GlideOptions) super.diskCacheStrategy(c0j2);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: dontAnimate, reason: avoid collision after fix types in other method */
    public C05510rc dontAnimate2() {
        return (GlideOptions) super.dontAnimate();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: dontTransform, reason: avoid collision after fix types in other method */
    public C05510rc dontTransform2() {
        return (GlideOptions) super.dontTransform();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: downsample, reason: avoid collision after fix types in other method */
    public C05510rc downsample2(@NonNull C0K8 c0k8) {
        return (GlideOptions) super.downsample(c0k8);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: encodeFormat, reason: avoid collision after fix types in other method */
    public C05510rc encodeFormat2(@NonNull Bitmap.CompressFormat compressFormat) {
        return (GlideOptions) super.encodeFormat(compressFormat);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: encodeQuality, reason: avoid collision after fix types in other method */
    public C05510rc encodeQuality2(@IntRange(from = 0, to = 100) int i) {
        return (GlideOptions) super.encodeQuality(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: error, reason: avoid collision after fix types in other method */
    public C05510rc error2(@DrawableRes int i) {
        return (GlideOptions) super.error(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: fallback, reason: avoid collision after fix types in other method */
    public C05510rc fallback2(@DrawableRes int i) {
        return (GlideOptions) super.fallback(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: fitCenter, reason: avoid collision after fix types in other method */
    public C05510rc fitCenter2() {
        return (GlideOptions) super.fitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: format, reason: avoid collision after fix types in other method */
    public C05510rc format2(@NonNull C0IM c0im) {
        return (GlideOptions) super.format(c0im);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: frame, reason: avoid collision after fix types in other method */
    public C05510rc frame2(@IntRange(from = 0) long j) {
        return (GlideOptions) super.frame(j);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: onlyRetrieveFromCache, reason: avoid collision after fix types in other method */
    public C05510rc onlyRetrieveFromCache2(boolean z) {
        return (GlideOptions) super.onlyRetrieveFromCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalCenterCrop, reason: avoid collision after fix types in other method */
    public C05510rc optionalCenterCrop2() {
        return (GlideOptions) super.optionalCenterCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalCenterInside, reason: avoid collision after fix types in other method */
    public C05510rc optionalCenterInside2() {
        return (GlideOptions) super.optionalCenterInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalCircleCrop, reason: avoid collision after fix types in other method */
    public C05510rc optionalCircleCrop2() {
        return (GlideOptions) super.optionalCircleCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalFitCenter, reason: avoid collision after fix types in other method */
    public C05510rc optionalFitCenter2() {
        return (GlideOptions) super.optionalFitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: override, reason: avoid collision after fix types in other method */
    public C05510rc override2(int i) {
        return (GlideOptions) override(i, i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: placeholder, reason: avoid collision after fix types in other method */
    public C05510rc placeholder2(@DrawableRes int i) {
        return (GlideOptions) super.placeholder(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: priority, reason: avoid collision after fix types in other method */
    public C05510rc priority2(@NonNull C0Hw c0Hw) {
        return (GlideOptions) super.priority(c0Hw);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: set, reason: avoid collision after fix types in other method */
    public <Y> C05510rc set2(@NonNull C0IX<Y> c0ix, @NonNull Y y) {
        return (GlideOptions) super.set((C0IX<C0IX<Y>>) c0ix, (C0IX<Y>) y);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: signature, reason: avoid collision after fix types in other method */
    public C05510rc signature2(@NonNull C0IV c0iv) {
        return (GlideOptions) super.signature(c0iv);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: sizeMultiplier, reason: avoid collision after fix types in other method */
    public C05510rc sizeMultiplier2(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return (GlideOptions) super.sizeMultiplier(f);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: skipMemoryCache, reason: avoid collision after fix types in other method */
    public C05510rc skipMemoryCache2(boolean z) {
        return (GlideOptions) super.skipMemoryCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: theme, reason: avoid collision after fix types in other method */
    public C05510rc theme2(@Nullable Resources.Theme theme) {
        return (GlideOptions) super.theme(theme);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: timeout, reason: avoid collision after fix types in other method */
    public C05510rc timeout2(@IntRange(from = 0) int i) {
        return (GlideOptions) super.timeout(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @Deprecated
    @SafeVarargs
    @CheckResult
    /* renamed from: transforms, reason: avoid collision after fix types in other method */
    public final C05510rc transforms2(@NonNull C0uY<Bitmap>... c0uYArr) {
        return (GlideOptions) super.transforms(c0uYArr);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: useAnimationPool, reason: avoid collision after fix types in other method */
    public C05510rc useAnimationPool2(boolean z) {
        return (GlideOptions) super.useAnimationPool(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: useUnlimitedSourceGeneratorsPool, reason: avoid collision after fix types in other method */
    public C05510rc useUnlimitedSourceGeneratorsPool2(boolean z) {
        return (GlideOptions) super.useUnlimitedSourceGeneratorsPool(z);
    }

    @NonNull
    @CheckResult
    public static GlideOptions errorOf(@Nullable Drawable drawable) {
        return (GlideOptions) super.error(drawable);
    }

    @NonNull
    @CheckResult
    public static GlideOptions overrideOf(int i, int i2) {
        return (GlideOptions) super.override(i, i2);
    }

    @NonNull
    @CheckResult
    public static GlideOptions placeholderOf(@Nullable Drawable drawable) {
        return (GlideOptions) super.placeholder(drawable);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc apply(@NonNull C0Ks c0Ks) {
        return super.apply((C0Ks<?>) c0Ks);
    }

    @Override // kotlin.C0Ks
    @NonNull
    /* renamed from: autoClone, reason: avoid collision after fix types in other method */
    public C05510rc autoClone2() {
        super.autoClone();
        return this;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc centerCrop() {
        return super.centerCrop();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc centerInside() {
        return super.centerInside();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc circleCrop() {
        return super.circleCrop();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public /* bridge */ /* synthetic */ C05510rc mo0clone() {
        return super.mo0clone();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc decode(@NonNull Class cls) {
        return super.decode((Class<?>) cls);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc disallowHardwareConfig() {
        return super.disallowHardwareConfig();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc diskCacheStrategy(@NonNull C0J2 c0j2) {
        return super.diskCacheStrategy(c0j2);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc dontAnimate() {
        return super.dontAnimate();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc dontTransform() {
        return super.dontTransform();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc downsample(@NonNull C0K8 c0k8) {
        return super.downsample(c0k8);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc encodeFormat(@NonNull Bitmap.CompressFormat compressFormat) {
        return super.encodeFormat(compressFormat);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc encodeQuality(@IntRange(from = 0, to = 100) int i) {
        return super.encodeQuality(i);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc error(@DrawableRes int i) {
        return super.error(i);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc fallback(@DrawableRes int i) {
        return super.fallback(i);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc fitCenter() {
        return super.fitCenter();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc format(@NonNull C0IM c0im) {
        return super.format(c0im);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc frame(@IntRange(from = 0) long j) {
        return super.frame(j);
    }

    @Override // kotlin.C0Ks
    @NonNull
    /* renamed from: lock, reason: avoid collision after fix types in other method */
    public C05510rc lock2() {
        this.isLocked = true;
        return this;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc onlyRetrieveFromCache(boolean z) {
        return super.onlyRetrieveFromCache(z);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalCenterCrop() {
        return super.optionalCenterCrop();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalCenterInside() {
        return super.optionalCenterInside();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalCircleCrop() {
        return super.optionalCircleCrop();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalFitCenter() {
        return super.optionalFitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: optionalTransform, reason: avoid collision after fix types in other method */
    public <Y> C05510rc optionalTransform2(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return (GlideOptions) transform(cls, c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: override, reason: avoid collision after fix types in other method */
    public C05510rc override2(int i, int i2) {
        return (GlideOptions) super.override(i, i2);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc placeholder(@DrawableRes int i) {
        return super.placeholder(i);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc priority(@NonNull C0Hw c0Hw) {
        return super.priority(c0Hw);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc set(@NonNull C0IX c0ix, @NonNull Object obj) {
        return super.set((C0IX<C0IX>) c0ix, (C0IX) obj);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc signature(@NonNull C0IV c0iv) {
        return super.signature(c0iv);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc sizeMultiplier(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return super.sizeMultiplier(f);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc skipMemoryCache(boolean z) {
        return super.skipMemoryCache(z);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc theme(@Nullable Resources.Theme theme) {
        return super.theme(theme);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc timeout(@IntRange(from = 0) int i) {
        return super.timeout(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: transform, reason: avoid collision after fix types in other method */
    public <Y> C05510rc transform2(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return (GlideOptions) transform(cls, c0uY, true);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @Deprecated
    @SafeVarargs
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc transforms(@NonNull C0uY[] c0uYArr) {
        return super.transforms((C0uY<Bitmap>[]) c0uYArr);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc useAnimationPool(boolean z) {
        return super.useAnimationPool(z);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc useUnlimitedSourceGeneratorsPool(boolean z) {
        return super.useUnlimitedSourceGeneratorsPool(z);
    }

    @Override // kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public /* bridge */ /* synthetic */ Object mo0clone() throws CloneNotSupportedException {
        return super.mo0clone();
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc error(@Nullable Drawable drawable) {
        return super.error(drawable);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc fallback(@Nullable Drawable drawable) {
        return super.fallback(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalTransform(@NonNull Class cls, @NonNull C0uY c0uY) {
        return transform(cls, c0uY, false);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc override(int i, int i2) {
        return super.override(i, i2);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc placeholder(@Nullable Drawable drawable) {
        return super.placeholder(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc transform(@NonNull Class cls, @NonNull C0uY c0uY) {
        return transform(cls, c0uY, true);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: error, reason: avoid collision after fix types in other method */
    public C05510rc error2(@Nullable Drawable drawable) {
        return (GlideOptions) super.error(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: fallback, reason: avoid collision after fix types in other method */
    public C05510rc fallback2(@Nullable Drawable drawable) {
        return (GlideOptions) super.fallback(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc optionalTransform(@NonNull C0uY c0uY) {
        return transform((C0uY<Bitmap>) c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc override(int i) {
        return override(i, i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    /* renamed from: placeholder, reason: avoid collision after fix types in other method */
    public C05510rc placeholder2(@Nullable Drawable drawable) {
        return (GlideOptions) super.placeholder(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc transform(@NonNull C0uY c0uY) {
        return transform((C0uY<Bitmap>) c0uY, true);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Ks, X.0rc] */
    @Override // kotlin.C0Ks
    @NonNull
    @SafeVarargs
    @CheckResult
    public /* bridge */ /* synthetic */ C05510rc transform(@NonNull C0uY[] c0uYArr) {
        return super.transform((C0uY<Bitmap>[]) c0uYArr);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @SafeVarargs
    @CheckResult
    /* renamed from: transform, reason: avoid collision after fix types in other method */
    public final C05510rc transform2(@NonNull C0uY<Bitmap>... c0uYArr) {
        return (GlideOptions) super.transform(c0uYArr);
    }
}
