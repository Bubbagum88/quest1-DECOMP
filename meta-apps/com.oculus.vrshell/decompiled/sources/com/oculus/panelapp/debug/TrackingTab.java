package com.oculus.panelapp.debug;

import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.ViewTreeObserver;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
class TrackingTab extends LinearLayout implements ViewTreeObserver.OnGlobalLayoutListener, DebugTabHost.DebugTab {
    private static final String TAG = LoggingUtil.tag(TrackingTab.class);
    final TrackingDebugInfo mDebugInfo;
    final Handler mHandler;
    private boolean mTaskScheduled;
    TextView mTextView;
    private final Timer mTimer;
    private UiThreadDispatch mTimerTask;
    final Runnable mUiThreadRunnable;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public TrackingTab(Context context) {
        this(context, null);
    }

    public TrackingTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTaskScheduled = false;
        this.mHandler = new Handler();
        this.mUiThreadRunnable = new Runnable() { // from class: com.oculus.panelapp.debug.TrackingTab.1
            @Override // java.lang.Runnable
            public final void run() {
                TrackingDebugInfo trackingDebugInfo = TrackingTab.this.mDebugInfo;
                String str = trackingDebugInfo.get(trackingDebugInfo.mPtr);
                if (TextUtils.isEmpty(str)) {
                    str = "Debug info is not currently available in this mode or device.";
                }
                TrackingTab.this.mTextView.setText(str);
            }
        };
        this.mTimer = new Timer(true);
        this.mDebugInfo = new TrackingDebugInfo();
        getViewTreeObserver().addOnGlobalLayoutListener(this);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        this.mTextView = (TextView) findViewById(R.id.debug_tab_tracking_textview);
    }

    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    public synchronized void onGlobalLayout() {
        byte b = 0;
        if (!this.mTaskScheduled && isShown()) {
            TrackingDebugInfo trackingDebugInfo = this.mDebugInfo;
            trackingDebugInfo.start(trackingDebugInfo.mPtr);
            this.mTaskScheduled = true;
            this.mTimerTask = new UiThreadDispatch(this, b);
            this.mTimer.scheduleAtFixedRate(this.mTimerTask, 0L, 250L);
            return;
        }
        if (this.mTaskScheduled && !isShown()) {
            this.mTimerTask.cancel();
            this.mTimer.purge();
            TrackingDebugInfo trackingDebugInfo2 = this.mDebugInfo;
            trackingDebugInfo2.stop(trackingDebugInfo2.mPtr);
            this.mTaskScheduled = false;
        }
    }

    class UiThreadDispatch extends TimerTask {
        private UiThreadDispatch() {
        }

        /* synthetic */ UiThreadDispatch(TrackingTab trackingTab, byte b) {
            this();
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public final void run() {
            TrackingTab.this.mHandler.post(TrackingTab.this.mUiThreadRunnable);
        }
    }
}
