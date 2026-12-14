package X;

import android.content.Context;
import android.util.AttributeSet;
import android.view.ViewGroup;

/* renamed from: X.1I5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I5 extends C1IA {
    public int A00;

    public C1I5(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = 0;
    }

    public C1I5(ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A00 = 0;
        this.leftMargin = marginLayoutParams.leftMargin;
        this.topMargin = marginLayoutParams.topMargin;
        this.rightMargin = marginLayoutParams.rightMargin;
        this.bottomMargin = marginLayoutParams.bottomMargin;
    }

    public C1I5(C1I5 c1i5) {
        super((C1IA) c1i5);
        this.A00 = 0;
        this.A00 = c1i5.A00;
    }

    public C1I5(C1IA c1ia) {
        super(c1ia);
        this.A00 = 0;
    }

    public C1I5(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A00 = 0;
    }

    public C1I5() {
        this.A00 = 0;
        super.A00 = 8388627;
    }
}
