package oculus.internal.ui;

import android.app.Activity;
import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Paint;
import android.os.SystemProperties;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.InputQueue;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.View;
import android.view.Window;
import android.view.WindowManager;
import com.oculus.os.VrAccountManager;

/* loaded from: classes.dex */
public class VrBase {
    private static final boolean DEBUG = false;
    private static final String TAG = "VrBase";
    private static final boolean sIsNativeVrLibAvailable;
    private static DisplayMetrics sOriginalDisplayMetrics;
    private boolean mEnableControllerHomeButton;
    private NativeKeyEventListener mNativeKeyEventListener;
    private long mVrAppStateHandle;
    private VrInputManager mVrInputManager;
    private VrLibJNI mVrLibJNI;
    private static final double DISPLAY_SCALE_DEFAULT = 0.42d;
    private static final double DISPLAY_SCALE = getDensityScale(DISPLAY_SCALE_DEFAULT);

    private static native void nativeOnClickDown(long j);

    private static native void nativeOnClickUp(long j);

    private static native long nativeOnCreate(String str, Context context, VrLibJNI vrLibJNI, int i, boolean z);

    private static native void nativeOnDestroy(long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnInputQueueCreated(long j, long j2);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnInputQueueDestroyed(long j, long j2);

    private static native void nativeOnPause(long j);

    private static native void nativeOnResume(long j);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnSurfaceChanged(long j, Surface surface);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnSurfaceCreated(long j, Surface surface);

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnSurfaceDestroyed(long j);

    private static native void nativeOnWindowFocusChanged(long j, boolean z);

    private static native void nativeUpdateMessageDialog(long j);

    static {
        boolean z;
        try {
            onLoad();
            z = true;
        } catch (UnsatisfiedLinkError e) {
            Log.e(TAG, "Could not find native library: using non-VR UI", e);
            z = false;
        }
        sIsNativeVrLibAvailable = z;
    }

    public class LifecycleException extends Exception {
        public LifecycleException(String str) {
            super(str);
        }
    }

    protected static void onLoad() throws UnsatisfiedLinkError {
        System.loadLibrary("vrui_jni");
    }

    public static boolean isVrEnabled(Context context) {
        return context.getPackageManager().hasSystemFeature("oculus.hardware.standalone_vr");
    }

    public VrBase(NativeKeyEventListener nativeKeyEventListener) {
        this(nativeKeyEventListener, false);
    }

    public VrBase(NativeKeyEventListener nativeKeyEventListener, boolean z) {
        this.mVrAppStateHandle = 0L;
        this.mEnableControllerHomeButton = false;
        this.mNativeKeyEventListener = nativeKeyEventListener;
        this.mEnableControllerHomeButton = z;
    }

    public void onCreate(Context context, Window window, View view) throws Exception {
        onCreate(context, window, view, 0);
    }

    public void onCreate(Context context, Window window, View view, int i) {
        scaleDensity(context, DISPLAY_SCALE);
        if (!sIsNativeVrLibAvailable) {
            throw new NoClassDefFoundError("Attempted to call VR onCreate() without a valid VR API implementation on the system");
        }
        if (context instanceof Activity) {
            throw new ClassCastException("Do not pass activity object as context to onCreate(): Use Application::getApplicationContext()");
        }
        if (this.mVrAppStateHandle != 0) {
            throw new IllegalStateException("Duplicate calls to onCreate()");
        }
        this.mVrInputManager = new VrInputManager();
        window.takeInputQueue(this.mVrInputManager);
        window.takeSurface(new VrSurfaceManager());
        view.setWillNotDraw(true);
        view.setWillNotCacheDrawing(true);
        view.setLayerType(1, new Paint(1223));
        window.addFlags(1024);
        WindowManager.LayoutParams attributes = window.getAttributes();
        attributes.width = -1;
        attributes.height = -1;
        attributes.windowAnimations = 1057161216;
        attributes.privateFlags |= 33554432;
        attributes.screenBrightness = 1.0f;
        window.setAttributes(attributes);
        recreateInternal(true, context, window, view, i);
    }

    public void recreate(Context context, Window window, View view, int i) {
        recreateInternal(false, context, window, view, i);
    }

    private void recreateInternal(boolean z, Context context, Window window, View view, int i) {
        this.mVrLibJNI = new VrLibJNI(window, view, this.mNativeKeyEventListener);
        this.mVrAppStateHandle = nativeOnCreate(context.getPackageName(), context, this.mVrLibJNI, i, this.mEnableControllerHomeButton);
        if (this.mVrAppStateHandle == 0) {
            throw new RuntimeException("failed to initialize native app state");
        }
        if (z) {
            return;
        }
        this.mVrInputManager.restart();
    }

    public void onResume() throws LifecycleException {
        long j = this.mVrAppStateHandle;
        if (j != 0) {
            nativeOnResume(j);
        }
    }

    public void onPause() throws LifecycleException {
        long j = this.mVrAppStateHandle;
        if (j != 0) {
            nativeOnPause(j);
        }
    }

    public boolean onNativeKeyEvent(int i, int i2, int i3) {
        return false;
    }

    public void onWindowFocusChanged(boolean z) throws LifecycleException {
        long j = this.mVrAppStateHandle;
        if (j != 0) {
            nativeOnWindowFocusChanged(j, z);
        }
    }

    public void onDestroy() {
        long j = this.mVrAppStateHandle;
        if (j != 0) {
            nativeOnDestroy(j);
            this.mVrAppStateHandle = 0L;
        }
    }

    public void onClickAction(int i) {
        long j = this.mVrAppStateHandle;
        if (j != 0) {
            if (i == 1) {
                nativeOnClickUp(j);
            } else if (i == 0) {
                nativeOnClickDown(j);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void requestRedraw() {
        if (this.mVrAppStateHandle != 0) {
            this.mVrLibJNI.updateBounds();
            nativeUpdateMessageDialog(this.mVrAppStateHandle);
        }
    }

    private static double getDensityScale(double d) {
        try {
            return Double.parseDouble(SystemProperties.get("ro.sf.lcd_density_scale", VrAccountManager.TOKEN_TYPE_DEFAULT));
        } catch (NumberFormatException e) {
            return d;
        }
    }

    public static void scaleDensity(Context context) {
        scaleDensity(context, DISPLAY_SCALE);
    }

    private static void scaleDensity(Context context, double d) {
        if (sOriginalDisplayMetrics == null) {
            DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
            sOriginalDisplayMetrics = new DisplayMetrics();
            sOriginalDisplayMetrics.setTo(displayMetrics);
        }
        overrideDisplayDensity(context, (int) (sOriginalDisplayMetrics.widthPixels * d), (int) (sOriginalDisplayMetrics.heightPixels * d));
    }

    private static void overrideDisplayDensity(Context context, int i, int i2) {
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        Configuration configuration = context.getResources().getConfiguration();
        displayMetrics.widthPixels = i;
        displayMetrics.heightPixels = i2;
        displayMetrics.noncompatWidthPixels = i;
        displayMetrics.noncompatHeightPixels = i2;
        context.getResources().updateConfiguration(configuration, displayMetrics);
    }

    private class VrSurfaceManager implements SurfaceHolder.Callback2 {
        public VrSurfaceManager() {
        }

        @Override // android.view.SurfaceHolder.Callback
        public void surfaceCreated(SurfaceHolder surfaceHolder) {
            if (VrBase.this.mVrAppStateHandle != 0) {
                VrBase.nativeOnSurfaceCreated(VrBase.this.mVrAppStateHandle, surfaceHolder.getSurface());
            }
        }

        @Override // android.view.SurfaceHolder.Callback
        public void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
            if (VrBase.this.mVrAppStateHandle != 0) {
                VrBase.nativeOnSurfaceChanged(VrBase.this.mVrAppStateHandle, surfaceHolder.getSurface());
            }
        }

        @Override // android.view.SurfaceHolder.Callback
        public void surfaceDestroyed(SurfaceHolder surfaceHolder) {
            if (VrBase.this.mVrAppStateHandle != 0) {
                VrBase.nativeOnSurfaceDestroyed(VrBase.this.mVrAppStateHandle);
            }
        }

        @Override // android.view.SurfaceHolder.Callback2
        public void surfaceRedrawNeeded(SurfaceHolder surfaceHolder) {
            VrBase.this.requestRedraw();
        }
    }

    private class VrInputManager implements InputQueue.Callback {
        InputQueue mQueue;

        private VrInputManager() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void restart() {
            InputQueue inputQueue = this.mQueue;
            if (inputQueue == null) {
                Log.w(VrBase.TAG, "Cannot restart input queue, cached queue was not initialized or already destroyed");
            } else {
                onInputQueueCreated(inputQueue);
            }
        }

        @Override // android.view.InputQueue.Callback
        public void onInputQueueCreated(InputQueue inputQueue) {
            this.mQueue = inputQueue;
            if (VrBase.this.mVrAppStateHandle != 0) {
                VrBase.nativeOnInputQueueCreated(VrBase.this.mVrAppStateHandle, inputQueue.getNativePtr());
            }
        }

        @Override // android.view.InputQueue.Callback
        public void onInputQueueDestroyed(InputQueue inputQueue) {
            this.mQueue = null;
            if (VrBase.this.mVrAppStateHandle != 0) {
                VrBase.nativeOnInputQueueDestroyed(VrBase.this.mVrAppStateHandle, inputQueue.getNativePtr());
            }
        }
    }
}
