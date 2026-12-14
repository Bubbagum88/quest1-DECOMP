package com.oculus.vrshell.panels.views;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;

@Deprecated
/* loaded from: classes2.dex */
public class ShellProgressBarView extends View {
    public final Paint mProgressPaint;
    public float mProgressRatio;

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        canvas.drawColor(getResources().getColor(R.color.deprecated_oc_gray_e_fix_me));
        canvas.drawRect(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, (int) (canvas.getWidth() * this.mProgressRatio), canvas.getHeight(), this.mProgressPaint);
    }

    public void setProgressRatio(float f) {
        if (f >= Utils.MEMORY_PRESSURE_0 && f <= 1.0f) {
            this.mProgressRatio = f;
        }
        invalidate();
    }

    public float getProgressRatio() {
        return this.mProgressRatio;
    }

    public void setPaintColor(int i) {
        this.mProgressPaint.setColor(i);
        invalidate();
    }

    public ShellProgressBarView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mProgressRatio = Utils.MEMORY_PRESSURE_0;
        Paint paint = new Paint();
        this.mProgressPaint = paint;
        paint.setColor(getResources().getColor(R.color.deprecated_oc_blue_2_fix_me));
    }

    public ShellProgressBarView(Context context) {
        this(context, null);
    }

    public ShellProgressBarView(Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }
}
