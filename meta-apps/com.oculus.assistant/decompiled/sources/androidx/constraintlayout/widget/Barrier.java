package androidx.constraintlayout.widget;

import X.C15361Jv;
import X.C1JH;
import X.C1JL;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;

/* loaded from: classes2.dex */
public class Barrier extends C1JH {
    public int A00;
    public C15361Jv A01;

    public boolean getAllowsGoneWidget() {
        return this.A01.A02;
    }

    public int getMargin() {
        return this.A01.A01;
    }

    public void setAllowsGoneWidget(boolean supportGone) {
        this.A01.A02 = supportGone;
    }

    public void setMargin(int margin) {
        this.A01.A01 = margin;
    }

    public void setType(int type) {
        this.A00 = type;
    }

    public Barrier(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        super.setVisibility(8);
    }

    @Override // X.C1JH
    public final void A05(AttributeSet attrs) {
        super.A05(attrs);
        this.A01 = new C15361Jv();
        if (attrs != null) {
            TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attrs, C1JL.A01);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == 26) {
                    this.A00 = obtainStyledAttributes.getInt(index, 0);
                } else if (index == 25) {
                    this.A01.A02 = obtainStyledAttributes.getBoolean(index, true);
                } else if (index == 27) {
                    this.A01.A01 = obtainStyledAttributes.getDimensionPixelSize(index, 0);
                }
            }
            obtainStyledAttributes.recycle();
        }
        this.A02 = this.A01;
        A04();
    }

    public int getType() {
        return this.A00;
    }

    public void setDpMargin(int margin) {
        this.A01.A01 = (int) ((margin * getResources().getDisplayMetrics().density) + 0.5f);
    }

    public Barrier(Context context, AttributeSet attrs) {
        super(context, attrs);
        super.setVisibility(8);
    }

    public Barrier(Context context) {
        super(context);
        super.setVisibility(8);
    }
}
