package oculus.internal.ui;

import android.R;
import android.app.ProgressDialog;
import android.content.Context;
import android.os.Bundle;
import oculus.internal.ui.ClearActivityUtils;

/* loaded from: classes.dex */
public class VrProgressDialog extends ProgressDialog {
    private static final String TAG = "VrProgressDialog";
    private final ClearActivityUtils.ForcePauseUtil mForcePauseUtil;
    private final VrUiWrapper mVrLifecycle;
    private VrWindowAttachedStateListener mWindowAttachedListener;

    public VrProgressDialog(Context context) {
        super(context, R.style.Theme.Material.Settings.CompactMenu);
        this.mVrLifecycle = new VrUiWrapper();
        this.mForcePauseUtil = new ClearActivityUtils.ForcePauseUtil();
    }

    public VrProgressDialog(Context context, int i) {
        super(context, i);
        this.mVrLifecycle = new VrUiWrapper();
        this.mForcePauseUtil = new ClearActivityUtils.ForcePauseUtil();
    }

    public void setForcePauseBackgroundActivity(boolean z) {
        this.mForcePauseUtil.setForcePauseBackgroundActivity(z);
    }

    @Override // android.app.ProgressDialog, android.app.AlertDialog, android.app.Dialog
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle.onCreate(getContext(), getWindow());
        this.mWindowAttachedListener = new VrWindowAttachedStateListener(getWindow().getDecorView(), new Runnable() { // from class: oculus.internal.ui.VrProgressDialog.1
            @Override // java.lang.Runnable
            public void run() {
                VrProgressDialog.this.mVrLifecycle.onResume();
            }
        });
    }

    @Override // android.app.ProgressDialog, android.app.Dialog
    public void onStart() {
        this.mForcePauseUtil.onStart(getContext());
        this.mWindowAttachedListener.start();
        super.onStart();
    }

    @Override // android.app.ProgressDialog, android.app.Dialog
    public void onStop() {
        this.mWindowAttachedListener.stop();
        if (this.mWindowAttachedListener.wasWindowAttached()) {
            this.mVrLifecycle.onPause();
        }
        this.mVrLifecycle.onDestroy();
        this.mForcePauseUtil.onStop(getContext());
        super.onStop();
    }

    @Override // android.app.Dialog
    public void hide() {
        this.mVrLifecycle.onPause();
    }

    @Override // android.app.Dialog, android.view.Window.Callback
    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.mVrLifecycle.onWindowFocusChanged(z);
    }
}
