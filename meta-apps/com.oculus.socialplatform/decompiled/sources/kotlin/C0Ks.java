package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.FloatRange;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.load.resource.bitmap.CenterCrop;
import com.bumptech.glide.load.resource.bitmap.CenterInside;
import com.bumptech.glide.load.resource.bitmap.FitCenter;
import com.oculus.qplclient.Utils;
import java.security.MessageDigest;
import java.util.Map;
import kotlin.C0Ks;

/* renamed from: X.0Ks, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Ks<T extends C0Ks<T>> implements Cloneable {
    public static final int DISK_CACHE_STRATEGY = 4;
    public static final int ERROR_ID = 32;
    public static final int ERROR_PLACEHOLDER = 16;
    public static final int FALLBACK = 8192;
    public static final int FALLBACK_ID = 16384;
    public static final int IS_CACHEABLE = 256;
    public static final int ONLY_RETRIEVE_FROM_CACHE = 524288;
    public static final int OVERRIDE = 512;
    public static final int PLACEHOLDER = 64;
    public static final int PLACEHOLDER_ID = 128;
    public static final int PRIORITY = 8;
    public static final int RESOURCE_CLASS = 4096;
    public static final int SIGNATURE = 1024;
    public static final int SIZE_MULTIPLIER = 2;
    public static final int THEME = 32768;
    public static final int TRANSFORMATION = 2048;
    public static final int TRANSFORMATION_ALLOWED = 65536;
    public static final int TRANSFORMATION_REQUIRED = 131072;
    public static final int UNSET = -1;
    public static final int USE_ANIMATION_POOL = 1048576;
    public static final int USE_UNLIMITED_SOURCE_GENERATORS_POOL = 262144;
    public int errorId;

    @Nullable
    public Drawable errorPlaceholder;

    @Nullable
    public Drawable fallbackDrawable;
    public int fallbackId;
    public int fields;
    public boolean isAutoCloneEnabled;
    public boolean isLocked;
    public boolean isTransformationRequired;
    public boolean onlyRetrieveFromCache;

    @Nullable
    public Drawable placeholderDrawable;
    public int placeholderId;

    @Nullable
    public Resources.Theme theme;
    public boolean useAnimationPool;
    public boolean useUnlimitedSourceGeneratorsPool;
    public float sizeMultiplier = 1.0f;

    @NonNull
    public C0J2 diskCacheStrategy = C0J2.A00;

    @NonNull
    public C0Hw priority = C0Hw.NORMAL;
    public boolean isCacheable = true;
    public int overrideHeight = -1;
    public int overrideWidth = -1;

    @NonNull
    public C0IV signature = new C0IV() { // from class: X.0rV
        @Override // kotlin.C0IV
        public final void A9m(@NonNull MessageDigest messageDigest) {
        }

        public final String toString() {
            return "EmptySignature";
        }
    };
    public boolean isTransformationAllowed = true;

    @NonNull
    public C06160ua options = new C06160ua();

    @NonNull
    public Map<Class<?>, C0uY<?>> transformations = new C0L7();

    @NonNull
    public Class<?> resourceClass = Object.class;
    public boolean isScaleOnlyOrNoTransform = true;

    private T self() {
        return this;
    }

    @NonNull
    public T lock() {
        this.isLocked = true;
        return this;
    }

    @NonNull
    @CheckResult
    public T optionalTransform(@NonNull C0uY<Bitmap> c0uY) {
        return transform(c0uY, false);
    }

    @NonNull
    @CheckResult
    public T transform(@NonNull C0uY<Bitmap>... c0uYArr) {
        C0uY<Bitmap> c0uY;
        int length = c0uYArr.length;
        if (length > 1) {
            c0uY = new C0N5<>(c0uYArr);
        } else {
            if (length != 1) {
                selfOrThrowIfLocked();
                return this;
            }
            c0uY = c0uYArr[0];
        }
        return transform(c0uY, true);
    }

    private boolean isSet(int i) {
        return AnonymousClass001.A1O(this.fields & i);
    }

    @NonNull
    private T selfOrThrowIfLocked() {
        if (this.isLocked) {
            throw AnonymousClass001.A0N("You cannot modify locked T, consider clone()");
        }
        return this;
    }

    @NonNull
    @CheckResult
    public T apply(@NonNull C0Ks<?> c0Ks) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().apply(c0Ks);
        }
        int i = c0Ks.fields;
        if ((i & 2) != 0) {
            this.sizeMultiplier = c0Ks.sizeMultiplier;
        }
        if ((262144 & i) != 0) {
            this.useUnlimitedSourceGeneratorsPool = c0Ks.useUnlimitedSourceGeneratorsPool;
        }
        if ((1048576 & i) != 0) {
            this.useAnimationPool = c0Ks.useAnimationPool;
        }
        if ((i & 4) != 0) {
            this.diskCacheStrategy = c0Ks.diskCacheStrategy;
        }
        if ((i & 8) != 0) {
            this.priority = c0Ks.priority;
        }
        if (AnonymousClass001.A1O(i & 16)) {
            this.errorPlaceholder = c0Ks.errorPlaceholder;
            this.errorId = 0;
            this.fields &= -33;
        }
        if (AnonymousClass001.A1O(c0Ks.fields & 32)) {
            this.errorId = c0Ks.errorId;
            this.errorPlaceholder = null;
            this.fields &= -17;
        }
        if ((c0Ks.fields & 64) != 0) {
            this.placeholderDrawable = c0Ks.placeholderDrawable;
            this.placeholderId = 0;
            this.fields &= -129;
        }
        if ((c0Ks.fields & 128) != 0) {
            this.placeholderId = c0Ks.placeholderId;
            this.placeholderDrawable = null;
            this.fields &= -65;
        }
        int i2 = c0Ks.fields;
        if ((256 & i2) != 0) {
            this.isCacheable = c0Ks.isCacheable;
        }
        if ((512 & i2) != 0) {
            this.overrideWidth = c0Ks.overrideWidth;
            this.overrideHeight = c0Ks.overrideHeight;
        }
        if ((1024 & i2) != 0) {
            this.signature = c0Ks.signature;
        }
        if ((4096 & i2) != 0) {
            this.resourceClass = c0Ks.resourceClass;
        }
        if ((i2 & 8192) != 0) {
            this.fallbackDrawable = c0Ks.fallbackDrawable;
            this.fallbackId = 0;
            this.fields &= -16385;
        }
        if ((c0Ks.fields & 16384) != 0) {
            this.fallbackId = c0Ks.fallbackId;
            this.fallbackDrawable = null;
            this.fields &= -8193;
        }
        int i3 = c0Ks.fields;
        if ((32768 & i3) != 0) {
            this.theme = c0Ks.theme;
        }
        if ((65536 & i3) != 0) {
            this.isTransformationAllowed = c0Ks.isTransformationAllowed;
        }
        if ((131072 & i3) != 0) {
            this.isTransformationRequired = c0Ks.isTransformationRequired;
        }
        if ((i3 & 2048) != 0) {
            this.transformations.putAll(c0Ks.transformations);
            this.isScaleOnlyOrNoTransform = c0Ks.isScaleOnlyOrNoTransform;
        }
        if ((c0Ks.fields & 524288) != 0) {
            this.onlyRetrieveFromCache = c0Ks.onlyRetrieveFromCache;
        }
        if (!this.isTransformationAllowed) {
            this.transformations.clear();
            int i4 = this.fields & (-2049);
            this.fields = i4;
            this.isTransformationRequired = false;
            this.fields = i4 & (-131073);
            this.isScaleOnlyOrNoTransform = true;
        }
        this.fields |= c0Ks.fields;
        this.options.A00.A09(c0Ks.options.A00);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    public T autoClone() {
        if (this.isLocked && !this.isAutoCloneEnabled) {
            throw AnonymousClass001.A0N("You cannot auto lock an already locked options object, try clone() first");
        }
        this.isAutoCloneEnabled = true;
        this.isLocked = true;
        return this;
    }

    @NonNull
    @CheckResult
    public T centerCrop() {
        return transform(C0K8.A02, new CenterCrop());
    }

    @NonNull
    @CheckResult
    public T centerInside() {
        T transform = transform(C0K8.A01, new CenterInside());
        transform.isScaleOnlyOrNoTransform = true;
        return transform;
    }

    @NonNull
    @CheckResult
    public T circleCrop() {
        return transform(C0K8.A01, new C08P());
    }

    @NonNull
    @CheckResult
    public T decode(@NonNull Class<?> cls) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().decode(cls);
        }
        C0LR.A01(cls);
        this.resourceClass = cls;
        this.fields |= 4096;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T disallowHardwareConfig() {
        return set(C0KA.A05, false);
    }

    @NonNull
    @CheckResult
    public T diskCacheStrategy(@NonNull C0J2 c0j2) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().diskCacheStrategy(c0j2);
        }
        C0LR.A01(c0j2);
        this.diskCacheStrategy = c0j2;
        this.fields |= 4;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T dontAnimate() {
        return set(C0KU.A01, true);
    }

    @NonNull
    @CheckResult
    public T dontTransform() {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().dontTransform();
        }
        this.transformations.clear();
        int i = this.fields & (-2049);
        this.fields = i;
        this.isTransformationRequired = false;
        int i2 = i & (-131073);
        this.fields = i2;
        this.isTransformationAllowed = false;
        this.fields = i2 | 65536;
        this.isScaleOnlyOrNoTransform = true;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T downsample(@NonNull C0K8 c0k8) {
        C0IX c0ix = C0K8.A00;
        C0LR.A01(c0k8);
        return set(c0ix, c0k8);
    }

    @NonNull
    @CheckResult
    public T encodeFormat(@NonNull Bitmap.CompressFormat compressFormat) {
        C0IX c0ix = C0MR.A01;
        C0LR.A01(compressFormat);
        return set(c0ix, compressFormat);
    }

    @NonNull
    @CheckResult
    public T encodeQuality(@IntRange(from = 0, to = 100) int i) {
        return set(C0MR.A02, Integer.valueOf(i));
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof C0Ks)) {
            return false;
        }
        C0Ks c0Ks = (C0Ks) obj;
        if (Float.compare(c0Ks.sizeMultiplier, this.sizeMultiplier) != 0 || this.errorId != c0Ks.errorId) {
            return false;
        }
        Drawable drawable = this.errorPlaceholder;
        Drawable drawable2 = c0Ks.errorPlaceholder;
        if (!(drawable == null ? AnonymousClass001.A1X(drawable2) : drawable.equals(drawable2)) || this.placeholderId != c0Ks.placeholderId) {
            return false;
        }
        Drawable drawable3 = this.placeholderDrawable;
        Drawable drawable4 = c0Ks.placeholderDrawable;
        if (!(drawable3 == null ? AnonymousClass001.A1X(drawable4) : drawable3.equals(drawable4)) || this.fallbackId != c0Ks.fallbackId) {
            return false;
        }
        Drawable drawable5 = this.fallbackDrawable;
        Drawable drawable6 = c0Ks.fallbackDrawable;
        if (!(drawable5 == null ? AnonymousClass001.A1X(drawable6) : drawable5.equals(drawable6)) || this.isCacheable != c0Ks.isCacheable || this.overrideHeight != c0Ks.overrideHeight || this.overrideWidth != c0Ks.overrideWidth || this.isTransformationRequired != c0Ks.isTransformationRequired || this.isTransformationAllowed != c0Ks.isTransformationAllowed || this.useUnlimitedSourceGeneratorsPool != c0Ks.useUnlimitedSourceGeneratorsPool || this.onlyRetrieveFromCache != c0Ks.onlyRetrieveFromCache || !this.diskCacheStrategy.equals(c0Ks.diskCacheStrategy) || this.priority != c0Ks.priority || !this.options.equals(c0Ks.options) || !this.transformations.equals(c0Ks.transformations) || !this.resourceClass.equals(c0Ks.resourceClass)) {
            return false;
        }
        C0IV c0iv = this.signature;
        C0IV c0iv2 = c0Ks.signature;
        if (!(c0iv == null ? AnonymousClass001.A1X(c0iv2) : c0iv.equals(c0iv2))) {
            return false;
        }
        Resources.Theme theme = this.theme;
        Resources.Theme theme2 = c0Ks.theme;
        return theme == null ? AnonymousClass001.A1X(theme2) : theme.equals(theme2);
    }

    @NonNull
    @CheckResult
    public T error(@DrawableRes int i) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().error(i);
        }
        this.errorId = i;
        int i2 = this.fields | 32;
        this.fields = i2;
        this.errorPlaceholder = null;
        this.fields = i2 & (-17);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T fallback(@DrawableRes int i) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().fallback(i);
        }
        this.fallbackId = i;
        int i2 = this.fields | 16384;
        this.fields = i2;
        this.fallbackDrawable = null;
        this.fields = i2 & (-8193);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T fitCenter() {
        T transform = transform(C0K8.A04, new FitCenter());
        transform.isScaleOnlyOrNoTransform = true;
        return transform;
    }

    @NonNull
    @CheckResult
    public T frame(@IntRange(from = 0) long j) {
        return set(C0s6.A04, Long.valueOf(j));
    }

    public int hashCode() {
        int floatToIntBits = ((((((((((((((((((((((((((((((((((((((527 + Float.floatToIntBits(this.sizeMultiplier)) * 31) + this.errorId) * 31) + AnonymousClass001.A03(this.errorPlaceholder)) * 31) + this.placeholderId) * 31) + AnonymousClass001.A03(this.placeholderDrawable)) * 31) + this.fallbackId) * 31) + AnonymousClass001.A03(this.fallbackDrawable)) * 31) + (this.isCacheable ? 1 : 0)) * 31) + this.overrideHeight) * 31) + this.overrideWidth) * 31) + (this.isTransformationRequired ? 1 : 0)) * 31) + (this.isTransformationAllowed ? 1 : 0)) * 31) + (this.useUnlimitedSourceGeneratorsPool ? 1 : 0)) * 31) + (this.onlyRetrieveFromCache ? 1 : 0)) * 31) + AnonymousClass001.A03(this.diskCacheStrategy)) * 31) + AnonymousClass001.A03(this.priority)) * 31) + AnonymousClass001.A03(this.options)) * 31) + AnonymousClass001.A03(this.transformations)) * 31) + AnonymousClass001.A03(this.resourceClass)) * 31) + AnonymousClass001.A03(this.signature);
        return (floatToIntBits * 31) + AnonymousClass001.A03(this.theme);
    }

    public final boolean isDiskCacheStrategySet() {
        return AnonymousClass001.A1O(this.fields & 4);
    }

    public final boolean isPrioritySet() {
        return AnonymousClass001.A1O(this.fields & 8);
    }

    public final boolean isSkipMemoryCacheSet() {
        return AnonymousClass001.A1O(this.fields & 256);
    }

    public final boolean isTransformationSet() {
        return AnonymousClass001.A1O(this.fields & 2048);
    }

    public final boolean isValidOverride() {
        return C0LU.A05(this.overrideWidth, this.overrideHeight);
    }

    @NonNull
    @CheckResult
    public T onlyRetrieveFromCache(boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().onlyRetrieveFromCache(z);
        }
        this.onlyRetrieveFromCache = z;
        this.fields |= 524288;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T optionalCenterCrop() {
        return optionalTransform(C0K8.A02, new CenterCrop());
    }

    @NonNull
    @CheckResult
    public T optionalCenterInside() {
        T optionalTransform = optionalTransform(C0K8.A01, new CenterInside());
        optionalTransform.isScaleOnlyOrNoTransform = true;
        return optionalTransform;
    }

    @NonNull
    @CheckResult
    public T optionalCircleCrop() {
        return optionalTransform(C0K8.A02, new C08P());
    }

    @NonNull
    @CheckResult
    public T optionalFitCenter() {
        T optionalTransform = optionalTransform(C0K8.A04, new FitCenter());
        optionalTransform.isScaleOnlyOrNoTransform = true;
        return optionalTransform;
    }

    @NonNull
    @CheckResult
    public T placeholder(@DrawableRes int i) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().placeholder(i);
        }
        this.placeholderId = i;
        int i2 = this.fields | 128;
        this.fields = i2;
        this.placeholderDrawable = null;
        this.fields = i2 & (-65);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T priority(@NonNull C0Hw c0Hw) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().priority(c0Hw);
        }
        C0LR.A01(c0Hw);
        this.priority = c0Hw;
        this.fields |= 8;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public <Y> T set(@NonNull C0IX<Y> c0ix, @NonNull Y y) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().set(c0ix, y);
        }
        C0LR.A01(c0ix);
        C0LR.A01(y);
        this.options.A00.put(c0ix, y);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T signature(@NonNull C0IV c0iv) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().signature(c0iv);
        }
        C0LR.A01(c0iv);
        this.signature = c0iv;
        this.fields |= 1024;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T sizeMultiplier(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().sizeMultiplier(f);
        }
        if (f < Utils.MEMORY_PRESSURE_0 || f > 1.0f) {
            throw AnonymousClass001.A0M("sizeMultiplier must be between 0 and 1");
        }
        this.sizeMultiplier = f;
        this.fields |= 2;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T skipMemoryCache(boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().skipMemoryCache(true);
        }
        this.isCacheable = !z;
        this.fields |= 256;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T theme(@Nullable Resources.Theme theme) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().theme(theme);
        }
        this.theme = theme;
        this.fields |= THEME;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T timeout(@IntRange(from = 0) int i) {
        return set(C05810sm.A01, Integer.valueOf(i));
    }

    @NonNull
    @CheckResult
    @java.lang.Deprecated
    public T transforms(@NonNull C0uY<Bitmap>... c0uYArr) {
        return transform((C0uY<Bitmap>) new C0N5(c0uYArr), true);
    }

    @NonNull
    @CheckResult
    public T useAnimationPool(boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().useAnimationPool(z);
        }
        this.useAnimationPool = z;
        this.fields |= 1048576;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T useUnlimitedSourceGeneratorsPool(boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().useUnlimitedSourceGeneratorsPool(z);
        }
        this.useUnlimitedSourceGeneratorsPool = z;
        this.fields |= 262144;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    private T optionalScaleOnlyTransform(@NonNull C0K8 c0k8, @NonNull C0uY<Bitmap> c0uY) {
        T optionalTransform = optionalTransform(c0k8, c0uY);
        optionalTransform.isScaleOnlyOrNoTransform = true;
        return optionalTransform;
    }

    @NonNull
    private T scaleOnlyTransform(@NonNull C0K8 c0k8, @NonNull C0uY<Bitmap> c0uY) {
        T transform = transform(c0k8, c0uY);
        transform.isScaleOnlyOrNoTransform = true;
        return transform;
    }

    @Override // 
    @CheckResult
    /* renamed from: clone, reason: merged with bridge method [inline-methods] */
    public T mo0clone() {
        try {
            T t = (T) super.clone();
            C06160ua c06160ua = new C06160ua();
            t.options = c06160ua;
            c06160ua.A00.A09(this.options.A00);
            C0L7 c0l7 = new C0L7();
            t.transformations = c0l7;
            c0l7.putAll(this.transformations);
            t.isLocked = false;
            t.isAutoCloneEnabled = false;
            return t;
        } catch (CloneNotSupportedException e) {
            throw new RuntimeException(e);
        }
    }

    @NonNull
    @CheckResult
    public T format(@NonNull C0IM c0im) {
        C0LR.A01(c0im);
        return (T) set(C0KA.A06, c0im).set(C0KU.A00, c0im);
    }

    @NonNull
    public final C0J2 getDiskCacheStrategy() {
        return this.diskCacheStrategy;
    }

    public final int getErrorId() {
        return this.errorId;
    }

    @Nullable
    public final Drawable getErrorPlaceholder() {
        return this.errorPlaceholder;
    }

    @Nullable
    public final Drawable getFallbackDrawable() {
        return this.fallbackDrawable;
    }

    public final int getFallbackId() {
        return this.fallbackId;
    }

    public final boolean getOnlyRetrieveFromCache() {
        return this.onlyRetrieveFromCache;
    }

    @NonNull
    public final C06160ua getOptions() {
        return this.options;
    }

    public final int getOverrideHeight() {
        return this.overrideHeight;
    }

    public final int getOverrideWidth() {
        return this.overrideWidth;
    }

    @Nullable
    public final Drawable getPlaceholderDrawable() {
        return this.placeholderDrawable;
    }

    public final int getPlaceholderId() {
        return this.placeholderId;
    }

    @NonNull
    public final C0Hw getPriority() {
        return this.priority;
    }

    @NonNull
    public final Class<?> getResourceClass() {
        return this.resourceClass;
    }

    @NonNull
    public final C0IV getSignature() {
        return this.signature;
    }

    public final float getSizeMultiplier() {
        return this.sizeMultiplier;
    }

    @Nullable
    public final Resources.Theme getTheme() {
        return this.theme;
    }

    @NonNull
    public final Map<Class<?>, C0uY<?>> getTransformations() {
        return this.transformations;
    }

    public final boolean getUseAnimationPool() {
        return this.useAnimationPool;
    }

    public final boolean getUseUnlimitedSourceGeneratorsPool() {
        return this.useUnlimitedSourceGeneratorsPool;
    }

    public boolean isAutoCloneEnabled() {
        return this.isAutoCloneEnabled;
    }

    public final boolean isLocked() {
        return this.isLocked;
    }

    public final boolean isMemoryCacheable() {
        return this.isCacheable;
    }

    public boolean isScaleOnlyOrNoTransform() {
        return this.isScaleOnlyOrNoTransform;
    }

    public final boolean isTransformationAllowed() {
        return this.isTransformationAllowed;
    }

    public final boolean isTransformationRequired() {
        return this.isTransformationRequired;
    }

    @NonNull
    @CheckResult
    public T override(int i) {
        return override(i, i);
    }

    public static boolean isSet(int i, int i2) {
        return AnonymousClass001.A1O(i & i2);
    }

    @NonNull
    private T scaleOnlyTransform(@NonNull C0K8 c0k8, @NonNull C0uY<Bitmap> c0uY, boolean z) {
        T optionalTransform;
        if (z) {
            optionalTransform = transform(c0k8, c0uY);
        } else {
            optionalTransform = optionalTransform(c0k8, c0uY);
        }
        optionalTransform.isScaleOnlyOrNoTransform = true;
        return optionalTransform;
    }

    @NonNull
    @CheckResult
    public T error(@Nullable Drawable drawable) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().error(drawable);
        }
        this.errorPlaceholder = drawable;
        int i = this.fields | 16;
        this.fields = i;
        this.errorId = 0;
        this.fields = i & (-33);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T fallback(@Nullable Drawable drawable) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().fallback(drawable);
        }
        this.fallbackDrawable = drawable;
        int i = this.fields | 8192;
        this.fields = i;
        this.fallbackId = 0;
        this.fields = i & (-16385);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    public final T optionalTransform(@NonNull C0K8 c0k8, @NonNull C0uY<Bitmap> c0uY) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().optionalTransform(c0k8, c0uY);
        }
        downsample(c0k8);
        return transform(c0uY, false);
    }

    @NonNull
    @CheckResult
    public T override(int i, int i2) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().override(i, i2);
        }
        this.overrideWidth = i;
        this.overrideHeight = i2;
        this.fields |= 512;
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public T placeholder(@Nullable Drawable drawable) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().placeholder(drawable);
        }
        this.placeholderDrawable = drawable;
        int i = this.fields | 64;
        this.fields = i;
        this.placeholderId = 0;
        this.fields = i & (-129);
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    public <Y> T transform(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY, boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().transform(cls, c0uY, z);
        }
        C0LR.A01(cls);
        C0LR.A01(c0uY);
        this.transformations.put(cls, c0uY);
        int i = this.fields | 2048;
        this.fields = i;
        this.isTransformationAllowed = true;
        int i2 = i | 65536;
        this.fields = i2;
        this.isScaleOnlyOrNoTransform = false;
        if (z) {
            this.fields = i2 | 131072;
            this.isTransformationRequired = true;
        }
        selfOrThrowIfLocked();
        return this;
    }

    @NonNull
    @CheckResult
    public <Y> T optionalTransform(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return transform(cls, c0uY, false);
    }

    @NonNull
    @CheckResult
    public final T transform(@NonNull C0K8 c0k8, @NonNull C0uY<Bitmap> c0uY) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().transform(c0k8, c0uY);
        }
        downsample(c0k8);
        return transform(c0uY, true);
    }

    @NonNull
    @CheckResult
    public T transform(@NonNull C0uY<Bitmap> c0uY) {
        return transform(c0uY, true);
    }

    @NonNull
    @CheckResult
    public <Y> T transform(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return transform(cls, c0uY, true);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    public T transform(@NonNull final C0uY<Bitmap> c0uY, final boolean z) {
        if (this.isAutoCloneEnabled) {
            return (T) mo0clone().transform(c0uY, z);
        }
        C0uY c0uY2 = new C0uY<Drawable>(c0uY, z) { // from class: X.0MN
            public final C0uY<Bitmap> A00;
            public final boolean A01;

            @Override // kotlin.C0IV
            public final void A9m(@NonNull MessageDigest messageDigest) {
                this.A00.A9m(messageDigest);
            }

            @Override // kotlin.C0IV
            public final boolean equals(Object obj) {
                if (obj instanceof C0MN) {
                    return this.A00.equals(((C0MN) obj).A00);
                }
                return false;
            }

            @Override // kotlin.C0IV
            public final int hashCode() {
                return this.A00.hashCode();
            }

            {
                this.A00 = c0uY;
                this.A01 = z;
            }

            @Override // kotlin.C0uY
            @NonNull
            public final C0JH<Drawable> A9a(@NonNull Context context, @NonNull C0JH<Drawable> c0jh, int i, int i2) {
                C0JM c0jm = ComponentCallbacks2C01670Ho.A01(context).A02;
                Drawable drawable = c0jh.get();
                C0JH<Bitmap> A00 = C0KB.A00(drawable, c0jm, i, i2);
                if (A00 == null) {
                    if (this.A01) {
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" to a Bitmap", AnonymousClass001.A0h(drawable, "Unable to convert ")));
                    }
                    return c0jh;
                }
                C0JH<Bitmap> A9a = this.A00.A9a(context, A00, i, i2);
                if (!A9a.equals(A00)) {
                    return new C0sK(context.getResources(), A9a);
                }
                A9a.A7j();
                return c0jh;
            }
        };
        transform(Bitmap.class, c0uY, z);
        transform(Drawable.class, c0uY2, z);
        transform(BitmapDrawable.class, c0uY2, z);
        transform(C05650rw.class, new C0uY<C05650rw>(c0uY) { // from class: X.0Lw
            public final C0uY<Bitmap> A00;

            @Override // kotlin.C0IV
            public final void A9m(@NonNull MessageDigest messageDigest) {
                this.A00.A9m(messageDigest);
            }

            @Override // kotlin.C0IV
            public final boolean equals(Object obj) {
                if (obj instanceof C02430Lw) {
                    return this.A00.equals(((C02430Lw) obj).A00);
                }
                return false;
            }

            @Override // kotlin.C0IV
            public final int hashCode() {
                return this.A00.hashCode();
            }

            {
                C0LR.A01(c0uY);
                this.A00 = c0uY;
            }

            @Override // kotlin.C0uY
            @NonNull
            public final C0JH<C05650rw> A9a(@NonNull Context context, @NonNull C0JH<C05650rw> c0jh, int i, int i2) {
                C05650rw c05650rw = c0jh.get();
                C0JM c0jm = ComponentCallbacks2C01670Ho.A01(context).A02;
                C0KT c0kt = c05650rw.A09.A00;
                C0JH<Bitmap> c0sZ = new C0sZ(c0kt.A03, c0jm);
                C0uY<Bitmap> c0uY3 = this.A00;
                C0JH<Bitmap> A9a = c0uY3.A9a(context, c0sZ, i, i2);
                if (!c0sZ.equals(A9a)) {
                    c0sZ.A7j();
                }
                c0kt.A01(A9a.get(), c0uY3);
                return c0jh;
            }
        }, z);
        selfOrThrowIfLocked();
        return this;
    }
}
