package org.webrtc.videoengine;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.Process;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import com.oculus.qplclient.Utils;
import java.io.ByteArrayOutputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08520qb;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public class ViESurfaceRenderer implements SurfaceHolder.Callback {
    public static final String TAG = "WEBRTC";
    public SurfaceHolder surfaceHolder;
    public Bitmap bitmap = null;
    public ByteBuffer byteBuffer = null;
    public Rect srcRect = new Rect();
    public Rect dstRect = new Rect();
    public float dstTopScale = Utils.MEMORY_PRESSURE_0;
    public float dstBottomScale = 1.0f;
    public float dstLeftScale = Utils.MEMORY_PRESSURE_0;
    public float dstRightScale = 1.0f;

    private void changeDestRect(int i, int i2) {
        Rect rect = this.dstRect;
        rect.right = (int) (rect.left + (this.dstRightScale * i));
        rect.bottom = (int) (rect.top + (this.dstBottomScale * i2));
    }

    private void saveBitmapToJPEG(int i, int i2) throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        this.bitmap.compress(Bitmap.CompressFormat.JPEG, 100, byteArrayOutputStream);
        try {
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1H(objArrA08, 0, System.currentTimeMillis());
            FileOutputStream fileOutputStream = new FileOutputStream(String.format("/sdcard/render_%d.jpg", objArrA08));
            fileOutputStream.write(byteArrayOutputStream.toByteArray());
            fileOutputStream.flush();
            fileOutputStream.close();
        } catch (FileNotFoundException | IOException unused) {
        }
    }

    public Bitmap CreateBitmap(int i, int i2) throws SecurityException, IllegalArgumentException {
        Logging.d(TAG, C003303x.A07("CreateByteBitmap ", ":", i, i2));
        if (this.bitmap == null) {
            try {
                Process.setThreadPriority(-4);
            } catch (Exception unused) {
            }
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i2, Bitmap.Config.RGB_565);
        this.bitmap = bitmapCreateBitmap;
        Rect rect = this.srcRect;
        rect.left = 0;
        rect.top = 0;
        rect.bottom = i2;
        rect.right = i;
        return bitmapCreateBitmap;
    }

    public ByteBuffer CreateByteBuffer(int i, int i2) {
        Logging.d(TAG, C003303x.A07("CreateByteBuffer ", ":", i, i2));
        if (this.bitmap == null) {
            this.bitmap = CreateBitmap(i, i2);
            this.byteBuffer = ByteBuffer.allocateDirect((i * i2) << 1);
        }
        return this.byteBuffer;
    }

    public void DrawBitmap() {
        Canvas canvasLockCanvas;
        if (this.bitmap == null || (canvasLockCanvas = this.surfaceHolder.lockCanvas()) == null) {
            return;
        }
        canvasLockCanvas.drawBitmap(this.bitmap, this.srcRect, this.dstRect, (Paint) null);
        this.surfaceHolder.unlockCanvasAndPost(canvasLockCanvas);
    }

    public void DrawByteBuffer() {
        ByteBuffer byteBuffer = this.byteBuffer;
        if (byteBuffer != null) {
            byteBuffer.rewind();
            this.bitmap.copyPixelsFromBuffer(this.byteBuffer);
            DrawBitmap();
        }
    }

    public void SetCoordinates(float f, float f2, float f3, float f4) {
        StringBuilder sbA0f = AnonymousClass000.A0f("SetCoordinates ");
        sbA0f.append(f);
        sbA0f.append(",");
        sbA0f.append(f2);
        sbA0f.append(":");
        sbA0f.append(f3);
        sbA0f.append(",");
        sbA0f.append(f4);
        Logging.d(TAG, sbA0f.toString());
        this.dstLeftScale = f;
        this.dstTopScale = f2;
        this.dstRightScale = f3;
        this.dstBottomScale = f4;
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
        Logging.d(TAG, "ViESurfaceRender::surfaceChanged");
        changeDestRect(i2, i3);
        StringBuilder sbA0f = AnonymousClass000.A0f("ViESurfaceRender::surfaceChanged in_width:");
        sbA0f.append(i2);
        sbA0f.append(" in_height:");
        Logging.d(TAG, C08520qb.A0n(sbA0f, this, i3));
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceCreated(SurfaceHolder surfaceHolder) {
        Canvas canvasLockCanvas = this.surfaceHolder.lockCanvas();
        if (canvasLockCanvas != null) {
            Rect surfaceFrame = this.surfaceHolder.getSurfaceFrame();
            if (surfaceFrame != null) {
                int i = surfaceFrame.right;
                int i2 = surfaceFrame.left;
                int i3 = surfaceFrame.bottom;
                int i4 = surfaceFrame.top;
                changeDestRect(i - i2, i3 - i4);
                StringBuilder sbA0f = AnonymousClass000.A0f("ViESurfaceRender::surfaceCreated dst.left:");
                sbA0f.append(i2);
                sbA0f.append(" dst.top:");
                sbA0f.append(i4);
                sbA0f.append(" dst.right:");
                sbA0f.append(surfaceFrame.right);
                sbA0f.append(" dst.bottom:");
                Logging.d(TAG, C08520qb.A0n(sbA0f, this, surfaceFrame.bottom));
            }
            this.surfaceHolder.unlockCanvasAndPost(canvasLockCanvas);
        }
    }

    @Override // android.view.SurfaceHolder.Callback
    public void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        Logging.d(TAG, "ViESurfaceRenderer::surfaceDestroyed");
        this.bitmap = null;
        this.byteBuffer = null;
    }

    public ViESurfaceRenderer(SurfaceView surfaceView) {
        SurfaceHolder holder = surfaceView.getHolder();
        this.surfaceHolder = holder;
        if (holder != null) {
            holder.addCallback(this);
        }
    }
}
