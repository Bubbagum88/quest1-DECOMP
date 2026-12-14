package oculus.internal.ui;

import android.app.Dialog;
import android.content.Context;
import android.os.Bundle;

/* loaded from: classes.dex */
public class VrDialog extends Dialog {
    private static final String TAG = "VrDialog";
    private final VrUiWrapper mVrLifecycle;
    private VrWindowAttachedStateListener mWindowAttachedListener;

    public VrDialog(Context context, int i) {
        super(context, i);
        this.mVrLifecycle = new VrUiWrapper();
    }

    @Override // android.app.Dialog
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle.onCreate(getContext(), getWindow());
        this.mWindowAttachedListener = new VrWindowAttachedStateListener(getWindow().getDecorView(), new Runnable() { // from class: oculus.internal.ui.VrDialog.1
            @Override // java.lang.Runnable
            public void run() {
                VrDialog.this.mVrLifecycle.onResume();
            }
        });
    }

    @Override // android.app.Dialog
    protected void onStart() {
        super.onStart();
        this.mWindowAttachedListener.start();
    }

    @Override // android.app.Dialog
    protected void onStop() {
        this.mWindowAttachedListener.stop();
        if (this.mWindowAttachedListener.wasWindowAttached()) {
            this.mVrLifecycle.onPause();
        }
        this.mVrLifecycle.onDestroy();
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
