package oculus.internal.ui;

import android.R;
import android.os.Bundle;
import android.util.TypedValue;
import com.android.internal.app.AlertActivity;

/* loaded from: classes.dex */
public class VrAlertActivity extends AlertActivity {
    private static final int ICON_NO_ID = -1;
    private VrUiWrapper vrLifecycle;

    protected void onCreate(Bundle bundle) {
        onCreate(bundle, new VrUiWrapper());
    }

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle, VrUiWrapper vrUiWrapper) {
        super.onCreate(bundle);
        this.vrLifecycle = vrUiWrapper;
        this.vrLifecycle.onCreate(this, getWindow());
    }

    protected void onResume() {
        super.onResume();
        this.vrLifecycle.onResume();
    }

    protected void onPause() {
        this.vrLifecycle.onPause();
        super.onPause();
    }

    protected void onDestroy() {
        this.vrLifecycle.onDestroy();
        super.onDestroy();
    }

    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.vrLifecycle.onWindowFocusChanged(z);
    }

    protected void setupAlert() {
        if (this.mAlertParams.mIcon == null) {
            TypedValue typedValue = new TypedValue();
            if (getTheme().resolveAttribute(R.attr.alertDialogIcon, typedValue, true)) {
                this.mAlertParams.mIcon = getDrawable(typedValue.resourceId);
            }
        }
        super.setupAlert();
    }

    protected void initiateDialog(String str) {
        initiateDialog(str, null, null, null, -1);
    }

    protected void initiateDialog(String str, String str2) {
        initiateDialog(str, str2, null, null, -1);
    }

    protected void initiateDialog(String str, int i) {
        initiateDialog(str, null, null, null, i);
    }

    protected void initiateDialog(String str, String str2, int i) {
        initiateDialog(str, str2, null, null, i);
    }

    protected void initiateDialog(String str, String str2, String str3) {
        initiateDialog(str, str2, str3, null, -1);
    }

    protected void initiateDialog(String str, String str2, String str3, String str4) {
        initiateDialog(str, str2, str3, str4, -1);
    }

    protected void initiateDialog(String str, String str2, String str3, String str4, int i) {
        this.mAlertParams.mTitle = str;
        this.mAlertParams.mMessage = str2;
        this.mAlertParams.mPositiveButtonText = str3;
        this.mAlertParams.mNegativeButtonText = str4;
        if (i != -1) {
            this.mAlertParams.mIcon = getDrawable(i);
        }
        setupAlert();
    }
}
