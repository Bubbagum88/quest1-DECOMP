package X;

import android.content.res.Resources;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.view.drawable.OCPanelBackgroundDrawable;

/* renamed from: X.2Gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45582Gw extends Drawable.ConstantState {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public C2IH A06;
    public C46502Lf A07;
    public C46502Lf A08;
    public C46502Lf A09;
    public C46502Lf A0A;
    public float[] A0B;
    public final Paint A0C;
    public final Paint A0D;
    public final Path A0E;
    public final Path A0F;
    public final RectF A0G;

    public C45582Gw(C45582Gw c45582Gw) {
        C12060fs.A0P(c45582Gw, 0);
        int i = c45582Gw.A03;
        float f = c45582Gw.A00;
        C46502Lf c46502Lf = c45582Gw.A07;
        C46502Lf c46502Lf2 = c45582Gw.A0A;
        C46502Lf c46502Lf3 = c45582Gw.A09;
        C46502Lf c46502Lf4 = c45582Gw.A08;
        float[] fArr = c45582Gw.A0B;
        C2IH c2ih = c45582Gw.A06;
        int i2 = c45582Gw.A05;
        int i3 = c45582Gw.A04;
        RectF rectF = new RectF(c45582Gw.A0G);
        Path path = new Path(c45582Gw.A0F);
        Path path2 = new Path(c45582Gw.A0E);
        Paint paint = new Paint(c45582Gw.A0C);
        Paint paint2 = new Paint(c45582Gw.A0D);
        this.A03 = i;
        this.A00 = f;
        this.A06 = c2ih;
        this.A07 = c46502Lf;
        this.A0A = c46502Lf2;
        this.A09 = c46502Lf3;
        this.A08 = c46502Lf4;
        this.A0B = fArr;
        this.A05 = i2;
        this.A04 = i3;
        this.A01 = 0;
        this.A02 = 0;
        this.A0G = rectF;
        this.A0F = path;
        this.A0E = path2;
        this.A0C = paint;
        this.A0D = paint2;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        return this.A03;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources, Resources.Theme theme) {
        OCPanelBackgroundDrawable oCPanelBackgroundDrawable = new OCPanelBackgroundDrawable(new C45582Gw(this));
        if (theme != null) {
            oCPanelBackgroundDrawable.applyTheme(theme);
        }
        return oCPanelBackgroundDrawable;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new OCPanelBackgroundDrawable(new C45582Gw(this));
    }

    public /* synthetic */ C45582Gw(Paint paint, Paint paint2, Path path, Path path2, RectF rectF, C2IH c2ih, C46502Lf c46502Lf, C46502Lf c46502Lf2, C46502Lf c46502Lf3, C46502Lf c46502Lf4, AnonymousClass035 anonymousClass035, float[] fArr, float f, int i, int i2, int i3, int i4, int i5, int i6) {
        C2IH c2ih2 = C2IH.A02;
        RectF rectF2 = new RectF();
        Path path3 = new Path();
        Path path4 = new Path();
        Paint paint3 = new Paint(5);
        Paint paint4 = new Paint(5);
        this.A03 = 0;
        this.A00 = 0.0f;
        this.A06 = c2ih2;
        this.A07 = null;
        this.A0A = null;
        this.A09 = null;
        this.A08 = null;
        this.A0B = null;
        this.A05 = 0;
        this.A04 = 0;
        this.A01 = 0;
        this.A02 = 0;
        this.A0G = rectF2;
        this.A0F = path3;
        this.A0E = path4;
        this.A0C = paint3;
        this.A0D = paint4;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public C45582Gw() {
        int i = 0;
        Object[] objArr = 0 == true ? 1 : 0;
        Object[] objArr2 = 0 == true ? 1 : 0;
        Object[] objArr3 = 0 == true ? 1 : 0;
        Object[] objArr4 = 0 == true ? 1 : 0;
        Object[] objArr5 = 0 == true ? 1 : 0;
        Object[] objArr6 = 0 == true ? 1 : 0;
        Object[] objArr7 = 0 == true ? 1 : 0;
        Object[] objArr8 = 0 == true ? 1 : 0;
        Object[] objArr9 = 0 == true ? 1 : 0;
        Object[] objArr10 = 0 == true ? 1 : 0;
        Object[] objArr11 = 0 == true ? 1 : 0;
        this(null, objArr, objArr2, objArr3, objArr4, objArr5, objArr6, objArr7, objArr8, objArr9, objArr10, objArr11, 0.0f, i, i, i, i, i, 131071);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new OCPanelBackgroundDrawable(new C45582Gw(this));
    }
}
