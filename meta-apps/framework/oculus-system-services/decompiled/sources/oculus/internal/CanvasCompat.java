package oculus.internal;

import android.graphics.Canvas;
import android.graphics.CanvasProperty;
import android.graphics.Paint;
import android.view.DisplayListCanvas;

/* loaded from: classes.dex */
public class CanvasCompat {
    private DisplayListCanvas mCanvas;

    public CanvasCompat(Canvas canvas) {
        this.mCanvas = (DisplayListCanvas) canvas;
    }

    public void drawCircle(CanvasProperty<Float> canvasProperty, CanvasProperty<Float> canvasProperty2, CanvasProperty<Float> canvasProperty3, CanvasProperty<Paint> canvasProperty4) {
        this.mCanvas.drawCircle(canvasProperty, canvasProperty2, canvasProperty3, canvasProperty4);
    }
}
