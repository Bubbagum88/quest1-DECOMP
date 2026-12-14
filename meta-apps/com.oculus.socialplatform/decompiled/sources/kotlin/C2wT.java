package kotlin;

import android.graphics.Bitmap;
import android.graphics.PointF;
import kotlin.C2wT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000~\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u000e\b\u0016\u0018\u0000*\u000e\b\u0000\u0010\u0001*\b\u0012\u0004\u0012\u0002H\u00010\u00002\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u0007\b\u0016¢\u0006\u0002\u0010\u0003B\u000f\b\u0016\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0015\u0010\u0013\u001a\u00028\u00002\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014¢\u0006\u0002\u0010LJ\u0015\u0010M\u001a\u00028\u00002\b\u0010\u0019\u001a\u0004\u0018\u00010\u001a¢\u0006\u0002\u0010NJ\b\u0010O\u001a\u00020PH\u0016J\u0015\u0010Q\u001a\u00028\u00002\b\u0010Q\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010RJ\u0015\u0010\u001f\u001a\u00028\u00002\b\u0010\u001f\u001a\u0004\u0018\u00010 ¢\u0006\u0002\u0010SJ\u0013\u0010%\u001a\u00028\u00002\u0006\u0010%\u001a\u00020&¢\u0006\u0002\u0010TJ\u0013\u0010+\u001a\u00028\u00002\u0006\u0010+\u001a\u00020&¢\u0006\u0002\u0010TJ-\u0010U\u001a\u00028\u00002\u001d\u0010V\u001a\u0019\u0012\n\u0012\b\u0012\u0004\u0012\u00028\u00000\u0000\u0012\u0004\u0012\u00020X0W¢\u0006\u0002\bYH\u0082\b¢\u0006\u0002\u0010ZJ\u0015\u0010[\u001a\u00028\u00002\b\u0010.\u001a\u0004\u0018\u00010/¢\u0006\u0002\u0010\\J\u0015\u0010]\u001a\u00028\u00002\b\u00104\u001a\u0004\u0018\u00010&¢\u0006\u0002\u0010^J\u0015\u0010_\u001a\u00028\u00002\b\u0010:\u001a\u0004\u0018\u00010;¢\u0006\u0002\u0010`J\u0015\u0010a\u001a\u00028\u00002\b\u0010@\u001a\u0004\u0018\u00010A¢\u0006\u0002\u0010bJ\u0015\u0010c\u001a\u00028\u00002\b\u0010F\u001a\u0004\u0018\u00010G¢\u0006\u0002\u0010dJ\u0015\u0010e\u001a\u00028\u00002\b\u0010\r\u001a\u0004\u0018\u00010\u000e¢\u0006\u0002\u0010fR\u001c\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\fR\u001a\u0010\r\u001a\u00020\u000eX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u001c\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0016\"\u0004\b\u0017\u0010\u0018R\u001c\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001b\u0010\u001c\"\u0004\b\u001d\u0010\u001eR\u001c\u0010\u001f\u001a\u0004\u0018\u00010 X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b!\u0010\"\"\u0004\b#\u0010$R\u001a\u0010%\u001a\u00020&X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b'\u0010(\"\u0004\b)\u0010*R\u001a\u0010+\u001a\u00020&X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b,\u0010(\"\u0004\b-\u0010*R\u001c\u0010.\u001a\u0004\u0018\u00010/X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b0\u00101\"\u0004\b2\u00103R\u001e\u00104\u001a\u0004\u0018\u00010&X\u0080\u000e¢\u0006\u0010\n\u0002\u00109\u001a\u0004\b5\u00106\"\u0004\b7\u00108R\u001c\u0010:\u001a\u0004\u0018\u00010;X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b<\u0010=\"\u0004\b>\u0010?R\u001c\u0010@\u001a\u0004\u0018\u00010AX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bB\u0010C\"\u0004\bD\u0010ER\u001c\u0010F\u001a\u0004\u0018\u00010GX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bH\u0010I\"\u0004\bJ\u0010K¨\u0006g"}, d2 = {"Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "T", "Lcom/facebook/fresco/vito/options/EncodedImageOptions$Builder;", "()V", "defaultOptions", "Lcom/facebook/fresco/vito/options/ImageOptions;", "(Lcom/facebook/fresco/vito/options/ImageOptions;)V", "actualFocusPoint", "Landroid/graphics/PointF;", "getActualFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Landroid/graphics/PointF;", "setActualFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Landroid/graphics/PointF;)V", "actualImageScaleType", "Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "getActualImageScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "setActualImageScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;)V", "bitmapConfig", "Landroid/graphics/Bitmap$Config;", "getBitmapConfig$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Landroid/graphics/Bitmap$Config;", "setBitmapConfig$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Landroid/graphics/Bitmap$Config;)V", "borderOptions", "Lcom/facebook/fresco/vito/options/BorderOptions;", "getBorderOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/fresco/vito/options/BorderOptions;", "setBorderOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/fresco/vito/options/BorderOptions;)V", "imageDecodeOptions", "Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "getImageDecodeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/imagepipeline/common/ImageDecodeOptions;", "setImageDecodeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/imagepipeline/common/ImageDecodeOptions;)V", "loadThumbnailOnly", "", "getLoadThumbnailOnly$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Z", "setLoadThumbnailOnly$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Z)V", "localThumbnailPreviewsEnabled", "getLocalThumbnailPreviewsEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "setLocalThumbnailPreviewsEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "postprocessor", "Lcom/facebook/imagepipeline/request/Postprocessor;", "getPostprocessor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/imagepipeline/request/Postprocessor;", "setPostprocessor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/imagepipeline/request/Postprocessor;)V", "progressiveDecodingEnabled", "getProgressiveDecodingEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Ljava/lang/Boolean;", "setProgressiveDecodingEnabled$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Ljava/lang/Boolean;)V", "Ljava/lang/Boolean;", "resizeOptions", "Lcom/facebook/imagepipeline/common/ResizeOptions;", "getResizeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/imagepipeline/common/ResizeOptions;", "setResizeOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/imagepipeline/common/ResizeOptions;)V", "rotationOptions", "Lcom/facebook/imagepipeline/common/RotationOptions;", "getRotationOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/imagepipeline/common/RotationOptions;", "setRotationOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/imagepipeline/common/RotationOptions;)V", "roundingOptions", "Lcom/facebook/fresco/vito/options/RoundingOptions;", "getRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/fresco/vito/options/RoundingOptions;", "setRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/fresco/vito/options/RoundingOptions;)V", "(Landroid/graphics/Bitmap$Config;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "borders", "(Lcom/facebook/fresco/vito/options/BorderOptions;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "build", "Lcom/facebook/fresco/vito/options/DecodedImageOptions;", "focusPoint", "(Landroid/graphics/PointF;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "(Lcom/facebook/imagepipeline/common/ImageDecodeOptions;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "(Z)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "modify", "block", "Lkotlin/Function1;", "", "Lkotlin/ExtensionFunctionType;", "(Lkotlin/jvm/functions/Function1;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "postprocess", "(Lcom/facebook/imagepipeline/request/Postprocessor;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "progressiveRendering", "(Ljava/lang/Boolean;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "resize", "(Lcom/facebook/imagepipeline/common/ResizeOptions;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "rotate", "(Lcom/facebook/imagepipeline/common/RotationOptions;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "round", "(Lcom/facebook/fresco/vito/options/RoundingOptions;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "scale", "(Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;)Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "fbandroid.libraries.fresco.vito.options.src.main.java.com.facebook.fresco.vito.options.options"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wT, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2wT<T extends C2wT<T>> extends C13822wb<T> {

    @Nullable
    public Bitmap.Config A00;

    @Nullable
    public PointF A01;

    @NotNull
    public C59X A02;

    @Nullable
    public C13802wZ A03;

    @Nullable
    public C2wX A04;

    @Nullable
    public C13172uT A05;

    @Nullable
    public C13212ub A06;

    @Nullable
    public C1xD A07;

    @Nullable
    public Boolean A08;
    public boolean A09;
    public boolean A0A;

    public C2wT(@NotNull C13832wc c13832wc) {
        super(c13832wc);
        this.A02 = C59X.A01;
        this.A06 = ((C2wS) c13832wc).A06;
        this.A07 = ((C2wS) c13832wc).A07;
        this.A05 = ((C2wS) c13832wc).A05;
        this.A04 = ((C2wS) c13832wc).A04;
        this.A03 = ((C2wS) c13832wc).A03;
        this.A02 = ((C2wS) c13832wc).A02;
        this.A01 = ((C2wS) c13832wc).A01;
        this.A0A = ((C2wS) c13832wc).A0A;
        this.A09 = ((C2wS) c13832wc).A09;
        this.A00 = ((C2wS) c13832wc).A00;
        this.A08 = ((C2wS) c13832wc).A08;
    }

    public C2wT() {
        this.A02 = C59X.A01;
    }
}
