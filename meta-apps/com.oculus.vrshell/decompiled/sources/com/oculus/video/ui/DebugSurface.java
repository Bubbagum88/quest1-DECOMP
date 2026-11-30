package com.oculus.video.ui;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.text.Layout;
import android.text.SpannableStringBuilder;
import android.text.StaticLayout;
import android.text.TextPaint;
import android.text.style.StyleSpan;
import android.view.Surface;
import java.util.Map;

/* loaded from: classes.dex */
public class DebugSurface {
    private final Surface surface;
    private final TextPaint textPaint = new TextPaint();

    public DebugSurface(Surface surface) {
        this.surface = surface;
        this.textPaint.setAntiAlias(true);
        this.textPaint.setSubpixelText(true);
        this.textPaint.setTextSize(20.0f);
        this.textPaint.setColor(-1);
        this.textPaint.setStyle(Paint.Style.FILL);
    }

    public final void setContent(Map<String, String> map, boolean z) throws Surface.OutOfResourcesException, IllegalArgumentException {
        try {
            Canvas canvasLockCanvas = this.surface.lockCanvas(null);
            if (z) {
                canvasLockCanvas.drawColor(2144128204, PorterDuff.Mode.SRC);
            } else {
                canvasLockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            }
            if (map != null) {
                int iSave = canvasLockCanvas.save();
                canvasLockCanvas.translate(10.0f, 10.0f);
                SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
                for (Map.Entry<String, String> entry : map.entrySet()) {
                    if (entry != null && entry.getKey() != null && entry.getValue() != null) {
                        spannableStringBuilder.append(entry.getKey() + ": ", new StyleSpan(1), 33).append((CharSequence) entry.getValue());
                        spannableStringBuilder.append('\n');
                    }
                }
                new StaticLayout(spannableStringBuilder, this.textPaint, canvasLockCanvas.getWidth() - 20, Layout.Alignment.ALIGN_NORMAL, 1.0f, 0.0f, true).draw(canvasLockCanvas);
                canvasLockCanvas.restoreToCount(iSave);
            }
            this.surface.unlockCanvasAndPost(canvasLockCanvas);
        } catch (Exception unused) {
        }
    }
}
