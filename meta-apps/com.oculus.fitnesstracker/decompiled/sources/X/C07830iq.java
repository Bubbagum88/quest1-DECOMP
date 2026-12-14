package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.ViewGroup;

/* renamed from: X.0iq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07830iq extends ViewGroup.MarginLayoutParams {
    public int A00;

    public C07830iq(C07830iq c07830iq) {
        super((ViewGroup.MarginLayoutParams) c07830iq);
        this.A00 = 0;
        this.A00 = c07830iq.A00;
    }

    public C07830iq(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = 0;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C08960nv.A01);
        this.A00 = obtainStyledAttributes.getInt(0, 0);
        obtainStyledAttributes.recycle();
    }

    public C07830iq(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A00 = 0;
    }

    public C07830iq() {
        super(-2, -2);
        this.A00 = 0;
        this.A00 = 8388627;
    }
}
