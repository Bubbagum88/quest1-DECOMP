package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.view.Surface;
import com.google.android.exoplayer2.text.CaptionStyleCompat;
import com.google.android.exoplayer2.text.Cue;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class SubtitleSurfacePainter {
    public List<Cue> cues;
    private final SubtitlePainter painter;
    private float fontScale = 1.0f;
    private CaptionStyleCompat style = new CaptionStyleCompat(-1, 0, 0, 1, -16777216, null);

    public SubtitleSurfacePainter(Context context) {
        this.painter = new SubtitlePainter(context);
    }

    public void draw(Surface surface) throws Surface.OutOfResourcesException, IllegalArgumentException {
        try {
            Canvas canvasLockCanvas = surface.lockCanvas(null);
            canvasLockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            int width = canvasLockCanvas.getWidth();
            int height = canvasLockCanvas.getHeight();
            if (this.cues != null) {
                Iterator<Cue> it = this.cues.iterator();
                while (it.hasNext()) {
                    this.painter.draw(it.next(), true, true, this.style, this.fontScale * height * 0.0533f, 0.08f, canvasLockCanvas, 0, 0, width, height);
                    height = height;
                }
            }
            surface.unlockCanvasAndPost(canvasLockCanvas);
        } catch (Exception unused) {
        }
    }
}
