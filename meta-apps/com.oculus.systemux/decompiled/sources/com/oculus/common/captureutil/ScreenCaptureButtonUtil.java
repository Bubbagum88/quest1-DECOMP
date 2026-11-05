package com.oculus.common.captureutil;

import android.util.Log;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ScreenCaptureButtonUtil {
    private static final String TAG = LoggingUtil.tag(ScreenCaptureButtonUtil.class);
    private final ScreenCaptureUtil mScreenCaptureUtil;

    public ScreenCaptureButtonUtil(ScreenCaptureUtil screenCaptureUtil) {
        this.mScreenCaptureUtil = screenCaptureUtil;
    }

    public void initializeCastingButton(View view, final PanelAppBase panelAppBase, final ClickEventButtonId clickEventButtonId, final ClickEventButtonId clickEventButtonId2) {
        Log.d(TAG, "Initializing casting button");
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$-4zSJLC1DCSUON9dv6zGfrJL-ao
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$initializeCastingButton$0$ScreenCaptureButtonUtil(panelAppBase, clickEventButtonId2, clickEventButtonId, view2);
            }
        });
        Log.d(TAG, "Initialized casting button");
    }

    public /* synthetic */ void lambda$initializeCastingButton$0$ScreenCaptureButtonUtil(PanelAppBase panelAppBase, ClickEventButtonId clickEventButtonId, ClickEventButtonId clickEventButtonId2, View view) {
        if (this.mScreenCaptureUtil.isLocalStreaming()) {
            panelAppBase.actionNavigate(SystemUXRoute.LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG, "");
            panelAppBase.logButtonClick(clickEventButtonId);
        } else if (this.mScreenCaptureUtil.isCapturingAbuseReportVideo()) {
            this.mScreenCaptureUtil.confirmStopAbuseReportCaptureBroadcast(panelAppBase);
        } else {
            panelAppBase.actionNavigate(SystemUXRoute.LOCAL_STREAM_START_FROM_DEVICE_DIALOG, "");
            panelAppBase.logButtonClick(clickEventButtonId2);
        }
    }

    public void initializeScreenRecordingButton(View view, final PanelAppBase panelAppBase, final ClickEventButtonId clickEventButtonId, final ClickEventButtonId clickEventButtonId2, final ClickEventButtonId clickEventButtonId3) {
        Log.d(TAG, "Initializing screen recording button");
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$oYYH7QXDiSv30Cb8GR3G8V2-aHU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$initializeScreenRecordingButton$2$ScreenCaptureButtonUtil(panelAppBase, clickEventButtonId2, clickEventButtonId3, clickEventButtonId, view2);
            }
        });
    }

    public /* synthetic */ void lambda$initializeScreenRecordingButton$2$ScreenCaptureButtonUtil(final PanelAppBase panelAppBase, ClickEventButtonId clickEventButtonId, ClickEventButtonId clickEventButtonId2, ClickEventButtonId clickEventButtonId3, View view) {
        if (this.mScreenCaptureUtil.isCapturingVideo()) {
            Log.d(TAG, "sendStopVideoCaptureBroadcast");
            this.mScreenCaptureUtil.sendStopVideoCaptureBroadcast();
            panelAppBase.logButtonClick(clickEventButtonId);
            view.postDelayed(new Runnable() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$WajWW-e5kRujYZJSz6KMKOnK_jw
                @Override // java.lang.Runnable
                public final void run() {
                    AssistantContextualTipNavigationUtil.screenRecordingStopped(panelAppBase.getContext());
                }
            }, 1000L);
            return;
        }
        if (this.mScreenCaptureUtil.isCapturingAbuseReportVideo()) {
            Log.d(TAG, "sendStopAbuseReportCaptureBroadcast");
            this.mScreenCaptureUtil.sendStopAbuseReportCaptureBroadcast(panelAppBase);
            panelAppBase.logButtonClick(clickEventButtonId2);
        } else {
            Log.d(TAG, "VideoCapture V2 Path");
            this.mScreenCaptureUtil.sendStartVideoCaptureBroadcast(panelAppBase.getDialogManager());
            panelAppBase.logButtonClick(clickEventButtonId3);
        }
    }

    public void initializeScreenshotButton(View view, final PanelAppBase panelAppBase, final ClickEventButtonId clickEventButtonId, final boolean z) {
        Log.d(TAG, "Initializing screenshot button");
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$IiUJfs1AXmf65j6nRehQ7N4yEg0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$initializeScreenshotButton$4$ScreenCaptureButtonUtil(panelAppBase, clickEventButtonId, z, view2);
            }
        });
        Log.d(TAG, "Initialized screenshot button");
    }

    public /* synthetic */ void lambda$initializeScreenshotButton$4$ScreenCaptureButtonUtil(final PanelAppBase panelAppBase, ClickEventButtonId clickEventButtonId, boolean z, View view) {
        Log.d(TAG, "Screenshot V2 Path");
        this.mScreenCaptureUtil.sendTakeScreenshotBroadcast();
        panelAppBase.logButtonClick(clickEventButtonId);
        view.postDelayed(new Runnable() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$G-fHVu2_2fTPdbjz5xd8K4dqCuI
            @Override // java.lang.Runnable
            public final void run() {
                AssistantContextualTipNavigationUtil.screenshotTakenAction(panelAppBase.getContext());
            }
        }, 10000L);
        if (z) {
            panelAppBase.moveToBackground();
        }
    }

    public void initializeCaptureSettingButton(View view, final PanelAppBase panelAppBase, final ClickEventButtonId clickEventButtonId) {
        Log.d(TAG, "Initializing capture setting button");
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$NFWgBvqTXVqFCQvm21RoLcCHHUw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                ScreenCaptureButtonUtil.lambda$initializeCaptureSettingButton$5(panelAppBase, clickEventButtonId, view2);
            }
        });
        Log.d(TAG, "Initialized capture setting button");
    }

    static /* synthetic */ void lambda$initializeCaptureSettingButton$5(PanelAppBase panelAppBase, ClickEventButtonId clickEventButtonId, View view) {
        Log.d(TAG, "Capture Setting Path");
        panelAppBase.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI);
        panelAppBase.logButtonClick(clickEventButtonId);
    }

    public void initializeLivestreamButton(View view, final PanelAppBase panelAppBase, final ClickEventButtonId clickEventButtonId, final ClickEventButtonId clickEventButtonId2) {
        Log.d(TAG, "Initializing livestream button");
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureButtonUtil$-wo_9-a2jfrlHzHU4HA073TQzqU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$initializeLivestreamButton$6$ScreenCaptureButtonUtil(panelAppBase, clickEventButtonId2, clickEventButtonId, view2);
            }
        });
        Log.d(TAG, "Initialized livestream button");
    }

    public /* synthetic */ void lambda$initializeLivestreamButton$6$ScreenCaptureButtonUtil(PanelAppBase panelAppBase, ClickEventButtonId clickEventButtonId, ClickEventButtonId clickEventButtonId2, View view) {
        if (this.mScreenCaptureUtil.isLivestreaming()) {
            Log.d(TAG, "Stop livestream button clicked");
            this.mScreenCaptureUtil.showEndLivestreamConfirmationDialog(panelAppBase.getDialogManager());
            panelAppBase.logButtonClick(clickEventButtonId);
        } else {
            Log.d(TAG, "Start livestream button clicked");
            if (DeviceConfigHelper.getBoolean(panelAppBase.getContext(), SystemUXDeviceConfig.OCULUS_CASTING__VR_LIVESTREAM_SETTING_DIALOG)) {
                this.mScreenCaptureUtil.showStartLivestreamDialog(panelAppBase.getDialogManager());
            } else {
                this.mScreenCaptureUtil.startLivestreamToFacebook();
            }
            panelAppBase.logButtonClick(clickEventButtonId2);
        }
    }
}
