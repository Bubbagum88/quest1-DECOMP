package oculus.internal.ui;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.os.Handler;
import android.os.SystemClock;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.Window;

/* loaded from: classes.dex */
class VrLibJNI {
    private static final boolean DEBUG = false;
    private static final String TAG = "VrLibJNI";
    private Rect mBounds;
    private final Context mContext;
    private final NativeKeyEventListener mKeyEventListener;
    private final View mRootView;
    private Surface mSurface;
    private final Window mWindow;
    private static final MotionEvent.PointerProperties[] sProperties = MotionEvent.PointerProperties.createArray(1);
    private static final MotionEvent.PointerCoords[] sCoords = MotionEvent.PointerCoords.createArray(1);
    private Object mSurfaceMonitor = new Object();
    private Object mBoundsMonitor = new Object();

    private static native void nativeSetBounds(long j, int i, int i2, int i3, int i4);

    public VrLibJNI(Window window, View view, NativeKeyEventListener nativeKeyEventListener) {
        this.mRootView = view;
        this.mWindow = window;
        this.mContext = window.getContext();
        this.mKeyEventListener = nativeKeyEventListener;
    }

    void updateBounds() {
        synchronized (this.mBoundsMonitor) {
            this.mBounds = RenderView.getBoundsForView(this.mRootView, this.mContext);
        }
    }

    public void loadBounds(long j) {
        boolean z;
        synchronized (this.mBoundsMonitor) {
            z = this.mBounds == null;
        }
        if (z) {
            updateBounds();
        }
        synchronized (this.mBoundsMonitor) {
            nativeSetBounds(j, this.mBounds.left, this.mBounds.top, this.mBounds.right, this.mBounds.bottom);
        }
    }

    public int bindViewToSurface(final int i, final int i2, final int i3, final int i4, boolean z) {
        Handler handler;
        View view = this.mRootView;
        if (view != null) {
            if ((view.isDirty() || z) && (handler = this.mRootView.getHandler()) != null) {
                handler.postAtFrontOfQueue(new Runnable() { // from class: oculus.internal.ui.VrLibJNI.1
                    @Override // java.lang.Runnable
                    public void run() {
                        VrLibJNI.this.updateSurface(i, i2, i3, i4);
                    }
                });
                return 0;
            }
            return 0;
        }
        return 0;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateSurface(int i, int i2, int i3, int i4) {
        synchronized (this.mSurfaceMonitor) {
            if (this.mSurface == null) {
                return;
            }
            Canvas lockCanvas = this.mSurface.lockCanvas(null);
            this.mRootView.measure(View.MeasureSpec.makeMeasureSpec(i3 - i, 1073741824), View.MeasureSpec.makeMeasureSpec(i4 - i2, 1073741824));
            this.mRootView.layout(i, i2, i3, i4);
            updateBounds();
            lockCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
            this.mRootView.draw(lockCanvas);
            this.mSurface.unlockCanvasAndPost(lockCanvas);
        }
    }

    public boolean handleNativeKeyEvent(int i, int i2, int i3) {
        return this.mKeyEventListener.onNativeKeyEvent(i, i2, i3);
    }

    public void sendMotionEventToWindow(final float f, final float f2, final int i) {
        this.mRootView.post(new Runnable() { // from class: oculus.internal.ui.VrLibJNI.2
            @Override // java.lang.Runnable
            public void run() {
                VrLibJNI.this.mWindow.superDispatchTouchEvent(MotionEvent.obtain(SystemClock.uptimeMillis(), SystemClock.uptimeMillis(), i, f, f2, 0));
            }
        });
    }

    public void sendScrollEventToWindow(final float f, final float f2, final float f3, final float f4) {
        this.mRootView.post(new Runnable() { // from class: oculus.internal.ui.VrLibJNI.3
            @Override // java.lang.Runnable
            public void run() {
                MotionEvent.PointerProperties[] pointerPropertiesArr = VrLibJNI.sProperties;
                pointerPropertiesArr[0].clear();
                pointerPropertiesArr[0].id = 0;
                MotionEvent.PointerCoords[] pointerCoordsArr = VrLibJNI.sCoords;
                pointerCoordsArr[0].clear();
                pointerCoordsArr[0].x = f;
                pointerCoordsArr[0].y = f2;
                pointerCoordsArr[0].pressure = 1.0f;
                pointerCoordsArr[0].size = 1.0f;
                pointerCoordsArr[0].setAxisValue(10, f3);
                pointerCoordsArr[0].setAxisValue(9, f4);
                VrLibJNI.this.mWindow.superDispatchGenericMotionEvent(MotionEvent.obtain(SystemClock.uptimeMillis(), SystemClock.uptimeMillis(), 8, 1, pointerPropertiesArr, pointerCoordsArr, 0, 0, 1.0f, 1.0f, 0, 0, 2, 0));
            }
        });
    }

    public void setSurface(Surface surface) {
        synchronized (this.mSurfaceMonitor) {
            this.mSurface = surface;
        }
    }
}
