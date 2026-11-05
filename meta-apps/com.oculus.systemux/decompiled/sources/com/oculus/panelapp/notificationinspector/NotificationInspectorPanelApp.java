package com.oculus.panelapp.notificationinspector;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorViewBinding;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NotificationInspectorPanelApp extends PanelAppBase implements OVRAuthHelper.OvrAuthTokenCallback {
    private static final String BUNDLE_KEY_URI = "uri";
    private static final String TAG = LoggingUtil.tag(NotificationInspectorPanelApp.class);
    private OVRAuthHelper mAuthHelper;

    @Nullable
    private BaseView mNotificationInspectorView;
    protected String mUserAccessToken;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native long nativeCreateInstance(long j, long j2);

    public NotificationInspectorPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mUserAccessToken = "";
        Log.d(TAG, "Creating NotificationInspectorPanelApp");
        this.mAuthHelper = ((SystemUXApplication) application).getAuthHelper();
        this.mAuthHelper.registerAccessTokenListener(this);
        if (new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS)).hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        showMainLayer();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        BaseView baseView = this.mNotificationInspectorView;
        if (baseView != null) {
            baseView.destroy();
        }
        super.destroy();
        this.mAuthHelper.removeAccessTokenListener(this);
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.notifications_display_name)).getIPCString());
    }

    public void quit() {
        BaseView baseView = this.mNotificationInspectorView;
        if (baseView != null) {
            baseView.setVisibility(8);
        }
        getCommandChannel().quit();
    }

    private void configureLayerSurfaceGeometryBorderRadiuses() {
        AndroidPanelLayer.BorderRadiusType borderRadiusType;
        int panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(getContext());
        if (isControlBarEnabled()) {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.Top;
        } else {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.All;
        }
        configureLayerSurfaceGeometryBorderRadius("#main", borderRadiusType, panelBorderRadiusPx);
    }

    private void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.notificationinspector.NotificationInspectorPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "notification_inspector_panel#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return NotificationInspectorPanelApp.this.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mNotificationInspectorView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        NotificationInspectorViewBinding notificationInspectorViewBindingInflate = NotificationInspectorViewBinding.inflate(LayoutInflater.from(context));
        NotificationInspectorView notificationInspectorView = (NotificationInspectorView) notificationInspectorViewBindingInflate.getRoot();
        notificationInspectorView.initialize(this, notificationInspectorViewBindingInflate);
        this.mNotificationInspectorView = notificationInspectorView;
        attachDefaultKeyboardHandler(this.mNotificationInspectorView);
        String environmentArg = getEnvironmentArg("uri");
        if (environmentArg != null) {
            this.mNotificationInspectorView.onShow(environmentArg);
        }
        return this.mNotificationInspectorView;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.d(TAG, "Received deeplink; uri: " + str2);
        if (this.mNotificationInspectorView == null) {
            Log.e(TAG, "Unable to handle deeplink; notification inspector view has not been initialized.");
            return;
        }
        if (!str2.startsWith("/id/")) {
            Log.e(TAG, "Extraneous notification inspector route received: " + str2);
            return;
        }
        this.mNotificationInspectorView.onShow(str2);
    }

    public boolean isAccessTokenValid() {
        return !TextUtils.isEmpty(this.mUserAccessToken);
    }

    public String getAccessToken() {
        return this.mUserAccessToken;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mUserAccessToken = str;
    }
}
