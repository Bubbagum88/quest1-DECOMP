package com.oculus.panelapp.dogfood;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.views.ShellProgressBarView;

/* loaded from: classes.dex */
public class DogfoodPanelBroadcastReceiver extends BroadcastReceiver {
    private static final String TAG = LoggingUtil.tag(DogfoodPanelBroadcastReceiver.class);
    private final ShellProgressBarView barView;
    private final DogfoodView panelAppView;

    public DogfoodPanelBroadcastReceiver(DogfoodView dogfoodView) {
        this.panelAppView = dogfoodView;
        this.barView = (ShellProgressBarView) Assertions.assertNotNull((ShellProgressBarView) this.panelAppView.findViewById(R.id.dogfood_ota_update_progress_bar));
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent.getAction() == null) {
            Log.w(TAG, "Received an intent with no action.");
            return;
        }
        String action = intent.getAction();
        char c = 65535;
        if (action.hashCode() == 2118554582 && action.equals("com.oculus.updater.STATE_NOTIFICATION")) {
            c = 0;
        }
        if (c == 0) {
            Bundle extras = intent.getExtras();
            if (extras == null) {
                Log.d(TAG, "Ignoring OTA update because there are no extras.");
                return;
            }
            String string = extras.getString("state");
            Log.d(TAG, String.format("Handling OTA state notification %s.", string));
            TextView textView = (TextView) Assertions.assertNotNull((TextView) this.panelAppView.findViewById(R.id.dogfood_update_panel_text));
            if ("no_updates_available".equals(string)) {
                textView.setText(context.getString(R.string.dogfood_no_update_ota_text));
                this.panelAppView.findViewById(R.id.dogfood_no_update_button).setVisibility(0);
                this.barView.setProgressRatio(1.0f);
                return;
            }
            if ("checking_for_updates".equals(string)) {
                return;
            }
            if ("waiting_for_reboot".equals(string)) {
                this.barView.setProgressRatio(1.0f);
                textView.setText(context.getString(R.string.dogfood_reboot_request));
                this.panelAppView.findViewById(R.id.dogfood_no_update_button).setVisibility(0);
                return;
            }
            float f = extras.getFloat("progress", this.barView.getProgressRatio());
            textView.setText(context.getString(R.string.dogfood_update_ota_text));
            if (f >= 0.0f && f <= 1.0f) {
                Log.d(TAG, "Setting OTA update progress to " + f);
                this.barView.setProgressRatio(f);
                return;
            }
            Log.w(TAG, "Ignoring OTA update out of bounds progress of " + f);
            return;
        }
        Log.w(TAG, "Received unknown action: " + intent.getAction());
    }
}
