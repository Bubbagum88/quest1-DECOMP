package com.oculus.os.ui;

import android.app.Activity;
import android.os.Bundle;
import oculus.internal.ui.VrUiWrapper;

/* loaded from: classes.dex */
public class VrActivity extends Activity {
    protected VrUiWrapper mVrLifecycle;

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle = new VrUiWrapper(supportHomeButton());
        this.mVrLifecycle.onCreate(this, getWindow());
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        this.mVrLifecycle.onResume();
    }

    @Override // android.app.Activity
    protected void onPause() {
        super.onPause();
        this.mVrLifecycle.onPause();
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        this.mVrLifecycle.onDestroy();
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.mVrLifecycle.onWindowFocusChanged(z);
    }

    protected boolean supportHomeButton() {
        return false;
    }
}
