package X;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.ViewGroup;

/* renamed from: X.1LR, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1LR extends ViewGroup.MarginLayoutParams {
    public boolean A00;
    public C1L6 A01;
    public boolean A02;
    public final Rect A03;

    public C1LR(int i, int i2) {
        super(i, i2);
        this.A03 = C0SA.A08();
        this.A02 = true;
        this.A00 = false;
    }

    public C1LR(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A03 = C0SA.A08();
        this.A02 = true;
        this.A00 = false;
    }

    public C1LR(C1LR c1lr) {
        super((ViewGroup.LayoutParams) c1lr);
        this.A03 = C0SA.A08();
        this.A02 = true;
        this.A00 = false;
    }

    public C1LR(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A03 = C0SA.A08();
        this.A02 = true;
        this.A00 = false;
    }

    public C1LR(ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A03 = C0SA.A08();
        this.A02 = true;
        this.A00 = false;
    }
}
