package X;

import android.content.res.Resources;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.OCPanelBackgroundDrawable;

/* renamed from: X.1Gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14691Gq extends Drawable.ConstantState {
    public float A00;
    public int A01;
    public C1H0 A02;
    public C1H0 A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public float[] A07;
    public final Paint A08;
    public final Paint A09;
    public final Paint A0A;
    public final Paint A0B;
    public final Path A0C;
    public final RectF A0D;

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources, Resources.Theme theme) {
        OCPanelBackgroundDrawable oCPanelBackgroundDrawable = new OCPanelBackgroundDrawable(new C14691Gq(this));
        if (theme != null) {
            oCPanelBackgroundDrawable.applyTheme(theme);
        }
        return oCPanelBackgroundDrawable;
    }

    public C14691Gq() {
        this.A0D = new RectF();
        this.A0C = new Path();
        this.A08 = new Paint();
        this.A09 = new Paint();
        this.A0A = new Paint();
        this.A0B = new Paint();
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final int getChangingConfigurations() {
        return this.A01;
    }

    public C14691Gq(C14691Gq c14691Gq) {
        this.A01 = c14691Gq.A01;
        this.A06 = c14691Gq.A06;
        this.A05 = c14691Gq.A05;
        this.A04 = c14691Gq.A04;
        this.A00 = c14691Gq.A00;
        this.A03 = c14691Gq.A03;
        this.A02 = c14691Gq.A02;
        this.A07 = c14691Gq.A07;
        this.A0D = new RectF(c14691Gq.A0D);
        this.A0C = new Path(c14691Gq.A0C);
        this.A08 = new Paint(c14691Gq.A08);
        this.A09 = new Paint(c14691Gq.A09);
        this.A0A = new Paint(c14691Gq.A0A);
        this.A0B = new Paint(c14691Gq.A0B);
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable(Resources resources) {
        return new OCPanelBackgroundDrawable(new C14691Gq(this));
    }

    @Override // android.graphics.drawable.Drawable.ConstantState
    public final Drawable newDrawable() {
        return new OCPanelBackgroundDrawable(new C14691Gq(this));
    }
}
