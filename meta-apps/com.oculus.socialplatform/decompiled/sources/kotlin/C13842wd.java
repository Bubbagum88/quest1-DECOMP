package kotlin;

import android.graphics.ColorFilter;
import android.graphics.PointF;
import android.graphics.drawable.Drawable;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import com.oculus.systemdialog.DialogProgressIndicator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\bE\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\u0010\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0010¢\u0006\u0002\u0010\u0002B\u000f\b\u0010\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u000e\u0010f\u001a\u00020\u00002\u0006\u0010f\u001a\u00020\rJ\u000e\u0010g\u001a\u00020\u00002\u0006\u0010g\u001a\u00020\rJ\b\u0010h\u001a\u00020\u0004H\u0016J\u0010\u0010i\u001a\u00020\u00002\b\u0010i\u001a\u0004\u0018\u00010\u0007J\u0010\u0010j\u001a\u00020\u00002\b\u0010k\u001a\u0004\u0018\u00010\u0016J\u000e\u0010l\u001a\u00020\u00002\u0006\u0010l\u001a\u00020\rJ\u0010\u0010m\u001a\u00020\u00002\b\u0010m\u001a\u0004\u0018\u00010\u001fJ\u0010\u0010n\u001a\u00020\u00002\b\u0010n\u001a\u0004\u0018\u00010%J\u0010\u0010o\u001a\u00020\u00002\b\b\u0001\u0010o\u001a\u00020+J\u0010\u0010p\u001a\u00020\u00002\b\u0010p\u001a\u0004\u0018\u000101J\u000e\u0010q\u001a\u00020\u00002\u0006\u0010r\u001a\u00020\rJ\u000e\u0010s\u001a\u00020\u00002\u0006\u0010t\u001a\u00020+J\"\u0010u\u001a\u00020\u00002\u0017\u0010v\u001a\u0013\u0012\u0004\u0012\u00020\u0000\u0012\u0004\u0012\u00020x0w¢\u0006\u0002\byH\u0082\bJ\u0010\u0010z\u001a\u00020\u00002\b\u0010{\u001a\u0004\u0018\u00010\u001fJ\u0010\u0010|\u001a\u00020\u00002\b\b\u0001\u0010|\u001a\u00020+J\u000e\u0010}\u001a\u00020\u00002\u0006\u0010~\u001a\u00020\rJ\u0010\u0010\u007f\u001a\u00020\u00002\b\u0010\u007f\u001a\u0004\u0018\u00010\u001fJ\u001b\u0010\u007f\u001a\u00020\u00002\b\u0010\u007f\u001a\u0004\u0018\u00010\u001f2\t\u0010\u0080\u0001\u001a\u0004\u0018\u000101J\u0010\u0010\u0081\u0001\u001a\u00020\u00002\u0007\u0010\u0081\u0001\u001a\u00020\rJ\u0012\u0010\u0082\u0001\u001a\u00020\u00002\t\b\u0001\u0010\u0082\u0001\u001a\u00020+J\u0012\u0010\u0083\u0001\u001a\u00020\u00002\t\u0010\u0083\u0001\u001a\u0004\u0018\u00010%J\u0012\u0010\u0084\u0001\u001a\u00020\u00002\t\b\u0001\u0010\u0084\u0001\u001a\u00020+J\u001d\u0010\u0084\u0001\u001a\u00020\u00002\t\b\u0001\u0010\u0084\u0001\u001a\u00020+2\t\u0010\u0080\u0001\u001a\u0004\u0018\u000101J\u0012\u0010\u0080\u0001\u001a\u00020\u00002\t\u0010\u0080\u0001\u001a\u0004\u0018\u000101J\u0012\u0010\u0085\u0001\u001a\u00020\u00002\t\u0010\u0085\u0001\u001a\u0004\u0018\u00010\u001fJ\u001d\u0010\u0085\u0001\u001a\u00020\u00002\t\u0010\u0085\u0001\u001a\u0004\u0018\u00010\u001f2\t\u0010\u0086\u0001\u001a\u0004\u0018\u000101J\u0012\u0010\u0087\u0001\u001a\u00020\u00002\t\b\u0001\u0010\u0087\u0001\u001a\u00020+J\u001d\u0010\u0087\u0001\u001a\u00020\u00002\t\b\u0001\u0010\u0087\u0001\u001a\u00020+2\t\u0010\u0086\u0001\u001a\u0004\u0018\u000101J\u0012\u0010\u0086\u0001\u001a\u00020\u00002\t\u0010\u0086\u0001\u001a\u0004\u0018\u000101J\u0010\u0010\u0088\u0001\u001a\u00020\u00002\u0007\u0010\u0088\u0001\u001a\u00020\rR\u001c\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\b\u0010\t\"\u0004\b\n\u0010\u000bR\u001a\u0010\f\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000e\u0010\u000f\"\u0004\b\u0010\u0010\u0011R\u001a\u0010\u0012\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\u000f\"\u0004\b\u0014\u0010\u0011R\u001c\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0017\u0010\u0018\"\u0004\b\u0019\u0010\u001aR\u001a\u0010\u001b\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001c\u0010\u000f\"\u0004\b\u001d\u0010\u0011R\u001c\u0010\u001e\u001a\u0004\u0018\u00010\u001fX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b \u0010!\"\u0004\b\"\u0010#R\u001c\u0010$\u001a\u0004\u0018\u00010%X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b&\u0010'\"\u0004\b(\u0010)R\u001e\u0010*\u001a\u00020+8\u0000@\u0000X\u0081\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b,\u0010-\"\u0004\b.\u0010/R\u001c\u00100\u001a\u0004\u0018\u000101X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b2\u00103\"\u0004\b4\u00105R\u001a\u00106\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b7\u0010\u000f\"\u0004\b8\u0010\u0011R\u001a\u00109\u001a\u00020+X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b:\u0010-\"\u0004\b;\u0010/R\u001c\u0010<\u001a\u0004\u0018\u00010\u001fX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b=\u0010!\"\u0004\b>\u0010#R\u001e\u0010?\u001a\u00020+8\u0000@\u0000X\u0081\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b@\u0010-\"\u0004\bA\u0010/R\u001a\u0010B\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bC\u0010\u000f\"\u0004\bD\u0010\u0011R\u001a\u0010E\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bF\u0010\u000f\"\u0004\bG\u0010\u0011R\"\u0010H\u001a\u0004\u0018\u00010+8\u0000@\u0000X\u0081\u000e¢\u0006\u0010\n\u0002\u0010M\u001a\u0004\bI\u0010J\"\u0004\bK\u0010LR\u001c\u0010N\u001a\u0004\u0018\u00010\u001fX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bO\u0010!\"\u0004\bP\u0010#R\u001c\u0010Q\u001a\u0004\u0018\u00010%X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bR\u0010'\"\u0004\bS\u0010)R\u001e\u0010T\u001a\u00020+8\u0000@\u0000X\u0081\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bU\u0010-\"\u0004\bV\u0010/R\u001c\u0010W\u001a\u0004\u0018\u000101X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bX\u00103\"\u0004\bY\u00105R\u001c\u0010Z\u001a\u0004\u0018\u00010\u001fX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b[\u0010!\"\u0004\b\\\u0010#R\u001e\u0010]\u001a\u00020+8\u0000@\u0000X\u0081\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b^\u0010-\"\u0004\b_\u0010/R\u001c\u0010`\u001a\u0004\u0018\u000101X\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\ba\u00103\"\u0004\bb\u00105R\u001a\u0010c\u001a\u00020\rX\u0080\u000e¢\u0006\u000e\n\u0000\u001a\u0004\bd\u0010\u000f\"\u0004\be\u0010\u0011¨\u0006\u0089\u0001"}, d2 = {"Lcom/facebook/fresco/vito/options/ImageOptions$Builder;", "Lcom/facebook/fresco/vito/options/DecodedImageOptions$Builder;", "()V", "defaultOptions", "Lcom/facebook/fresco/vito/options/ImageOptions;", "(Lcom/facebook/fresco/vito/options/ImageOptions;)V", "_actualImageColorFilter", "Landroid/graphics/ColorFilter;", "get_actualImageColorFilter$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Landroid/graphics/ColorFilter;", "set_actualImageColorFilter$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Landroid/graphics/ColorFilter;)V", "_autoPlay", "", "get_autoPlay$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Z", "set_autoPlay$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Z)V", "_autoStop", "get_autoStop$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_autoStop$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_customDrawableFactory", "Lcom/facebook/fresco/vito/options/ImageOptionsDrawableFactory;", "get_customDrawableFactory$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/fresco/vito/options/ImageOptionsDrawableFactory;", "set_customDrawableFactory$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/fresco/vito/options/ImageOptionsDrawableFactory;)V", "_errorApplyRoundingOptions", "get_errorApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_errorApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_errorDrawable", "Landroid/graphics/drawable/Drawable;", "get_errorDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Landroid/graphics/drawable/Drawable;", "set_errorDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Landroid/graphics/drawable/Drawable;)V", "_errorFocusPoint", "Landroid/graphics/PointF;", "get_errorFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Landroid/graphics/PointF;", "set_errorFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Landroid/graphics/PointF;)V", "_errorRes", "", "get_errorRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()I", "set_errorRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(I)V", "_errorScaleType", "Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "get_errorScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "set_errorScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;)V", "_experimentalDynamicSize", "get_experimentalDynamicSize$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_experimentalDynamicSize$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_fadeDurationMs", "get_fadeDurationMs$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_fadeDurationMs$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_overlayDrawable", "get_overlayDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_overlayDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_overlayRes", "get_overlayRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_overlayRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_perfMediaRemountInstrumentationFix", "get_perfMediaRemountInstrumentationFix$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_perfMediaRemountInstrumentationFix$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_placeholderApplyRoundingOptions", "get_placeholderApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_placeholderApplyRoundingOptions$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_placeholderColor", "get_placeholderColor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "()Ljava/lang/Integer;", "set_placeholderColor$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "(Ljava/lang/Integer;)V", "Ljava/lang/Integer;", "_placeholderDrawable", "get_placeholderDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_placeholderDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_placeholderFocusPoint", "get_placeholderFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_placeholderFocusPoint$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_placeholderRes", "get_placeholderRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_placeholderRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_placeholderScaleType", "get_placeholderScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_placeholderScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_progressDrawable", "get_progressDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_progressDrawable$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_progressRes", "get_progressRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_progressRes$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_progressScaleType", "get_progressScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_progressScaleType$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "_resizeToViewport", "get_resizeToViewport$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "set_resizeToViewport$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options", "autoPlay", "autoStop", "build", "colorFilter", "customDrawableFactory", "drawableFactory", "errorApplyRoundingOptions", "errorDrawable", "errorFocusPoint", "errorRes", "errorScaleType", "experimentalDynamicSize", "dynamicSize", "fadeDurationMs", "fadeInDurationMs", "modify", "block", "Lkotlin/Function1;", "", "Lkotlin/ExtensionFunctionType;", "overlay", "overlayDrawable", "overlayRes", "perfMediaRemountInstrumentationFix", "fix", "placeholder", "placeholderScaleType", "placeholderApplyRoundingOptions", "placeholderColor", "placeholderFocusPoint", "placeholderRes", DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "progressScaleType", "progressRes", "resizeToViewport", "fbandroid.libraries.fresco.vito.options.src.main.java.com.facebook.fresco.vito.options.options"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13842wd extends C2wT<C13842wd> {

    @DrawableRes
    public int A00;
    public int A01;

    @DrawableRes
    public int A02;

    @DrawableRes
    public int A03;

    @DrawableRes
    public int A04;

    @Nullable
    public ColorFilter A05;

    @Nullable
    public PointF A06;

    @Nullable
    public PointF A07;

    @Nullable
    public Drawable A08;

    @Nullable
    public Drawable A09;

    @Nullable
    public Drawable A0A;

    @Nullable
    public Drawable A0B;

    @Nullable
    public C59X A0C;

    @Nullable
    public C59X A0D;

    @Nullable
    public C59X A0E;

    @Nullable
    public C2wN A0F;

    @ColorInt
    @Nullable
    public Integer A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;

    public C13842wd(@NotNull C13832wc c13832wc) {
        super(c13832wc);
        this.A0G = c13832wc.A0G;
        this.A03 = c13832wc.A03;
        this.A0A = c13832wc.A0A;
        this.A0D = c13832wc.A0D;
        this.A07 = c13832wc.A07;
        this.A0J = c13832wc.A0K;
        this.A04 = c13832wc.A04;
        this.A0B = c13832wc.A0B;
        this.A0E = c13832wc.A0E;
        this.A00 = c13832wc.A00;
        this.A0C = c13832wc.A0C;
        this.A06 = c13832wc.A06;
        this.A08 = c13832wc.A08;
        this.A0H = c13832wc.A0I;
        this.A05 = c13832wc.A05;
        this.A02 = c13832wc.A02;
        this.A09 = c13832wc.A09;
        this.A0K = c13832wc.A0H;
        this.A01 = c13832wc.A01;
        this.A0F = c13832wc.A0F;
        this.A0I = c13832wc.A0J;
    }

    public C13842wd() {
    }
}
