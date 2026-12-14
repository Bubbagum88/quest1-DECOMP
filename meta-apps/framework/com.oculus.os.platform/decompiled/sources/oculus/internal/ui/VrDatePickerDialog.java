package oculus.internal.ui;

import android.app.DatePickerDialog;
import android.content.Context;
import android.os.Bundle;
import oculus.internal.ui.ClearActivityUtils;

/* loaded from: classes.dex */
public class VrDatePickerDialog extends DatePickerDialog {
    private static final int DEFAULT_THEME = 16974916;
    private ClearActivityUtils.ForcePauseUtil mForcePauseUtil;
    private VrUiWrapper mVrLifecycle;
    private VrWindowAttachedStateListener mWindowAttachedListener;

    public VrDatePickerDialog(Context context, DatePickerDialog.OnDateSetListener onDateSetListener, int i, int i2, int i3) {
        super(context, 16974916, onDateSetListener, i, i2, i3);
        this.mVrLifecycle = new VrUiWrapper();
        this.mForcePauseUtil = new ClearActivityUtils.ForcePauseUtil();
    }

    @Override // android.app.AlertDialog, android.app.Dialog
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle.onCreate(getContext(), getWindow());
        this.mWindowAttachedListener = new VrWindowAttachedStateListener(getWindow().getDecorView(), new Runnable() { // from class: oculus.internal.ui.VrDatePickerDialog.1
            @Override // java.lang.Runnable
            public void run() {
                VrDatePickerDialog.this.mVrLifecycle.onResume();
            }
        });
    }

    @Override // android.app.Dialog
    protected void onStart() {
        this.mWindowAttachedListener.start();
        this.mForcePauseUtil.onStart(getContext());
        super.onStart();
    }

    @Override // android.app.Dialog
    protected void onStop() {
        this.mWindowAttachedListener.stop();
        this.mForcePauseUtil.onStop(getContext());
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
