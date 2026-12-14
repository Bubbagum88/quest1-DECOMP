package com.oculus.vralertservice;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.os.UserHandle;
import com.oculus.vralertservice.AlertApplication;
import oculus.internal.ui.VrAlertDialog;

/* loaded from: classes.dex */
abstract class CriticalOverheatActivity extends Activity {
    private static final String TAG = "CriticalOverheatActivity";
    private VrAlertDialog mDialog;
    private final int mLayoutId;
    private final AlertApplication.AlertLevel mLevel;
    private final String mShutdownReason;

    protected CriticalOverheatActivity(int i, String str, AlertApplication.AlertLevel alertLevel) {
        this.mLayoutId = i;
        this.mShutdownReason = str;
        this.mLevel = alertLevel;
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.translucent_window);
        this.mDialog = VrAlertDialogs.getCriticalOverheatDialog(this, this.mLayoutId);
        this.mDialog.getWindow().setType(2009);
        this.mDialog.create();
        if (AlertApplication.setCurrentDialog(this.mLevel, this.mDialog)) {
            Intent intent = new Intent(getApplicationContext(), (Class<?>) CriticalOverheatService.class);
            intent.putExtra(CriticalOverheatService.SHUTDOWN_REASON, this.mShutdownReason);
            startServiceAsUser(intent, UserHandle.SYSTEM);
        }
    }
}
