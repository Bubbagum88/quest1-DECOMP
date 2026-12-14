package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.ViewGroup;
import androidx.drawerlayout.widget.DrawerLayout;

/* renamed from: X.0AS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AS extends ViewGroup.MarginLayoutParams {
    public int A00;
    public float A01;
    public int A02;
    public boolean A03;

    public C0AS(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.A02 = 0;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, DrawerLayout.LAYOUT_ATTRS);
        this.A02 = obtainStyledAttributes.getInt(0, 0);
        obtainStyledAttributes.recycle();
    }

    public C0AS(C0AS c0as) {
        super((ViewGroup.MarginLayoutParams) c0as);
        this.A02 = 0;
        this.A02 = c0as.A02;
    }

    public C0AS(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
        this.A02 = 0;
    }

    public C0AS(ViewGroup.MarginLayoutParams marginLayoutParams) {
        super(marginLayoutParams);
        this.A02 = 0;
    }

    public C0AS() {
        super(-1, -1);
        this.A02 = 0;
    }
}
