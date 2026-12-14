package kotlin;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.ViewGroup;

/* renamed from: X.4YY, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4YY extends ViewGroup.MarginLayoutParams {
    public boolean A00;
    public C4Y1 A01;
    public boolean A02;
    public final Rect A03;

    public C4YY(C4YY c4yy) {
        super((ViewGroup.LayoutParams) c4yy);
        this.A03 = new Rect();
        this.A02 = true;
        this.A00 = false;
    }

    public C4YY(int i, int i2) {
        super(i, i2);
        this.A03 = new Rect();
        this.A02 = true;
        this.A00 = false;
    }

    public C4YY(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A03 = new Rect();
        this.A02 = true;
        this.A00 = false;
    }

    public C4YY(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A03 = new Rect();
        this.A02 = true;
        this.A00 = false;
    }

    public C4YY(ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A03 = new Rect();
        this.A02 = true;
        this.A00 = false;
    }
}
