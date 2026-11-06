package X;

import android.content.res.Resources;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.view.drawable.OCDropShadowDrawable;

/* renamed from: X.2Hp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45742Hp extends Drawable.ConstantState {
    public float A00;
    public float A01;
    public int A02;
    public Paint A03;
    public Path A04;
    public C46502Lf A05;
    public final float A06;
    public final float A07;
    public final Paint A08;
    public final Path A09;

    public C45742Hp(C45742Hp c45742Hp) {
        C12060fs.A0P(c45742Hp, 0);
        int i = c45742Hp.A02;
        float f = c45742Hp.A00;
        C46502Lf c46502Lf = c45742Hp.A05;
        Path path = new Path(c45742Hp.A04);
        Paint paint = new Paint(c45742Hp.A03);
        float f2 = c45742Hp.A07;
        Path path2 = new Path(c45742Hp.A09);
        Paint paint2 = new Paint(c45742Hp.A08);
        float f3 = c45742Hp.A06;
        float f4 = c45742Hp.A01;
        this.A02 = i;
        this.A00 = f;
        this.A05 = c46502Lf;
        this.A04 = path;
        this.A03 = paint;
        this.A07 = f2;
        this.A09 = path2;
        this.A08 = paint2;
        this.A06 = f3;
        this.A01 = f4;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        return this.A02;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources, Resources.Theme theme) {
        OCDropShadowDrawable oCDropShadowDrawable = new OCDropShadowDrawable(new C45742Hp(this));
        if (theme != null) {
            oCDropShadowDrawable.applyTheme(theme);
        }
        return oCDropShadowDrawable;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new OCDropShadowDrawable(new C45742Hp(this));
    }

    public /* synthetic */ C45742Hp(Paint paint, Paint paint2, Path path, Path path2, C46502Lf c46502Lf, AnonymousClass035 anonymousClass035, float f, float f2, float f3, float f4, int i, int i2) {
        Path pathA0F = AnonymousClass000.A0F();
        Paint paint3 = new Paint(5);
        Path pathA0F2 = AnonymousClass000.A0F();
        Paint paint4 = new Paint(5);
        this.A02 = 0;
        this.A00 = 0.0f;
        this.A05 = null;
        this.A04 = pathA0F;
        this.A03 = paint3;
        this.A07 = 32.0f;
        this.A09 = pathA0F2;
        this.A08 = paint4;
        this.A06 = 48.0f;
        this.A01 = 0.0f;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public C45742Hp() {
        float f = 0.0f;
        Object[] objArr = 0 == true ? 1 : 0;
        Object[] objArr2 = 0 == true ? 1 : 0;
        Object[] objArr3 = 0 == true ? 1 : 0;
        Object[] objArr4 = 0 == true ? 1 : 0;
        Object[] objArr5 = 0 == true ? 1 : 0;
        this(null, objArr, objArr2, objArr3, objArr4, objArr5, f, f, f, f, 0, 1023);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return newDrawable(null);
    }
}
