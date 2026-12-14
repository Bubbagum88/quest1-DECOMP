package androidx.constraintlayout.widget;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.Canvas;
import android.util.AttributeSet;
import android.view.View;
import kotlin.C4hn;

/* loaded from: classes2.dex */
public class Guideline extends View {
    @Override // android.view.View
    @SuppressLint({"MissingSuperCall"})
    public final void draw(Canvas canvas) {
    }

    @Override // android.view.View
    public final void onMeasure(int widthMeasureSpec, int heightMeasureSpec) {
        setMeasuredDimension(0, 0);
    }

    @Override // android.view.View
    public void setVisibility(int visibility) {
    }

    public Guideline(Context context, AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        super(context, attrs, defStyleAttr);
        super.setVisibility(8);
    }

    public void setGuidelineBegin(int margin) {
        C4hn c4hn = (C4hn) getLayoutParams();
        c4hn.A0V = margin;
        setLayoutParams(c4hn);
    }

    public void setGuidelineEnd(int margin) {
        C4hn c4hn = (C4hn) getLayoutParams();
        c4hn.A0W = margin;
        setLayoutParams(c4hn);
    }

    public void setGuidelinePercent(float ratio) {
        C4hn c4hn = (C4hn) getLayoutParams();
        c4hn.A04 = ratio;
        setLayoutParams(c4hn);
    }

    public Guideline(Context context) {
        super(context);
        super.setVisibility(8);
    }

    public Guideline(Context context, AttributeSet attrs) {
        super(context, attrs);
        super.setVisibility(8);
    }

    public Guideline(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        super.setVisibility(8);
    }
}
