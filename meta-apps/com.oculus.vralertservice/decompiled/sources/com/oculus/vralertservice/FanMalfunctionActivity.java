package com.oculus.vralertservice;

import android.app.Activity;
import android.os.Bundle;
import android.os.Handler;
import android.widget.Button;
import com.oculus.vralertservice.AlertApplication;
import oculus.internal.ui.VrAlertDialog;

/* loaded from: classes.dex */
public class FanMalfunctionActivity extends Activity {
    private VrAlertDialog mDialog;
    private final Handler mHandler = new Handler();

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mDialog = VrAlertDialogs.getFanMalfunctionDialog(this, new Runnable() { // from class: com.oculus.vralertservice.-$$Lambda$FanMalfunctionActivity$aGv8PyFyP9GEiscwlk_0XVGVAYQ
            @Override // java.lang.Runnable
            public final void run() {
                FanMalfunctionActivity.this.lambda$onCreate$0$FanMalfunctionActivity();
            }
        });
        this.mDialog.getWindow().setType(2009);
        this.mDialog.create();
        final Button button = this.mDialog.getButton(-1);
        button.setVisibility(4);
        if (AlertApplication.setCurrentDialog(AlertApplication.AlertLevel.FAN_MALFUNCTION, this.mDialog)) {
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.vralertservice.-$$Lambda$FanMalfunctionActivity$dYxDiTkPKCCPvOXKk_GtlxwmhY0
                @Override // java.lang.Runnable
                public final void run() {
                    button.setVisibility(0);
                }
            }, 10000L);
        }
        finish();
    }

    public /* synthetic */ void lambda$onCreate$0$FanMalfunctionActivity() {
        AlertApplication.clearAlert(AlertApplication.AlertLevel.NONE, this.mDialog);
    }
}
