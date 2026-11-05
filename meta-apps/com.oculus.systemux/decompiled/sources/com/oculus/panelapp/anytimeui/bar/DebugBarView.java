package com.oculus.panelapp.anytimeui.bar;

import android.app.ActivityManager;
import android.content.Context;
import android.os.Debug;
import android.os.Process;
import android.os.SystemClock;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarDebugViewBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DebugBarView extends ConstraintLayout implements AndroidPanelApp.PanelFrameCallback {
    private static final String ANYTIME_BAR_DEBUG_BUG_TOOLTIP_ID = "anytime_bar_debug_bug";
    private static final String ANYTIME_BAR_DEBUG_DOGFOOD_TOOLTIP_ID = "anytime_bar_debug_dogfood";
    private static final String ANYTIME_BAR_DEBUG_SETTINGS_TOOLTIP_ID = "anytime_bar_debug_settings";
    private static final String ANYTIME_BAR_DEBUG_SYSTEM_STATS_TOOLTIP_ID = "anytime_bar_debug_system_stats";
    private static final long DEBUG_BAR_DISMISS_INTERVAL_MILLIS = 1000;
    private static final long DEBUG_BAR_DISMISS_INTERVAL_MILLIS_AUTOMATION = 5000;
    private static final long SYSTEM_STATS_UPDATE_INTERVAL_MILLIS = 2013;
    private static final String TAG = LoggingUtil.tag(DebugBarView.class);
    private AnytimeBarDebugViewBinding mBinding;
    private boolean mIsHovered;
    private long mLastSystemStatsUpdateTimeMillis;
    private AnytimeUIAndroidPanelApp mPanelApp;
    private long mPrevCpuProcessTicks;
    private long mPrevCpuTotalTicks;
    private long mPrevFrameMillis;
    private long mTimeToLiveMillis;

    public DebugBarView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, AnytimeBarDebugViewBinding anytimeBarDebugViewBinding) {
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mBinding = anytimeBarDebugViewBinding;
        this.mTimeToLiveMillis = getBarDismissInterval();
        initializeInternalSettingsButton();
        initializeBugReportButton();
        initializeDogfoodingButton();
        initializeSystemStatsIndicators();
    }

    public void destroy() {
        Log.d(TAG, "Destroying DebugBarView");
        this.mPanelApp.removePanelFrameCallback(this);
    }

    private void initializeInternalSettingsButton() {
        Log.d(TAG, "Initializing internal settings button");
        OCButton oCButton = this.mBinding.settingsButton;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$N1TDkzSPVE79Eb-MTaTLtQOX7nI
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeInternalSettingsButton$0$DebugBarView(view);
            }
        });
        oCButton.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.DebugBarView.1
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", DebugBarView.this.getResources().getString(R.string.anytime_bar_debug_settings_tooltip), TooltipPosition.Left, DebugBarView.ANYTIME_BAR_DEBUG_SETTINGS_TOOLTIP_ID);
            }
        });
        OCButton oCButton2 = this.mBinding.systemUsage;
        oCButton2.setEventHandler(this.mPanelApp);
        oCButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$itiddlqyFrOJsqsHwwOr8q7KDHM
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeInternalSettingsButton$1$DebugBarView(view);
            }
        });
        oCButton2.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.DebugBarView.2
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", DebugBarView.this.getResources().getString(R.string.anytime_bar_debug_system_stats_tooltip), TooltipPosition.Left, DebugBarView.ANYTIME_BAR_DEBUG_SYSTEM_STATS_TOOLTIP_ID);
            }
        });
        Log.d(TAG, "Initialized internal settings button");
    }

    public /* synthetic */ void lambda$initializeInternalSettingsButton$0$DebugBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_BAR_DEBUG_INTERNAL_SETTINGS);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_INTERNAL_SETTINGS, "");
    }

    public /* synthetic */ void lambda$initializeInternalSettingsButton$1$DebugBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_BAR_DEBUG_SYSTEM_RESOURCE);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_SYSTEM_RESOURCE, "");
    }

    private void initializeBugReportButton() {
        Log.d(TAG, "Initializing bug report button");
        OCButton oCButton = this.mBinding.bugButton;
        oCButton.setEventHandler(this.mPanelApp);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$TOUxsZkVeuM0L0zUjeH6pGXFSQ0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeBugReportButton$2$DebugBarView(view);
            }
        });
        oCButton.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.DebugBarView.3
            @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
            @Nullable
            public TooltipDefinition getTooltipDefinition() {
                return new TooltipDefinition("#main", DebugBarView.this.getResources().getString(R.string.anytime_bar_debug_bug_tooltip), TooltipPosition.Left, DebugBarView.ANYTIME_BAR_DEBUG_BUG_TOOLTIP_ID);
            }
        });
        Log.d(TAG, "Initialized bug report button");
    }

    public /* synthetic */ void lambda$initializeBugReportButton$2$DebugBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_BAR_DEBUG_BUGREPORT);
        this.mPanelApp.actionNavigate(SystemUXRoute.BUG_REPORT, "");
    }

    private void initializeDogfoodingButton() {
        Log.d(TAG, "Initializing dogfooding button");
        OCButton oCButton = this.mBinding.dogfoodButton;
        oCButton.setEventHandler(this.mPanelApp);
        if (this.mPanelApp.getSystemUXConfig().supportsDogfoodHub) {
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$CKTttq6ZzUVgrzxTFvwdYWMPZhk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeDogfoodingButton$3$DebugBarView(view);
                }
            });
            oCButton.setOnHoverListener(new TooltipOnHoverListener(getContext(), this.mPanelApp.getTooltipController(), TooltipDelay.DELAYED) { // from class: com.oculus.panelapp.anytimeui.bar.DebugBarView.4
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @Nullable
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition("#main", DebugBarView.this.getResources().getString(R.string.anytime_bar_debug_dogfood_tooltip), TooltipPosition.Left, DebugBarView.ANYTIME_BAR_DEBUG_DOGFOOD_TOOLTIP_ID);
                }
            });
        } else {
            oCButton.setVisibility(4);
        }
        Log.d(TAG, "Initialized dogfooding button");
    }

    public /* synthetic */ void lambda$initializeDogfoodingButton$3$DebugBarView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_BAR_DEBUG_DOGFOODING);
        this.mPanelApp.actionNavigate(SystemUXRoute.DOGFOOD_HUB, "");
    }

    private void initializeSystemStatsIndicators() {
        this.mPanelApp.addPanelFrameCallback(this);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
        long jUptimeMillis = SystemClock.uptimeMillis();
        long j = this.mPrevFrameMillis;
        long j2 = j != 0 ? jUptimeMillis - j : 0L;
        this.mPrevFrameMillis = jUptimeMillis;
        if (!this.mIsHovered) {
            this.mTimeToLiveMillis -= j2;
        }
        if (jUptimeMillis - this.mLastSystemStatsUpdateTimeMillis > SYSTEM_STATS_UPDATE_INTERVAL_MILLIS) {
            this.mLastSystemStatsUpdateTimeMillis = jUptimeMillis;
            updateSystemStats();
        }
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        if (motionEvent.getActionMasked() == 9) {
            this.mIsHovered = true;
        } else if (motionEvent.getActionMasked() == 10) {
            this.mIsHovered = false;
            this.mTimeToLiveMillis = getBarDismissInterval();
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    private long getBarDismissInterval() {
        if (this.mPanelApp.isOCShellAutomationEnabled()) {
            return 5000L;
        }
        return DEBUG_BAR_DISMISS_INTERVAL_MILLIS;
    }

    public boolean isRequestingDismiss() {
        return !this.mIsHovered && this.mTimeToLiveMillis <= 0;
    }

    private void updateSystemStats() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$-5GW2EpEXHz78j2uO2V55_2k2M0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateSystemStats$5$DebugBarView();
            }
        });
    }

    public /* synthetic */ void lambda$updateSystemStats$5$DebugBarView() {
        try {
            final float processCPUUsage = getProcessCPUUsage();
            final long processTotalPSSMebibytes = getProcessTotalPSSMebibytes();
            this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.-$$Lambda$DebugBarView$wkwC2RxLKKDho6wSAC6pAflLJLk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$updateSystemStats$4$DebugBarView(processCPUUsage, processTotalPSSMebibytes);
                }
            });
        } catch (Exception e) {
            Log.e(TAG, "Cannot determine SystemUX resource usage", e);
        }
    }

    public /* synthetic */ void lambda$updateSystemStats$4$DebugBarView(float f, long j) {
        this.mBinding.systemUsage.setText(this.mPanelApp.getContext().getResources().getString(R.string.anytime_bar_debug_system_stats_text, Float.valueOf(f), Long.valueOf(j)));
    }

    private float getProcessCPUUsage() throws IOException {
        BufferedReader bufferedReader = new BufferedReader(new FileReader("/proc/stat"));
        String line = bufferedReader.readLine();
        if (line == null) {
            return 0.0f;
        }
        String[] strArrSplit = line.split(" +");
        long j = Long.parseLong(strArrSplit[1]) + Long.parseLong(strArrSplit[2]) + Long.parseLong(strArrSplit[3]) + Long.parseLong(strArrSplit[4]) + Long.parseLong(strArrSplit[5]) + Long.parseLong(strArrSplit[6]) + Long.parseLong(strArrSplit[7]) + Long.parseLong(strArrSplit[8]) + Long.parseLong(strArrSplit[9]) + Long.parseLong(strArrSplit[10]);
        bufferedReader.close();
        BufferedReader bufferedReader2 = new BufferedReader(new FileReader("/proc/" + Process.myPid() + "/stat"));
        String line2 = bufferedReader2.readLine();
        if (line2 == null) {
            return 0.0f;
        }
        String[] strArrSplit2 = line2.split(" ");
        long j2 = Long.parseLong(strArrSplit2[13]) + Long.parseLong(strArrSplit2[14]);
        bufferedReader2.close();
        float fAvailableProcessors = (((Runtime.getRuntime().availableProcessors() * 100.0f) * (j2 - this.mPrevCpuProcessTicks)) / (j - this.mPrevCpuTotalTicks)) / 2.0f;
        this.mPrevCpuProcessTicks = j2;
        this.mPrevCpuTotalTicks = j;
        return fAvailableProcessors;
    }

    private long getProcessTotalPSSMebibytes() {
        Debug.MemoryInfo[] processMemoryInfo;
        ActivityManager activityManager = (ActivityManager) this.mPanelApp.getContext().getSystemService("activity");
        if (activityManager == null || (processMemoryInfo = activityManager.getProcessMemoryInfo(new int[]{Process.myPid()})) == null) {
            return 0L;
        }
        return processMemoryInfo[0].getTotalPss() / 1024;
    }
}
