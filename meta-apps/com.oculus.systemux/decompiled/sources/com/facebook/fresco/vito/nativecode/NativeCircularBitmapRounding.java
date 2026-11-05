package com.facebook.fresco.vito.nativecode;

import com.facebook.common.internal.Supplier;
import com.facebook.fresco.vito.core.impl.ImagePipelineUtilsImpl;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.ImageDecodeOptionsBuilder;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: NativeCircularBitmapRounding.kt */
@Metadata
/* loaded from: classes.dex */
public final class NativeCircularBitmapRounding implements ImagePipelineUtilsImpl.CircularBitmapRounding {

    @NotNull
    private final Lazy circularImageDecodeOptions$delegate;

    @NotNull
    private final Lazy circularImageDecodeOptionsAntiAliased$delegate;

    @NotNull
    private final Supplier<Boolean> useFastNativeRounding;

    public NativeCircularBitmapRounding(@NotNull Supplier<Boolean> useFastNativeRounding) {
        Intrinsics.checkNotNullParameter(useFastNativeRounding, "useFastNativeRounding");
        this.useFastNativeRounding = useFastNativeRounding;
        this.circularImageDecodeOptions$delegate = LazyKt.lazy(new Function0<ImageDecodeOptions>() { // from class: com.facebook.fresco.vito.nativecode.NativeCircularBitmapRounding$circularImageDecodeOptions$2
            {
                super(0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // kotlin.jvm.functions.Function0
            public final ImageDecodeOptions invoke() {
                ImageDecodeOptionsBuilder imageDecodeOptionsBuilderNewBuilder = ImageDecodeOptions.newBuilder();
                Object obj = this.this$0.useFastNativeRounding.get();
                Intrinsics.checkNotNullExpressionValue(obj, "useFastNativeRounding.get()");
                return imageDecodeOptionsBuilderNewBuilder.setBitmapTransformation(new CircularBitmapTransformation(false, ((Boolean) obj).booleanValue())).build();
            }
        });
        this.circularImageDecodeOptionsAntiAliased$delegate = LazyKt.lazy(new Function0<ImageDecodeOptions>() { // from class: com.facebook.fresco.vito.nativecode.NativeCircularBitmapRounding$circularImageDecodeOptionsAntiAliased$2
            {
                super(0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // kotlin.jvm.functions.Function0
            public final ImageDecodeOptions invoke() {
                ImageDecodeOptionsBuilder imageDecodeOptionsBuilderNewBuilder = ImageDecodeOptions.newBuilder();
                Object obj = this.this$0.useFastNativeRounding.get();
                Intrinsics.checkNotNullExpressionValue(obj, "useFastNativeRounding.get()");
                return imageDecodeOptionsBuilderNewBuilder.setBitmapTransformation(new CircularBitmapTransformation(true, ((Boolean) obj).booleanValue())).build();
            }
        });
    }

    private final ImageDecodeOptions getCircularImageDecodeOptions() {
        Object value = this.circularImageDecodeOptions$delegate.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "<get-circularImageDecodeOptions>(...)");
        return (ImageDecodeOptions) value;
    }

    private final ImageDecodeOptions getCircularImageDecodeOptionsAntiAliased() {
        Object value = this.circularImageDecodeOptionsAntiAliased$delegate.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "<get-circularImageDecodeOptionsAntiAliased>(...)");
        return (ImageDecodeOptions) value;
    }

    @Override // com.facebook.fresco.vito.core.impl.ImagePipelineUtilsImpl.CircularBitmapRounding
    @NotNull
    public ImageDecodeOptions getDecodeOptions(boolean z) {
        return z ? getCircularImageDecodeOptionsAntiAliased() : getCircularImageDecodeOptions();
    }
}
