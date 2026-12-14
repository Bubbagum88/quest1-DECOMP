package kotlin;

import android.graphics.ColorFilter;
import android.graphics.PointF;
import android.graphics.drawable.Drawable;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import com.oculus.notifications.NotificationConstants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b!\n\u0002\u0010\u0000\n\u0002\b\b\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 P2\u00020\u0001:\u0002OPB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0013\u0010A\u001a\u00020\u00062\b\u0010B\u001a\u0004\u0018\u00010CH\u0096\u0002J\u000e\u0010D\u001a\u00020\u00062\u0006\u0010E\u001a\u00020\u0000J\u0006\u0010F\u001a\u00020\u0003J\b\u0010G\u001a\u00020\u001dH\u0016J\u0006\u0010H\u001a\u00020\u0006J\u0006\u0010I\u001a\u00020\u0006J\u0006\u0010J\u001a\u00020\u0006J\b\u0010K\u001a\u00020LH\u0016J\b\u0010M\u001a\u00020NH\u0014R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0013\u0010\r\u001a\u0004\u0018\u00010\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0011\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\u0018\u001a\u0004\u0018\u00010\u0019¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u0016\u0010\u001c\u001a\u00020\u001d8GX\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u001e\u0010\u001fR\u0013\u0010 \u001a\u0004\u0018\u00010!¢\u0006\b\n\u0000\u001a\u0004\b\"\u0010#R\u0011\u0010$\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b%\u0010\u0013R\u0011\u0010&\u001a\u00020\u001d¢\u0006\b\n\u0000\u001a\u0004\b'\u0010\u001fR\u0011\u0010(\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b(\u0010\u0013R\u0013\u0010)\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b*\u0010\u0017R\u0016\u0010+\u001a\u00020\u001d8GX\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b,\u0010\u001fR\u0011\u0010-\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b.\u0010\u0013R\u001a\u0010/\u001a\u0004\u0018\u00010\u001d8GX\u0087\u0004¢\u0006\n\n\u0002\u00102\u001a\u0004\b0\u00101R\u0013\u00103\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b4\u0010\u0017R\u0013\u00105\u001a\u0004\u0018\u00010\u0019¢\u0006\b\n\u0000\u001a\u0004\b6\u0010\u001bR\u0016\u00107\u001a\u00020\u001d8GX\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b8\u0010\u001fR\u0013\u00109\u001a\u0004\u0018\u00010!¢\u0006\b\n\u0000\u001a\u0004\b:\u0010#R\u0013\u0010;\u001a\u0004\u0018\u00010\u0015¢\u0006\b\n\u0000\u001a\u0004\b<\u0010\u0017R\u0016\u0010=\u001a\u00020\u001d8GX\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b>\u0010\u001fR\u0013\u0010?\u001a\u0004\u0018\u00010!¢\u0006\b\n\u0000\u001a\u0004\b@\u0010#¨\u0006Q"}, d2 = {"Lcom/facebook/fresco/vito/options/ImageOptions;", "Lcom/facebook/fresco/vito/options/DecodedImageOptions;", "builder", "Lcom/facebook/fresco/vito/options/ImageOptions$Builder;", "(Lcom/facebook/fresco/vito/options/ImageOptions$Builder;)V", "_autoPlay", "", "_autoStop", "_resizeToViewport", "actualImageColorFilter", "Landroid/graphics/ColorFilter;", "getActualImageColorFilter", "()Landroid/graphics/ColorFilter;", "customDrawableFactory", "Lcom/facebook/fresco/vito/options/ImageOptionsDrawableFactory;", "getCustomDrawableFactory", "()Lcom/facebook/fresco/vito/options/ImageOptionsDrawableFactory;", "errorApplyRoundingOptions", "getErrorApplyRoundingOptions", "()Z", "errorDrawable", "Landroid/graphics/drawable/Drawable;", "getErrorDrawable", "()Landroid/graphics/drawable/Drawable;", "errorFocusPoint", "Landroid/graphics/PointF;", "getErrorFocusPoint", "()Landroid/graphics/PointF;", "errorRes", "", "getErrorRes", "()I", "errorScaleType", "Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "getErrorScaleType", "()Lcom/facebook/drawee/drawable/ScalingUtils$ScaleType;", "experimentalDynamicSize", "getExperimentalDynamicSize", "fadeDurationMs", "getFadeDurationMs", "isPerfMediaRemountInstrumentationFix", "overlayDrawable", "getOverlayDrawable", "overlayRes", "getOverlayRes", "placeholderApplyRoundingOptions", "getPlaceholderApplyRoundingOptions", "placeholderColor", "getPlaceholderColor", "()Ljava/lang/Integer;", "Ljava/lang/Integer;", "placeholderDrawable", "getPlaceholderDrawable", "placeholderFocusPoint", "getPlaceholderFocusPoint", "placeholderRes", "getPlaceholderRes", "placeholderScaleType", "getPlaceholderScaleType", "progressDrawable", "getProgressDrawable", "progressRes", "getProgressRes", "progressScaleType", "getProgressScaleType", "equals", "otherObject", "", "equalsForActualImage", "other", "extend", "hashCode", "shouldAutoPlay", "shouldAutoStop", "shouldResizeToViewport", "toString", "", "toStringHelper", "Lcom/facebook/common/internal/Objects$ToStringHelper;", "Builder", "Companion", "fbandroid.libraries.fresco.vito.options.src.main.java.com.facebook.fresco.vito.options.options"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2wc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13832wc extends C2wS {

    @NotNull
    public static C13832wc A0L;

    @DrawableRes
    public final int A00;
    public final int A01;

    @DrawableRes
    public final int A02;

    @DrawableRes
    public final int A03;

    @DrawableRes
    public final int A04;

    @Nullable
    public final ColorFilter A05;

    @Nullable
    public final PointF A06;

    @Nullable
    public final PointF A07;

    @Nullable
    public final Drawable A08;

    @Nullable
    public final Drawable A09;

    @Nullable
    public final Drawable A0A;

    @Nullable
    public final Drawable A0B;

    @Nullable
    public final C59X A0C;

    @Nullable
    public final C59X A0D;

    @Nullable
    public final C59X A0E;

    @Nullable
    public final C2wN A0F;

    @ColorInt
    @Nullable
    public final Integer A0G;
    public final boolean A0H;
    public final boolean A0I;
    public final boolean A0J;
    public final boolean A0K;

    static {
        C13842wd c13842wd = new C13842wd();
        C59X c59x = C59X.A02;
        c13842wd.A0D = c59x;
        c13842wd.A0E = c59x;
        c13842wd.A0C = c59x;
        ((C13822wb) c13842wd).A00 = EnumC13222uc.HIGH;
        A0L = new C13832wc(c13842wd);
    }

    public final boolean equals(@Nullable Object otherObject) {
        if (this == otherObject) {
            return true;
        }
        if (otherObject != null && C2PO.A0W(this, otherObject)) {
            C13832wc c13832wc = (C13832wc) otherObject;
            return C2PO.A0Y(this.A0G, c13832wc.A0G) && this.A03 == c13832wc.A03 && C0Nn.A01(this.A0A, c13832wc.A0A) && C0Nn.A01(this.A0D, c13832wc.A0D) && C0Nn.A01(this.A07, c13832wc.A07) && this.A0K == c13832wc.A0K && this.A00 == c13832wc.A00 && C0Nn.A01(this.A0C, c13832wc.A0C) && C0Nn.A01(this.A06, c13832wc.A06) && this.A0I == c13832wc.A0I && this.A02 == c13832wc.A02 && C0Nn.A01(this.A09, c13832wc.A09) && this.A04 == c13832wc.A04 && this.A0B == c13832wc.A0B && this.A0E == c13832wc.A0E && C0Nn.A01(this.A05, c13832wc.A05) && this.A0H == c13832wc.A0H && this.A01 == c13832wc.A01 && C0Nn.A01(this.A0F, c13832wc.A0F) && this.A08 == c13832wc.A08 && C0Nn.A01(super.A06, ((C2wS) c13832wc).A06) && C0Nn.A01(super.A07, ((C2wS) c13832wc).A07) && C0Nn.A01(super.A05, ((C2wS) c13832wc).A05) && C0Nn.A01(super.A04, ((C2wS) c13832wc).A04) && C0Nn.A01(super.A03, ((C2wS) c13832wc).A03) && C0Nn.A01(super.A02, ((C2wS) c13832wc).A02) && C0Nn.A01(((C2wS) this).A01, ((C2wS) c13832wc).A01) && super.A0A == ((C2wS) c13832wc).A0A && super.A09 == ((C2wS) c13832wc).A09 && super.A08 == ((C2wS) c13832wc).A08 && C0Nn.A01(((C2wS) this).A00, ((C2wS) c13832wc).A00) && C0Nn.A01(((C13882wi) this).A00, ((C13882wi) c13832wc).A00) && C0Nn.A01(((C13882wi) this).A01, ((C13882wi) c13832wc).A01);
        }
        return false;
    }

    @NotNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ImageOptions{");
        C0Nm A00 = C0Nn.A00(this);
        C0Nm.A00(A00, ((C13882wi) this).A00, NotificationConstants.KEY_PRIORITY);
        C0Nm.A00(A00, ((C13882wi) this).A01, "cacheChoice");
        C13212ub c13212ub = super.A06;
        C0Nm.A00(A00, c13212ub, "resizeOptions");
        C0Nm.A00(A00, c13212ub, "rotationOptions");
        C0Nm.A00(A00, null, "postprocessor");
        C0Nm.A00(A00, super.A05, "imageDecodeOptions");
        C0Nm.A00(A00, super.A04, "roundingOptions");
        C0Nm.A00(A00, super.A03, "borderOptions");
        C0Nm.A00(A00, super.A02, "actualImageScaleType");
        C0Nm.A00(A00, ((C2wS) this).A01, "actualImageFocusPoint");
        A00.A01("localThumbnailPreviewsEnabled", super.A0A);
        A00.A01("loadThumbnailOnly", super.A09);
        C0Nm.A00(A00, ((C2wS) this).A00, "bitmapConfig");
        C0Nm.A00(A00, super.A08, "progressiveRenderingEnabled");
        C0Nm.A00(A00, this.A0G, "placeholderColor");
        C1Ge.A13(A00, "placeholderRes", this.A03);
        C0Nm.A00(A00, this.A0A, "placeholderDrawable");
        C0Nm.A00(A00, this.A0D, "placeholderScaleType");
        C0Nm.A00(A00, this.A07, "placeholderFocusPoint");
        A00.A01("placeholderApplyRoundingOptions", this.A0K);
        C1Ge.A13(A00, "progressRes", this.A04);
        C0Nm.A00(A00, this.A0B, "progressDrawable");
        C0Nm.A00(A00, this.A0E, "progressScaleType");
        C1Ge.A13(A00, "errorRes", this.A00);
        C0Nm.A00(A00, this.A0C, "errorScaleType");
        C0Nm.A00(A00, this.A06, "errorFocusPoint");
        C0Nm.A00(A00, this.A08, "errorDrawable");
        A00.A01("errorApplyRoundingOptions", this.A0I);
        C0Nm.A00(A00, this.A05, "actualImageColorFilter");
        C1Ge.A13(A00, "overlayRes", this.A02);
        C0Nm.A00(A00, this.A09, "overlayDrawable");
        A00.A01("resizeToViewport", this.A0H);
        A00.A01("autoPlay", false);
        A00.A01("autoStop", true);
        A00.A01("mPerfMediaRemountInstrumentationFix", false);
        C1Ge.A13(A00, "fadeDurationMs", this.A01);
        C0Nm.A00(A00, this.A0F, "customDrawableFactory");
        A0j.append(A00);
        return AnonymousClass001.A0c(A0j);
    }

    public C13832wc(@NotNull C13842wd c13842wd) {
        super(c13842wd);
        this.A0G = c13842wd.A0G;
        this.A03 = c13842wd.A03;
        this.A0A = c13842wd.A0A;
        this.A0D = c13842wd.A0D;
        this.A07 = c13842wd.A07;
        this.A0K = c13842wd.A0J;
        this.A04 = c13842wd.A04;
        this.A0B = c13842wd.A0B;
        this.A0E = c13842wd.A0E;
        this.A00 = c13842wd.A00;
        this.A0C = c13842wd.A0C;
        this.A06 = c13842wd.A06;
        this.A08 = c13842wd.A08;
        this.A0I = c13842wd.A0H;
        this.A05 = c13842wd.A05;
        this.A02 = c13842wd.A02;
        this.A09 = c13842wd.A09;
        this.A0H = c13842wd.A0K;
        this.A01 = c13842wd.A01;
        this.A0F = c13842wd.A0F;
        this.A0J = c13842wd.A0I;
    }

    @Override // kotlin.C2wS, kotlin.C13882wi
    public final int hashCode() {
        int hashCode = super.hashCode() * 31;
        Integer num = this.A0G;
        int intValue = (((hashCode + (num != null ? num.intValue() : 0)) * 31) + this.A03) * 31;
        Drawable drawable = this.A0A;
        int hashCode2 = (((intValue + (drawable != null ? drawable.hashCode() : 0)) * 31) + AnonymousClass001.A04(this.A0D)) * 31;
        PointF pointF = this.A07;
        int hashCode3 = (((((((hashCode2 + (pointF != null ? pointF.hashCode() : 0)) * 31) + (this.A0K ? 1 : 0)) * 31) + this.A00) * 31) + AnonymousClass001.A04(this.A0C)) * 31;
        PointF pointF2 = this.A06;
        int hashCode4 = (hashCode3 + (pointF2 != null ? pointF2.hashCode() : 0)) * 31;
        Drawable drawable2 = this.A08;
        int hashCode5 = (((((hashCode4 + (drawable2 != null ? drawable2.hashCode() : 0)) * 31) + (this.A0I ? 1 : 0)) * 31) + this.A02) * 31;
        Drawable drawable3 = this.A09;
        int hashCode6 = (hashCode5 + (drawable3 != null ? drawable3.hashCode() : 0)) * 31;
        Drawable drawable4 = this.A0B;
        int hashCode7 = (((hashCode6 + (drawable4 != null ? drawable4.hashCode() : 0)) * 31) + AnonymousClass001.A04(this.A0E)) * 31;
        ColorFilter colorFilter = this.A05;
        int hashCode8 = (((((((((hashCode7 + (colorFilter != null ? colorFilter.hashCode() : 0)) * 31) + (this.A0H ? 1 : 0)) * 31) + this.A01) * 31 * 31) + 1) * 31 * 31) + this.A04) * 31;
        C2wN c2wN = this.A0F;
        return hashCode8 + (c2wN != null ? c2wN.hashCode() : 0);
    }
}
