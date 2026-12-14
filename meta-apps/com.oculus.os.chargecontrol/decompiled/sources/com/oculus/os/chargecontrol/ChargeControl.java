package com.oculus.os.chargecontrol;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.view.View;
import android.view.WindowManager;
import android.widget.Button;
import android.widget.TextView;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class ChargeControl extends Activity {
    private boolean chargeLimitEnabled_;
    private View container_;
    private TextView currentChargeView_;
    private Handler handler_;
    private TextView limitEnabledView_;
    private Button limitToggleButton_;
    private int mWindowParameter;
    private Button quitButton_;
    private TimerTask updateTick_;
    private final Timer timer_ = new Timer("ui-update");
    private final int APP_PANEL_WIDTH = 320;
    private final int APP_PANEL_HEIGHT = 240;
    private final int APP_PANEL_VARIATION = 100;

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.activity);
        this.currentChargeView_ = (TextView) findViewById(R.id.current_charge);
        this.limitEnabledView_ = (TextView) findViewById(R.id.limit_enabled);
        this.limitToggleButton_ = (Button) findViewById(R.id.limit_toggle_button);
        this.quitButton_ = (Button) findViewById(R.id.quit_button);
        this.container_ = findViewById(R.id.view_container);
        this.mWindowParameter = 0;
        this.handler_ = new Handler(new Handler.Callback() { // from class: com.oculus.os.chargecontrol.-$$Lambda$ChargeControl$2UJL-tXXj3mCwSTkjnnkr4r9JGo
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                return ChargeControl.this.lambda$onCreate$0$ChargeControl(message);
            }
        });
        this.quitButton_.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.chargecontrol.-$$Lambda$ChargeControl$I9TN1ojxXLJd87J9iUfXnT4lZz8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChargeControl.this.lambda$onCreate$1$ChargeControl(view);
            }
        });
        this.limitToggleButton_.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.os.chargecontrol.-$$Lambda$ChargeControl$WsyutN943FobeLoipCYHrzgZYS0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ChargeControl.this.lambda$onCreate$2$ChargeControl(view);
            }
        });
        updateAllViews();
    }

    public /* synthetic */ boolean lambda$onCreate$0$ChargeControl(Message message) {
        updateAllViews();
        return true;
    }

    public /* synthetic */ void lambda$onCreate$1$ChargeControl(View view) {
        finish();
    }

    public /* synthetic */ void lambda$onCreate$2$ChargeControl(View view) {
        this.chargeLimitEnabled_ = !this.chargeLimitEnabled_;
        reconfigureChargeLimit();
        updateAllViews();
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        this.updateTick_ = new PeriodicUpdateTask();
        this.timer_.purge();
        this.timer_.scheduleAtFixedRate(this.updateTick_, 0L, 10000L);
    }

    @Override // android.app.Activity
    protected void onPause() {
        super.onPause();
        this.updateTick_.cancel();
    }

    private void reconfigureChargeLimit() {
        Intent intent = new Intent(this, (Class<?>) ChargeMonitorService.class);
        intent.setAction(this.chargeLimitEnabled_ ? "com.oculus.os.chargecontrol.action.start" : "com.oculus.os.chargecontrol.action.stop");
        startService(intent);
    }

    private void updateCurrentChargeView() {
        String string;
        int currentCharge = ChargeMonitorService.getCurrentCharge(this);
        ChargeMonitorService.getMinTargetCharge(this);
        ChargeMonitorService.getMaxTargetCharge(this);
        WindowManager.LayoutParams attributes = getWindow().getAttributes();
        int i = this.mWindowParameter;
        attributes.x = i * 100;
        attributes.height = 240;
        attributes.width = 320;
        attributes.y = i * 100;
        this.mWindowParameter = (i + 1) % 5;
        getWindow().setAttributes(attributes);
        this.currentChargeView_.setText(getResources().getString(R.string.current_charge, Integer.valueOf(currentCharge)));
        if (this.chargeLimitEnabled_) {
            if (ChargeMonitorService.isChargingEnabled()) {
                if (ChargeMonitorService.isCharging(this)) {
                    string = getResources().getString(R.string.charging);
                } else {
                    string = getResources().getString(R.string.unable_to_charge);
                }
            } else {
                string = getResources().getString(R.string.discharging);
            }
        } else {
            string = getResources().getString(R.string.disabled);
        }
        this.limitEnabledView_.setText(getResources().getString(R.string.charge_limit_info, string));
    }

    private void updateAllViews() {
        this.limitToggleButton_.setText(getResources().getString(this.chargeLimitEnabled_ ? R.string.disable_limit : R.string.enable_limit));
        updateCurrentChargeView();
    }

    private class PeriodicUpdateTask extends TimerTask {
        private PeriodicUpdateTask() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            ChargeControl.this.handler_.obtainMessage(1).sendToTarget();
        }
    }
}
