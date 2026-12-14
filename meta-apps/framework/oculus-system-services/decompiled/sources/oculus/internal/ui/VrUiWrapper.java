package oculus.internal.ui;

import android.content.Context;
import android.util.Log;
import android.view.Display;
import android.view.Window;
import com.oculus.os.DialogContext;
import oculus.internal.ui.VrBase;

/* loaded from: classes.dex */
public class VrUiWrapper implements VrUiInterface {
    public static final int DEFAULT_ANIMATION_INTERVAL = 1;
    private static final String TAG = "VrUiWrapper";
    private VrBase mBase;
    protected boolean mDebug;
    private boolean mIsVrEnabled;
    private NativeKeyEventListener mListener;

    static class BaseNativeKeyEventListener implements NativeKeyEventListener {
        VrUiInterface mInterface;

        BaseNativeKeyEventListener() {
        }

        @Override // oculus.internal.ui.NativeKeyEventListener
        public boolean onNativeKeyEvent(int i, int i2, int i3) {
            if (!(i2 == 96 || i2 == 24 || i2 == 25) || i3 != 0) {
                return false;
            }
            this.mInterface.onClickAction(i);
            return true;
        }
    }

    public VrUiWrapper() {
        this(null, false);
    }

    public VrUiWrapper(boolean z) {
        this(null, z);
    }

    public VrUiWrapper(NativeKeyEventListener nativeKeyEventListener) {
        this(nativeKeyEventListener, false);
    }

    private VrUiWrapper(NativeKeyEventListener nativeKeyEventListener, boolean z) {
        if (nativeKeyEventListener == null) {
            nativeKeyEventListener = new BaseNativeKeyEventListener();
            ((BaseNativeKeyEventListener) nativeKeyEventListener).mInterface = this;
        }
        this.mBase = new VrBase(nativeKeyEventListener, z);
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onCreate(Context context, Window window) {
        onCreate(context, window, 1);
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void recreate(Context context, Window window) {
        recreate(context, window, 1);
    }

    private void commonInit(Context context, Window window, int i, boolean z) {
        VrBase vrBase = this.mBase;
        this.mIsVrEnabled = VrBase.isVrEnabled(context);
        Display defaultDisplay = window.getWindowManager().getDefaultDisplay();
        if (defaultDisplay.getDisplayId() != 0) {
            Log.d(TAG, "Started on non-primary display " + defaultDisplay.getDisplayId() + ", running in 2D mode.");
            this.mIsVrEnabled = false;
            return;
        }
        DialogContext dialogContext = new DialogContext(context, window);
        if (this.mIsVrEnabled) {
            if (z) {
                this.mBase.onCreate(dialogContext, window, window.getDecorView(), i);
            } else {
                this.mBase.recreate(dialogContext, window, window.getDecorView(), i);
            }
        }
    }

    private void onCreate(Context context, Window window, int i) {
        commonInit(context, window, i, true);
    }

    private void recreate(Context context, Window window, int i) {
        commonInit(context, window, i, false);
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onPause() {
        if (this.mIsVrEnabled) {
            try {
                this.mBase.onPause();
            } catch (VrBase.LifecycleException e) {
                if (this.mDebug) {
                    Log.d(TAG, "Exception occurred during onPause(): " + e.getMessage());
                }
            }
        }
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onResume() {
        if (this.mIsVrEnabled) {
            try {
                this.mBase.onResume();
            } catch (VrBase.LifecycleException e) {
                if (this.mDebug) {
                    Log.d(TAG, "Exception occurred during onResume(): " + e.getMessage());
                }
            }
        }
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onWindowFocusChanged(boolean z) {
        if (this.mIsVrEnabled) {
            try {
                this.mBase.onWindowFocusChanged(z);
            } catch (VrBase.LifecycleException e) {
                if (this.mDebug) {
                    Log.d(TAG, "Exception occurred during onWindowFocusChanged(): " + e.getMessage());
                }
            }
        }
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onDestroy() {
        if (this.mIsVrEnabled) {
            this.mBase.onDestroy();
        }
    }

    @Override // oculus.internal.ui.VrUiInterface
    public void onClickAction(int i) {
        if (this.mIsVrEnabled) {
            this.mBase.onClickAction(i);
        }
    }
}
