package oculus.internal.ui;

import android.app.TimePickerDialog;
import android.content.Context;
import android.os.Bundle;
import oculus.internal.ui.ClearActivityUtils;

/* loaded from: classes.dex */
public class VrTimePickerDialog extends TimePickerDialog {
    private static final int DEFAULT_THEME = 16974916;
    private ClearActivityUtils.ForcePauseUtil mForcePauseUtil;
    private VrUiWrapper mVrLifecycle;
    private VrWindowAttachedStateListener mWindowAttachedListener;

    public VrTimePickerDialog(Context context, TimePickerDialog.OnTimeSetListener onTimeSetListener, int i, int i2, boolean z) {
        super(context, 16974916, onTimeSetListener, i, i2, z);
        this.mVrLifecycle = new VrUiWrapper();
        this.mForcePauseUtil = new ClearActivityUtils.ForcePauseUtil();
    }

    @Override // android.app.AlertDialog, android.app.Dialog
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle.onCreate(getContext(), getWindow());
        this.mWindowAttachedListener = new VrWindowAttachedStateListener(getWindow().getDecorView(), new Runnable() { // from class: oculus.internal.ui.VrTimePickerDialog.1
            @Override // java.lang.Runnable
            public void run() {
                VrTimePickerDialog.this.mVrLifecycle.onResume();
            }
        });
    }

    @Override // android.app.Dialog
    protected void onStart() {
        this.mForcePauseUtil.onStart(getContext());
        this.mWindowAttachedListener.start();
        super.onStart();
    }

    @Override // android.app.Dialog
    protected void onStop() {
        this.mForcePauseUtil.onStop(getContext());
        this.mWindowAttachedListener.stop();
        if (this.mWindowAttachedListener.wasWindowAttached()) {
            this.mVrLifecycle.onPause();
        }
        this.mVrLifecycle.onDestroy();
        super.onStop();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.mVrLifecycle.onWindowFocusChanged(z);
    }

    public void setForcePauseBackgroundActivity(boolean z) {
        this.mForcePauseUtil.setForcePauseBackgroundActivity(z);
    }
}
