package com.oculus.panelapp.debug;

import android.content.Context;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.ViewTreeObserver;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class XrspTab extends LinearLayout implements ViewTreeObserver.OnGlobalLayoutListener, DebugTabHost.DebugTab {
    private static final String TAG = LoggingUtil.tag(XrspTab.class);
    final Handler mHandler;
    private boolean mTaskScheduled;
    TextView mTextView;
    private final Timer mTimer;
    private UiThreadDispatch mTimerTask;
    final Runnable mUiThreadRunnable;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public XrspTab(Context context) {
        this(context, null);
    }

    public XrspTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTaskScheduled = false;
        this.mHandler = new Handler();
        this.mUiThreadRunnable = new Runnable() { // from class: com.oculus.panelapp.debug.XrspTab.1
            @Override // java.lang.Runnable
            public final void run() {
                XrspTab.this.mTextView.setText("Status: " + new String(XrspDebugInfo.getStateAsByteArray()));
            }
        };
        this.mTimer = new Timer(true);
        getViewTreeObserver().addOnGlobalLayoutListener(this);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        this.mTextView = (TextView) findViewById(R.id.debug_tab_xrsp_textview);
    }

    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    public synchronized void onGlobalLayout() {
        byte b = 0;
        if (!this.mTaskScheduled && isShown()) {
            this.mTaskScheduled = true;
            this.mTimerTask = new UiThreadDispatch(this, b);
            this.mTimer.scheduleAtFixedRate(this.mTimerTask, 0L, 1000L);
        } else {
            if (this.mTaskScheduled && !isShown()) {
                this.mTimerTask.cancel();
                this.mTimer.purge();
                this.mTaskScheduled = false;
            }
        }
    }

    class UiThreadDispatch extends TimerTask {
        private UiThreadDispatch() {
        }

        /* synthetic */ UiThreadDispatch(XrspTab xrspTab, byte b) {
            this();
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public final void run() {
            XrspTab.this.mHandler.post(XrspTab.this.mUiThreadRunnable);
        }
    }
}
