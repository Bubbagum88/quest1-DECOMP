package com.oculus.vralertservice;

import android.app.Activity;
import android.os.Bundle;
import android.os.CountDownTimer;
import com.oculus.vralertservice.AlertApplication;
import oculus.internal.ui.VrAlertDialog;

/* loaded from: classes.dex */
public class ControllerOverheatActivity extends Activity {
    private VrAlertDialog mDialog;
    private String mEvent = "";

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Bundle extras = getIntent().getExtras();
        if (extras != null && extras.getString("Event") != null) {
            this.mEvent = extras.getString("Event");
        }
        this.mDialog = VrAlertDialogs.getControllerDialog(this, new Runnable() { // from class: com.oculus.vralertservice.-$$Lambda$ControllerOverheatActivity$w8qeV91kvTdjpg7VBgGhkaOCWWU
            @Override // java.lang.Runnable
            public final void run() {
                ControllerOverheatActivity.this.lambda$onCreate$0$ControllerOverheatActivity();
            }
        }, this.mEvent);
        this.mDialog.getWindow().setType(2009);
        this.mDialog.create();
        AlertApplication.setCurrentDialog(AlertApplication.AlertLevel.CONTROLLER_OVERHEAT, this.mDialog);
        new CountDownTimer(10000L, 1000L) { // from class: com.oculus.vralertservice.ControllerOverheatActivity.1
            @Override // android.os.CountDownTimer
            public void onTick(long j) {
            }

            @Override // android.os.CountDownTimer
            public void onFinish() {
                ControllerOverheatActivity.this.mDialog.dismiss();
            }
        }.start();
        finish();
    }

    public /* synthetic */ void lambda$onCreate$0$ControllerOverheatActivity() {
        AlertApplication.clearAlert(AlertApplication.AlertLevel.NONE, this.mDialog);
    }
}
