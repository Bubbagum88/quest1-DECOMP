package X;

import android.graphics.Bitmap;
import android.graphics.ColorFilter;
import android.graphics.PointF;
import android.graphics.drawable.Drawable;

/* renamed from: X.12o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C143812o extends C13R {
    public static C143812o A0W;
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final Bitmap.Config A05;
    public final ColorFilter A06;
    public final PointF A07;
    public final PointF A08;
    public final PointF A09;
    public final Drawable A0A;
    public final Drawable A0B;
    public final Drawable A0C;
    public final Drawable A0D;
    public final C15e A0E;
    public final C15e A0F;
    public final C15e A0G;
    public final C15e A0H;
    public final C07980jV A0I;
    public final C07970jU A0J;
    public final C11120rv A0K;
    public final C10870rT A0L;
    public final C10860rS A0M;
    public final InterfaceC01840Ib A0N;
    public final Boolean A0O;
    public final Integer A0P;
    public final boolean A0Q;
    public final boolean A0R;
    public final boolean A0S;
    public final boolean A0T;
    public final boolean A0U;
    public final boolean A0V;

    static {
        C143912p c143912p = new C143912p();
        C15e c15e = C15e.A02;
        c143912p.A0D = c15e;
        c143912p.A0E = c15e;
        c143912p.A0C = c15e;
        ((C13S) c143912p).A00 = C13A.HIGH;
        A0W = new C143812o(c143912p);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && C0U5.A09(getClass(), obj.getClass())) {
            C143812o c143812o = (C143812o) obj;
            return C0U5.A09(this.A0P, c143812o.A0P) && this.A03 == c143812o.A03 && C0G6.A01(this.A0C, c143812o.A0C) && C0G6.A01(this.A0G, c143812o.A0G) && C0G6.A01(this.A09, c143812o.A09) && this.A0V == c143812o.A0V && this.A00 == c143812o.A00 && C0G6.A01(this.A0F, c143812o.A0F) && C0G6.A01(this.A08, c143812o.A08) && this.A0R == c143812o.A0R && this.A02 == c143812o.A02 && C0G6.A01(this.A0B, c143812o.A0B) && this.A04 == c143812o.A04 && this.A0D == c143812o.A0D && this.A0H == c143812o.A0H && C0G6.A01(this.A06, c143812o.A06) && this.A0Q == c143812o.A0Q && this.A01 == c143812o.A01 && this.A0A == c143812o.A0A && C0G6.A01(this.A0L, c143812o.A0L) && C0G6.A01(this.A0M, c143812o.A0M) && C0G6.A01(this.A0N, c143812o.A0N) && C0G6.A01(this.A0K, c143812o.A0K) && C0G6.A01(this.A0J, c143812o.A0J) && C0G6.A01(this.A0I, c143812o.A0I) && C0G6.A01(this.A0E, c143812o.A0E) && C0G6.A01(this.A07, c143812o.A07) && this.A0U == c143812o.A0U && this.A0T == c143812o.A0T && this.A0O == c143812o.A0O && C0G6.A01(this.A05, c143812o.A05) && C0G6.A01(super.A00, ((C13R) c143812o).A00) && C0G6.A01(super.A01, ((C13R) c143812o).A01);
        }
        return false;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ImageOptions{");
        C0G5 A00 = C0G6.A00(this);
        C0G5.A00(A00, super.A00, "priority");
        C0G5.A00(A00, super.A01, "cacheChoice");
        C10870rT c10870rT = this.A0L;
        C0G5.A00(A00, c10870rT, "resizeOptions");
        C0G5.A00(A00, c10870rT, "rotationOptions");
        C0G5.A00(A00, this.A0N, "postprocessor");
        C0G5.A00(A00, this.A0K, "imageDecodeOptions");
        C0G5.A00(A00, this.A0J, "roundingOptions");
        C0G5.A00(A00, this.A0I, "borderOptions");
        C0G5.A00(A00, this.A0E, "actualImageScaleType");
        C0G5.A00(A00, this.A07, "actualImageFocusPoint");
        A00.A01("localThumbnailPreviewsEnabled", this.A0U);
        A00.A01("loadThumbnailOnly", this.A0T);
        C0G5.A00(A00, this.A05, "bitmapConfig");
        C0G5.A00(A00, this.A0O, "progressiveRenderingEnabled");
        C0G5.A00(A00, this.A0P, "placeholderColor");
        C06920gn.A0k(A00, "placeholderRes", this.A03);
        C0G5.A00(A00, this.A0C, "placeholderDrawable");
        C0G5.A00(A00, this.A0G, "placeholderScaleType");
        C0G5.A00(A00, this.A09, "placeholderFocusPoint");
        A00.A01("placeholderApplyRoundingOptions", this.A0V);
        C06920gn.A0k(A00, "progressRes", this.A04);
        C0G5.A00(A00, this.A0D, "progressDrawable");
        C0G5.A00(A00, this.A0H, "progressScaleType");
        C06920gn.A0k(A00, "errorRes", this.A00);
        C0G5.A00(A00, this.A0F, "errorScaleType");
        C0G5.A00(A00, this.A08, "errorFocusPoint");
        C0G5.A00(A00, this.A0A, "errorDrawable");
        A00.A01("errorApplyRoundingOptions", this.A0R);
        C0G5.A00(A00, this.A06, "actualImageColorFilter");
        C06920gn.A0k(A00, "overlayRes", this.A02);
        C0G5.A00(A00, this.A0B, "overlayDrawable");
        A00.A01("resizeToViewport", this.A0Q);
        A00.A01("autoPlay", false);
        A00.A01("autoStop", true);
        A00.A01("mPerfMediaRemountInstrumentationFix", false);
        C06920gn.A0k(A00, "fadeDurationMs", this.A01);
        C0G5.A00(A00, null, "customDrawableFactory");
        A0h.append(A00);
        return C06910gm.A0o(A0h, '}');
    }

    public C143812o(C143912p c143912p) {
        super(c143912p);
        this.A0L = ((C144012q) c143912p).A06;
        this.A0M = ((C144012q) c143912p).A07;
        this.A0N = ((C144012q) c143912p).A08;
        this.A0K = ((C144012q) c143912p).A05;
        this.A0J = ((C144012q) c143912p).A04;
        this.A0I = ((C144012q) c143912p).A03;
        this.A0E = ((C144012q) c143912p).A02;
        this.A07 = ((C144012q) c143912p).A01;
        this.A0U = ((C144012q) c143912p).A0B;
        this.A0T = ((C144012q) c143912p).A0A;
        this.A05 = ((C144012q) c143912p).A00;
        this.A0O = ((C144012q) c143912p).A09;
        this.A0P = c143912p.A0F;
        this.A03 = c143912p.A03;
        this.A0C = c143912p.A0A;
        this.A0G = c143912p.A0D;
        this.A09 = c143912p.A07;
        this.A0V = c143912p.A0I;
        this.A04 = c143912p.A04;
        this.A0D = c143912p.A0B;
        this.A0H = c143912p.A0E;
        this.A00 = c143912p.A00;
        this.A0F = c143912p.A0C;
        this.A08 = c143912p.A06;
        this.A0A = c143912p.A08;
        this.A0R = c143912p.A0G;
        this.A06 = c143912p.A05;
        this.A02 = c143912p.A02;
        this.A0B = c143912p.A09;
        this.A0Q = c143912p.A0J;
        this.A01 = c143912p.A01;
        this.A0S = c143912p.A0H;
    }

    @Override // X.C13R
    public final int hashCode() {
        int A0A = (((((((C06910gm.A0A(this.A0E, ((((((((((((super.hashCode() * 31) + C06910gm.A09(this.A0L)) * 31) + C06910gm.A09(this.A0M)) * 31) + C06910gm.A09(this.A0N)) * 31) + C06910gm.A09(this.A0K)) * 31) + C06910gm.A09(this.A0J)) * 31) + C06910gm.A09(this.A0I)) * 31) + C06910gm.A09(this.A07)) * 31) + (this.A0U ? 1 : 0)) * 31) + (this.A0T ? 1 : 0)) * 31) + C06910gm.A09(this.A05)) * 31;
        Boolean bool = this.A0O;
        int hashCode = (A0A + (bool != null ? bool.hashCode() : 0)) * 31;
        Integer num = this.A0P;
        return (((((((((((((((((((((((((((((((((((((((hashCode + (num != null ? num.intValue() : 0)) * 31) + this.A03) * 31) + C06910gm.A09(this.A0C)) * 31) + C06910gm.A09(this.A0G)) * 31) + C06910gm.A09(this.A09)) * 31) + (this.A0V ? 1 : 0)) * 31) + this.A00) * 31) + C06910gm.A09(this.A0F)) * 31) + C06910gm.A09(this.A08)) * 31) + C06910gm.A09(this.A0A)) * 31) + (this.A0R ? 1 : 0)) * 31) + this.A02) * 31) + C06910gm.A09(this.A0B)) * 31) + C06910gm.A09(this.A0D)) * 31) + C06910gm.A09(this.A0H)) * 31) + C06910gm.A09(this.A06)) * 31) + (this.A0Q ? 1 : 0)) * 31) + this.A01) * 31 * 31) + 1) * 31 * 31) + this.A04) * 31;
    }
}
