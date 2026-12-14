package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.ViewGroup;

/* renamed from: X.1IA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1IA extends ViewGroup.MarginLayoutParams {
    public int A00;

    public C1IA(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = 0;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14561Ga.A01);
        this.A00 = obtainStyledAttributes.getInt(0, 0);
        obtainStyledAttributes.recycle();
    }

    public C1IA(C1IA c1ia) {
        super((ViewGroup.MarginLayoutParams) c1ia);
        this.A00 = 0;
        this.A00 = c1ia.A00;
    }

    public C1IA(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A00 = 0;
    }

    public C1IA() {
        super(-2, -2);
        this.A00 = 0;
        this.A00 = 8388627;
    }
}
