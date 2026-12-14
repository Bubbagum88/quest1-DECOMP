package com.oculus.common.socialtablet.config;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import androidx.annotation.CheckResult;
import androidx.annotation.DrawableRes;
import androidx.annotation.FloatRange;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RawRes;
import java.io.File;
import java.net.URL;
import kotlin.C06250uk;
import kotlin.C0Hw;
import kotlin.C0I1;
import kotlin.C0IM;
import kotlin.C0IV;
import kotlin.C0IX;
import kotlin.C0J2;
import kotlin.C0K8;
import kotlin.C0Ks;
import kotlin.C0uY;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.ComponentCallbacks2C06230ui;
import kotlin.InterfaceC02390Kx;

/* loaded from: classes.dex */
public class GlideRequest<TranscodeType> extends C06250uk<TranscodeType> implements Cloneable {
    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> optionalTransform(@NonNull C0uY<Bitmap> c0uY) {
        return (GlideRequest) transform(c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> transform(@NonNull C0uY<Bitmap> c0uY) {
        return (GlideRequest) transform(c0uY, true);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<File> getDownloadOnlyRequest() {
        return (GlideRequest) super.apply((C0Ks<?>) C06250uk.DOWNLOAD_ONLY_OPTIONS);
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> apply(@NonNull C0Ks<?> c0Ks) {
        return (GlideRequest) super.apply(c0Ks);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> centerCrop() {
        return (GlideRequest) super.centerCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> centerInside() {
        return (GlideRequest) super.centerInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> circleCrop() {
        return (GlideRequest) super.circleCrop();
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public /* bridge */ /* synthetic */ C0Ks mo0clone() {
        return super.mo0clone();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> decode(@NonNull Class<?> cls) {
        return (GlideRequest) super.decode(cls);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> disallowHardwareConfig() {
        return (GlideRequest) super.disallowHardwareConfig();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> diskCacheStrategy(@NonNull C0J2 c0j2) {
        return (GlideRequest) super.diskCacheStrategy(c0j2);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> dontAnimate() {
        return (GlideRequest) super.dontAnimate();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> dontTransform() {
        return (GlideRequest) super.dontTransform();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> downsample(@NonNull C0K8 c0k8) {
        return (GlideRequest) super.downsample(c0k8);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> encodeFormat(@NonNull Bitmap.CompressFormat compressFormat) {
        return (GlideRequest) super.encodeFormat(compressFormat);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> encodeQuality(@IntRange(from = 0, to = 100) int i) {
        return (GlideRequest) super.encodeQuality(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> error(@DrawableRes int i) {
        return (GlideRequest) super.error(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> fallback(@DrawableRes int i) {
        return (GlideRequest) super.fallback(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> fitCenter() {
        return (GlideRequest) super.fitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> format(@NonNull C0IM c0im) {
        return (GlideRequest) super.format(c0im);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> frame(@IntRange(from = 0) long j) {
        return (GlideRequest) super.frame(j);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> onlyRetrieveFromCache(boolean z) {
        return (GlideRequest) super.onlyRetrieveFromCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> optionalCenterCrop() {
        return (GlideRequest) super.optionalCenterCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> optionalCenterInside() {
        return (GlideRequest) super.optionalCenterInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> optionalCircleCrop() {
        return (GlideRequest) super.optionalCircleCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> optionalFitCenter() {
        return (GlideRequest) super.optionalFitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> override(int i) {
        return (GlideRequest) override(i, i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> placeholder(@DrawableRes int i) {
        return (GlideRequest) super.placeholder(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> priority(@NonNull C0Hw c0Hw) {
        return (GlideRequest) super.priority(c0Hw);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public <Y> GlideRequest<TranscodeType> set(@NonNull C0IX<Y> c0ix, @NonNull Y y) {
        return (GlideRequest) super.set((C0IX<C0IX<Y>>) c0ix, (C0IX<Y>) y);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> signature(@NonNull C0IV c0iv) {
        return (GlideRequest) super.signature(c0iv);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> sizeMultiplier(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return (GlideRequest) super.sizeMultiplier(f);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> skipMemoryCache(boolean z) {
        return (GlideRequest) super.skipMemoryCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> theme(@Nullable Resources.Theme theme) {
        return (GlideRequest) super.theme(theme);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> timeout(@IntRange(from = 0) int i) {
        return (GlideRequest) super.timeout(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    @Deprecated
    public GlideRequest<TranscodeType> transforms(@NonNull C0uY<Bitmap>... c0uYArr) {
        return (GlideRequest) super.transforms(c0uYArr);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> useAnimationPool(boolean z) {
        return (GlideRequest) super.useAnimationPool(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> useUnlimitedSourceGeneratorsPool(boolean z) {
        return (GlideRequest) super.useUnlimitedSourceGeneratorsPool(z);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk addListener(@Nullable InterfaceC02390Kx interfaceC02390Kx) {
        super.addListener(interfaceC02390Kx);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk listener(@Nullable InterfaceC02390Kx interfaceC02390Kx) {
        super.listener(interfaceC02390Kx);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk thumbnail(float f) {
        super.thumbnail(f);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk transition(@NonNull C0I1 c0i1) {
        super.transition(c0i1);
        return this;
    }

    public GlideRequest(@NonNull ComponentCallbacks2C01670Ho componentCallbacks2C01670Ho, @NonNull ComponentCallbacks2C06230ui componentCallbacks2C06230ui, @NonNull Class<TranscodeType> cls, @NonNull Context context) {
        super(componentCallbacks2C01670Ho, componentCallbacks2C06230ui, cls, context);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo18load(@Nullable byte[] bArr) {
        return super.mo18load(bArr);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo18load(@Nullable byte[] bArr) {
        return super.mo18load(bArr);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<TranscodeType> mo18load(@Nullable byte[] bArr) {
        return (GlideRequest) super.mo18load(bArr);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo10load(@Nullable Bitmap bitmap) {
        return super.mo10load(bitmap);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo10load(@Nullable Bitmap bitmap) {
        return super.mo10load(bitmap);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<TranscodeType> mo10load(@Nullable Bitmap bitmap) {
        return (GlideRequest) super.mo10load(bitmap);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<TranscodeType> mo11load(@Nullable Drawable drawable) {
        return (GlideRequest) super.mo11load(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo11load(@Nullable Drawable drawable) {
        return super.mo11load(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo11load(@Nullable Drawable drawable) {
        return super.mo11load(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ C06250uk mo14load(@Nullable @DrawableRes @RawRes Integer num) {
        return super.mo14load(num);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo14load(@Nullable @DrawableRes @RawRes Integer num) {
        return super.mo14load(num);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public GlideRequest<TranscodeType> mo14load(@Nullable @DrawableRes @RawRes Integer num) {
        return (GlideRequest) super.mo14load(num);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk load(@Nullable Uri uri) {
        super.load(uri);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> load(@Nullable Uri uri) {
        super.load(uri);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo12load(@Nullable Uri uri) {
        super.load(uri);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk load(@Nullable File file) {
        super.load(file);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> load(@Nullable File file) {
        super.load(file);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo13load(@Nullable File file) {
        super.load(file);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk load(@Nullable Object obj) {
        super.load(obj);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> load(@Nullable Object obj) {
        super.load(obj);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo15load(@Nullable Object obj) {
        super.load(obj);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk load(@Nullable String str) {
        super.load(str);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> load(@Nullable String str) {
        super.load(str);
        return this;
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo16load(@Nullable String str) {
        super.load(str);
        return this;
    }

    @Override // kotlin.C06250uk
    @CheckResult
    @Deprecated
    public /* bridge */ /* synthetic */ C06250uk load(@Nullable URL url) {
        super.load(url);
        return this;
    }

    @Override // kotlin.C06250uk
    @CheckResult
    @Deprecated
    public GlideRequest<TranscodeType> load(@Nullable URL url) {
        super.load(url);
        return this;
    }

    @Override // kotlin.C06250uk
    @CheckResult
    @Deprecated
    /* renamed from: load */
    public /* bridge */ /* synthetic */ Object mo17load(@Nullable URL url) {
        super.load(url);
        return this;
    }

    public GlideRequest(@NonNull Class<TranscodeType> cls, @NonNull C06250uk<?> c06250uk) {
        super(cls, c06250uk);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> addListener(@Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx) {
        super.addListener((InterfaceC02390Kx) interfaceC02390Kx);
        return this;
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks apply(@NonNull C0Ks c0Ks) {
        return super.apply((C0Ks<?>) c0Ks);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks centerCrop() {
        return super.centerCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks centerInside() {
        return super.centerInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks circleCrop() {
        return super.circleCrop();
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public /* bridge */ /* synthetic */ C06250uk mo0clone() {
        return super.mo0clone();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks decode(@NonNull Class cls) {
        return super.decode((Class<?>) cls);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks disallowHardwareConfig() {
        return super.disallowHardwareConfig();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks diskCacheStrategy(@NonNull C0J2 c0j2) {
        return super.diskCacheStrategy(c0j2);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks dontAnimate() {
        return super.dontAnimate();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks dontTransform() {
        return super.dontTransform();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks downsample(@NonNull C0K8 c0k8) {
        return super.downsample(c0k8);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks encodeFormat(@NonNull Bitmap.CompressFormat compressFormat) {
        return super.encodeFormat(compressFormat);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks encodeQuality(@IntRange(from = 0, to = 100) int i) {
        return super.encodeQuality(i);
    }

    @Override // kotlin.C06250uk
    @NonNull
    public /* bridge */ /* synthetic */ C06250uk error(@Nullable C06250uk c06250uk) {
        this.errorBuilder = c06250uk;
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks fallback(@DrawableRes int i) {
        return super.fallback(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks fitCenter() {
        return super.fitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks format(@NonNull C0IM c0im) {
        return super.format(c0im);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks frame(@IntRange(from = 0) long j) {
        return super.frame(j);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> listener(@Nullable InterfaceC02390Kx<TranscodeType> interfaceC02390Kx) {
        super.listener((InterfaceC02390Kx) interfaceC02390Kx);
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks onlyRetrieveFromCache(boolean z) {
        return super.onlyRetrieveFromCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalCenterCrop() {
        return super.optionalCenterCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalCenterInside() {
        return super.optionalCenterInside();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalCircleCrop() {
        return super.optionalCircleCrop();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalFitCenter() {
        return super.optionalFitCenter();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public <Y> GlideRequest<TranscodeType> optionalTransform(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return (GlideRequest) transform(cls, c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> override(int i, int i2) {
        return (GlideRequest) super.override(i, i2);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks placeholder(@DrawableRes int i) {
        return super.placeholder(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks priority(@NonNull C0Hw c0Hw) {
        return super.priority(c0Hw);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks set(@NonNull C0IX c0ix, @NonNull Object obj) {
        return super.set((C0IX<C0IX>) c0ix, (C0IX) obj);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks signature(@NonNull C0IV c0iv) {
        return super.signature(c0iv);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks sizeMultiplier(@FloatRange(from = 0.0d, to = 1.0d) float f) {
        return super.sizeMultiplier(f);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks skipMemoryCache(boolean z) {
        return super.skipMemoryCache(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks theme(@Nullable Resources.Theme theme) {
        return super.theme(theme);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk thumbnail(@Nullable C06250uk c06250uk) {
        this.thumbnailBuilder = c06250uk;
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks timeout(@IntRange(from = 0) int i) {
        return super.timeout(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public <Y> GlideRequest<TranscodeType> transform(@NonNull Class<Y> cls, @NonNull C0uY<Y> c0uY) {
        return (GlideRequest) transform(cls, c0uY, true);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    @Deprecated
    public /* bridge */ /* synthetic */ C0Ks transforms(@NonNull C0uY[] c0uYArr) {
        return super.transforms((C0uY<Bitmap>[]) c0uYArr);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> transition(@NonNull C0I1<?, ? super TranscodeType> c0i1) {
        super.transition((C0I1) c0i1);
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks useAnimationPool(boolean z) {
        return super.useAnimationPool(z);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks useUnlimitedSourceGeneratorsPool(boolean z) {
        return super.useUnlimitedSourceGeneratorsPool(z);
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk apply(@NonNull C0Ks c0Ks) {
        return super.apply((C0Ks<?>) c0Ks);
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public /* bridge */ /* synthetic */ Object mo0clone() throws CloneNotSupportedException {
        return super.mo0clone();
    }

    @Override // kotlin.C06250uk
    @NonNull
    public GlideRequest<TranscodeType> error(@Nullable C06250uk<TranscodeType> c06250uk) {
        this.errorBuilder = c06250uk;
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks fallback(@Nullable Drawable drawable) {
        return super.fallback(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalTransform(@NonNull Class cls, @NonNull C0uY c0uY) {
        return transform(cls, c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks override(int i, int i2) {
        return super.override(i, i2);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks placeholder(@Nullable Drawable drawable) {
        return super.placeholder(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> thumbnail(@Nullable C06250uk<TranscodeType> c06250uk) {
        this.thumbnailBuilder = c06250uk;
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks transform(@NonNull Class cls, @NonNull C0uY c0uY) {
        return transform(cls, c0uY, true);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks error(@DrawableRes int i) {
        return super.error(i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> fallback(@Nullable Drawable drawable) {
        return (GlideRequest) super.fallback(drawable);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks optionalTransform(@NonNull C0uY c0uY) {
        return transform((C0uY<Bitmap>) c0uY, false);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks override(int i) {
        return override(i, i);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> placeholder(@Nullable Drawable drawable) {
        return (GlideRequest) super.placeholder(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> thumbnail(float f) {
        super.thumbnail(f);
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks transform(@NonNull C0uY c0uY) {
        return transform((C0uY<Bitmap>) c0uY, true);
    }

    @Override // kotlin.C06250uk, kotlin.C0Ks
    @CheckResult
    /* renamed from: clone */
    public GlideRequest<TranscodeType> mo0clone() {
        return (GlideRequest) super.mo0clone();
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks error(@Nullable Drawable drawable) {
        return super.error(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @SafeVarargs
    @CheckResult
    public final GlideRequest<TranscodeType> thumbnail(@Nullable C06250uk<TranscodeType>... c06250ukArr) {
        super.thumbnail((C06250uk[]) c06250ukArr);
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public /* bridge */ /* synthetic */ C0Ks transform(@NonNull C0uY[] c0uYArr) {
        return super.transform((C0uY<Bitmap>[]) c0uYArr);
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> error(@Nullable Drawable drawable) {
        return (GlideRequest) super.error(drawable);
    }

    @Override // kotlin.C06250uk
    @NonNull
    @SafeVarargs
    @CheckResult
    public /* bridge */ /* synthetic */ C06250uk thumbnail(@Nullable C06250uk[] c06250ukArr) {
        super.thumbnail(c06250ukArr);
        return this;
    }

    @Override // kotlin.C0Ks
    @NonNull
    @CheckResult
    public GlideRequest<TranscodeType> transform(@NonNull C0uY<Bitmap>... c0uYArr) {
        return (GlideRequest) super.transform(c0uYArr);
    }
}
