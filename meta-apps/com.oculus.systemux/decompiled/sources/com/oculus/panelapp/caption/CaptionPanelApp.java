package com.oculus.panelapp.caption;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CaptionPanelApp extends PanelAppBase implements OVRAuthHelper.OvrAuthTokenCallback {
    private static final int CAPTION_LAYER_HEIGHT = 65;
    private static final int CAPTION_LAYER_WIDTH = 495;
    private static final String IPC_COMMAND_HIDE_CAPTION = "hide-caption";
    private static final String IPC_COMMAND_SHOW_CAPTION = "show-caption";
    private static final String IPC_COMMAND_START_CAPTION = "start-caption";
    private static final String IPC_COMMAND_STOP_CAPTION = "stop-caption";
    private static final String TAG = LoggingUtil.tag(CaptionPanelApp.class);
    private static boolean isTranscriptionOn = false;
    private final AndroidPanelLayer.Spec captionLayerSpec;
    private final AndroidPanelApp.ViewCreator captionLayerViewCreator;
    private OVRAuthHelper mAuthHelper;
    private final CaptionConfig mCaptionConfig;
    private final CaptionUtil mCaptionUtil;

    @Nullable
    private CaptionPanelView mCaptionView;
    private String mUserAccessToken;

    private native long nativeCreateInstance(long j, long j2);

    public CaptionPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mCaptionUtil = new CaptionUtil();
        this.mCaptionConfig = new CaptionConfig();
        this.mUserAccessToken = "";
        this.captionLayerSpec = new AndroidPanelLayer.Spec("#main", CAPTION_LAYER_WIDTH, 65, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.NOT_HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId());
        this.captionLayerViewCreator = new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.caption.CaptionPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context2) {
                return CaptionPanelApp.this.createCaptionLayerView(context2);
            }
        };
        Log.d(TAG, "Creating CaptionPanelApp");
        this.mAuthHelper = ((SystemUXApplication) application).getAuthHelper();
        this.mAuthHelper.registerAccessTokenListener(this);
        if (new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS)).hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        ensurePanelLayer("#main", this.captionLayerSpec, this.captionLayerViewCreator);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.destroy();
            this.mCaptionView = null;
        }
        this.mAuthHelper.removeAccessTokenListener(this);
        this.mAuthHelper.destroy();
        super.destroy();
        Log.d(TAG, "caption panel destroyed");
    }

    public boolean isAccessTokenValid() {
        return !TextUtils.isEmpty(this.mUserAccessToken);
    }

    public String getAccessToken() {
        return this.mUserAccessToken;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        Log.d(TAG, "onAccessTokenReceived");
        this.mUserAccessToken = str;
        startCaptionIfEnabled();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createCaptionLayerView(Context context) {
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            return captionPanelView;
        }
        Log.d(TAG, "createCaptionLayerView");
        this.mCaptionView = new CaptionPanelView(context);
        this.mCaptionView.initialize(this.mCaptionConfig);
        return this.mCaptionView;
    }

    private boolean isCaptionEnabled() {
        return DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS) && this.mCaptionUtil.isCaptionOn();
    }

    private void startCaptionIfEnabled() {
        if (!isCaptionEnabled()) {
            Log.w(TAG, "can not start caption service as it is not enabled");
            return;
        }
        if (!isAccessTokenValid()) {
            Log.w(TAG, "can not start caption service as token is not valid");
            return;
        }
        Log.d(TAG, "start the caption transcription service ...");
        this.mCaptionUtil.callTranscriptionService(getContext(), this.mUserAccessToken, true, null);
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.showStartMessage();
        }
        isTranscriptionOn = true;
    }

    private void onStartCaption() {
        Log.d(TAG, "onStartCaption");
        this.mCaptionConfig.reload();
        startCaptionIfEnabled();
    }

    private void onStopCaption() {
        Log.d(TAG, "stop the transcription service ...");
        this.mCaptionUtil.callTranscriptionService(getContext(), null, false, null);
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.showStopMessage();
        }
        isTranscriptionOn = false;
    }

    private void onShowCaption(String str) {
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView == null) {
            Log.w(TAG, "CaptionView not instantiatedd");
        } else if (!isTranscriptionOn) {
            Log.w(TAG, "the transcription service was stopped");
        } else {
            captionPanelView.onShow(str);
        }
    }

    private void onHideCaption() {
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.onHide();
        } else {
            Log.w(TAG, "CaptionView not instantiated. Unable to hide CaptionView");
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        Scanner scanner = new Scanner(str);
        try {
            String next = scanner.next();
            char c = 65535;
            switch (next.hashCode()) {
                case -2127759269:
                    if (next.equals("hide-caption")) {
                        c = 3;
                        break;
                    }
                    break;
                case 431711003:
                    if (next.equals(IPC_COMMAND_STOP_CAPTION)) {
                        c = 1;
                        break;
                    }
                    break;
                case 753011478:
                    if (next.equals("show-caption")) {
                        c = 2;
                        break;
                    }
                    break;
                case 1732099963:
                    if (next.equals(IPC_COMMAND_START_CAPTION)) {
                        c = 0;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                onStartCaption();
            } else if (c == 1) {
                onStopCaption();
            } else if (c == 2) {
                StringBuilder sb = new StringBuilder();
                while (scanner.hasNextLine()) {
                    sb.append(scanner.nextLine());
                    sb.append("\n");
                }
                onShowCaption(sb.toString());
            } else if (c == 3) {
                onHideCaption();
            } else {
                return super.handleGenericMessage(str);
            }
            return true;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response", e);
            return false;
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        Log.i(TAG, "Caption foregrounded");
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.setVisibility(0);
        } else {
            Log.w(TAG, "CaptionView not instantiated. Unable to set CaptionView visible");
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        super.onBackground();
        Log.i(TAG, "Caption backgrounded");
        CaptionPanelView captionPanelView = this.mCaptionView;
        if (captionPanelView != null) {
            captionPanelView.setVisibility(8);
        } else {
            Log.w(TAG, "CaptionView not instantiated. Unable to hide CaptionView.");
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(1L, 1L);
    }
}
