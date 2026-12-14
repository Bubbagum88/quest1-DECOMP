package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.ViewGroup;
import androidx.annotation.NonNull;

/* renamed from: X.4WA, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4WA extends ViewGroup.MarginLayoutParams {
    public int A00;

    public C4WA(@NonNull Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = 0;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C49M.A01);
        this.A00 = obtainStyledAttributes.getInt(0, 0);
        obtainStyledAttributes.recycle();
    }

    public C4WA(C4WA c4wa) {
        super((ViewGroup.MarginLayoutParams) c4wa);
        this.A00 = 0;
        this.A00 = c4wa.A00;
    }

    public C4WA(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A00 = 0;
    }

    public C4WA() {
        super(-2, -2);
        this.A00 = 0;
        this.A00 = 8388627;
    }
}
