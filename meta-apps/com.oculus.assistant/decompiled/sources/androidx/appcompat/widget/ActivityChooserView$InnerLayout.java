package androidx.appcompat.widget;

import X.C1GA;
import android.R;
import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;

/* loaded from: classes2.dex */
public class ActivityChooserView$InnerLayout extends LinearLayout {
    public static final int[] A00 = {R.attr.background};

    public ActivityChooserView$InnerLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        C1GA c1ga = new C1GA(context, context.obtainStyledAttributes(attributeSet, A00));
        setBackgroundDrawable(c1ga.A02(0));
        c1ga.A02.recycle();
    }
}
