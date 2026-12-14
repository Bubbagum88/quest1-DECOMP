package kotlin;

import android.content.Context;
import android.util.AttributeSet;
import android.view.ViewGroup;
import androidx.annotation.NonNull;

/* renamed from: X.4W7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4W7 extends C4WA {
    public int A00;

    public C4W7(@NonNull Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A00 = 0;
    }

    public C4W7(ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A00 = 0;
        this.leftMargin = marginLayoutParams.leftMargin;
        this.topMargin = marginLayoutParams.topMargin;
        this.rightMargin = marginLayoutParams.rightMargin;
        this.bottomMargin = marginLayoutParams.bottomMargin;
    }

    public C4W7(C4W7 c4w7) {
        super((C4WA) c4w7);
        this.A00 = 0;
        this.A00 = c4w7.A00;
    }

    public C4W7(C4WA c4wa) {
        super(c4wa);
        this.A00 = 0;
    }

    public C4W7(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A00 = 0;
    }

    public C4W7() {
        this.A00 = 0;
        super.A00 = 8388627;
    }
}
