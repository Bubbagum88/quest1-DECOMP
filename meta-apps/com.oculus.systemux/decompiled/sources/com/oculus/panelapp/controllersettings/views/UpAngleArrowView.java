package com.oculus.panelapp.controllersettings.views;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.util.AttributeSet;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controllersettings.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UpAngleArrowView extends View {
    private final Paint paint;

    public UpAngleArrowView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        int color = context.getTheme().obtainStyledAttributes(attributeSet, R.styleable.UpAngleArrowView, 0, 0).getColor(R.styleable.UpAngleArrowView_color, -1);
        Paint paint = new Paint();
        paint.setStyle(Paint.Style.FILL_AND_STROKE);
        paint.setAntiAlias(true);
        paint.setColor(color);
        this.paint = paint;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        float width = getWidth();
        float height = getHeight();
        Path path = new Path();
        path.setFillType(Path.FillType.EVEN_ODD);
        path.moveTo(0.0f, height);
        path.lineTo(width, height);
        path.lineTo(width / 2.0f, 0.0f);
        path.lineTo(0.0f, height);
        canvas.drawPath(path, this.paint);
    }
}
