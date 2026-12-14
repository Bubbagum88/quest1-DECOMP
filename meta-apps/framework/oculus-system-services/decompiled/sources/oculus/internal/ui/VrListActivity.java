package oculus.internal.ui;

import android.app.ListActivity;
import android.os.Bundle;

/* loaded from: classes.dex */
public class VrListActivity extends ListActivity {
    protected final VrUiWrapper mVrLifecycle = new VrUiWrapper();

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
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

    @Override // android.app.ListActivity, android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        this.mVrLifecycle.onDestroy();
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.mVrLifecycle.onWindowFocusChanged(z);
    }
}
