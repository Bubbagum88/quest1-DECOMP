package com.oculus.panelapp.controllersettings;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.controllersettings.calibration.factories.ControllerCalibrationFlowFactory;
import com.oculus.panelapp.controllersettings.calibration.flow.ControllerCalibrationFlow;
import com.oculus.panelapp.controllersettings.calibration.telemetry.ControllerCalibrationLogger;
import com.oculus.panelapp.controllersettings.common.ThumbstickPosition;
import com.oculus.panelapp.controllersettings.databinding.ControllerSettingsPanelBinding;
import com.oculus.panelapp.controllersettings.databinding.KeyMappingLayoutBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.AbstractMap;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.Stream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ControllerSettingsPanelApp extends AndroidPanelApp implements OCEventHandler {
    private static final String CALIBRATION_DEEPLINK_URI_ACTION = "calibration";
    private static final String DEEPLINK_CONTROLLER_QUERY_PARAM = "controller";
    private static final String DEEPLINK_FLOW_QUERY_PARAM = "flow";
    private static final int MAIN_LAYER_HEIGHT = 384;
    private static final int MAIN_LAYER_WIDTH = 384;
    private static final String MAPPING_DEEPLINK_URI_ACTION = "mapping";
    private static final int MAPPING_LAYER_HEIGHT = 384;
    private static final int MAPPING_LAYER_WIDTH = 576;

    @Nullable
    private Integer controllerHandedness;

    @Nullable
    private ControllerSettingsView mainView;

    @Nullable
    private KeyMappingView mapView;
    private static final String TAG = LoggingUtil.tag(ControllerSettingsPanelApp.class);
    private static final Map<String, IThumbstickCalibration.DeviceType> DEEPLINK_QUERY_PARAM_VALUE_TO_DEVICE_TYPE = (Map) Stream.of((Object[]) new AbstractMap.SimpleEntry[]{new AbstractMap.SimpleEntry("left", IThumbstickCalibration.DeviceType.CONTROLLER_LEFT), new AbstractMap.SimpleEntry("right", IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT)}).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$dh_TNIgPO3RsWzSdRXAeivaUBbY
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (String) ((AbstractMap.SimpleEntry) obj).getKey();
        }
    }, new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$oT3Jz8_x_u3WFPkRpziU2A0T240
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (IThumbstickCalibration.DeviceType) ((AbstractMap.SimpleEntry) obj).getValue();
        }
    }));
    private static final Map<String, ControllerCalibrationFlow> DEEPLINK_QUERY_PARAM_VALUE_TO_FLOW = (Map) Stream.of((Object[]) new AbstractMap.SimpleEntry[]{new AbstractMap.SimpleEntry("full", ControllerCalibrationFlow.FULL), new AbstractMap.SimpleEntry("up_angle", ControllerCalibrationFlow.UP_ANGLE_STANDALONE)}).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$dh_TNIgPO3RsWzSdRXAeivaUBbY
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (String) ((AbstractMap.SimpleEntry) obj).getKey();
        }
    }, new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$zmZ2PVtsOZb4wAKcnm3VxeDp5X4
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (ControllerCalibrationFlow) ((AbstractMap.SimpleEntry) obj).getValue();
        }
    }));
    private static final Map<IThumbstickCalibration.DeviceType, Integer> DEVICE_TYPE_TO_HANDEDNESS = (Map) Stream.of((Object[]) new AbstractMap.SimpleEntry[]{new AbstractMap.SimpleEntry(IThumbstickCalibration.DeviceType.CONTROLLER_LEFT, 1), new AbstractMap.SimpleEntry(IThumbstickCalibration.DeviceType.CONTROLLER_RIGHT, 2)}).collect(Collectors.toMap(new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$abHEYxUn86DaZtFsW5i4maiqADs
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (IThumbstickCalibration.DeviceType) ((AbstractMap.SimpleEntry) obj).getKey();
        }
    }, new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$UpnEinVQ3KHYm10HZxbzVXTVxtk
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            return (Integer) ((AbstractMap.SimpleEntry) obj).getValue();
        }
    }));

    private native long nativeCreateInstance(long j, long j2);

    private native ThumbstickPosition nativeGetThumbstickPosition(long j, int i);

    public ControllerSettingsPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        onDeepLink(context.getPackageName(), getEnvironmentArg("uri"));
    }

    private int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    private void showMainLayer(final ControllerCalibrationFlow controllerCalibrationFlow, final IThumbstickCalibration.DeviceType deviceType) {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 384, 384, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.controllersettings.ControllerSettingsPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "controller_settings#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return ControllerSettingsPanelApp.this.createCalibrationMainLayerView(context, controllerCalibrationFlow, deviceType);
            }
        });
    }

    private void showMappingMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", MAPPING_LAYER_WIDTH, 384, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.controllersettings.ControllerSettingsPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "controller_settings#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return ControllerSettingsPanelApp.this.createMappingMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createCalibrationMainLayerView(Context context, ControllerCalibrationFlow controllerCalibrationFlow, IThumbstickCalibration.DeviceType deviceType) {
        ControllerSettingsView controllerSettingsView = this.mainView;
        if (controllerSettingsView != null) {
            controllerSettingsView.destroy();
        }
        ControllerCalibrationLogger controllerCalibrationLogger = new ControllerCalibrationLogger(UnifiedTelemetryLogger.getInstance(context), controllerCalibrationFlow, deviceType);
        ControllerSettingsPanelBinding controllerSettingsPanelBindingInflate = ControllerSettingsPanelBinding.inflate(LayoutInflater.from(context));
        this.mainView = (ControllerSettingsView) controllerSettingsPanelBindingInflate.getRoot();
        this.mainView.initialize(this, controllerSettingsPanelBindingInflate, ControllerCalibrationFlowFactory.createCalibrationFlow(context, controllerCalibrationFlow, deviceType), controllerCalibrationLogger);
        return this.mainView;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMappingMainLayerView(Context context) {
        KeyMappingLayoutBinding keyMappingLayoutBindingInflate = KeyMappingLayoutBinding.inflate(LayoutInflater.from(context));
        this.mapView = (KeyMappingView) keyMappingLayoutBindingInflate.getRoot();
        this.mapView.initialize(this, keyMappingLayoutBindingInflate);
        return this.mapView;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        super.destroy();
        ControllerSettingsView controllerSettingsView = this.mainView;
        if (controllerSettingsView != null) {
            controllerSettingsView.destroy();
            this.mainView = null;
            this.controllerHandedness = null;
        }
        if (this.mapView != null) {
            this.mapView = null;
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        Log.i(TAG, "ControllerSettings foregrounded");
        ControllerSettingsView controllerSettingsView = this.mainView;
        if (controllerSettingsView != null) {
            controllerSettingsView.setVisibility(0);
            KeyMappingView keyMappingView = this.mapView;
            if (keyMappingView != null) {
                keyMappingView.setVisibility(8);
            }
        } else {
            Log.w(TAG, "MainView not instantiated. Unable to set MainView visible");
        }
        KeyMappingView keyMappingView2 = this.mapView;
        if (keyMappingView2 != null) {
            keyMappingView2.setVisibility(0);
            ControllerSettingsView controllerSettingsView2 = this.mainView;
            if (controllerSettingsView2 != null) {
                controllerSettingsView2.setVisibility(8);
                return;
            }
            return;
        }
        Log.w(TAG, "MapView not instantiated. Unable to set MapView visible");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        super.onBackground();
        Log.i(TAG, "ControllerSettings backgrounded");
        ControllerSettingsView controllerSettingsView = this.mainView;
        if (controllerSettingsView != null) {
            controllerSettingsView.setVisibility(8);
        } else {
            Log.w(TAG, "MainView not instantiated. Unable to hide MainView.");
        }
        KeyMappingView keyMappingView = this.mapView;
        if (keyMappingView != null) {
            keyMappingView.setVisibility(8);
        } else {
            Log.w(TAG, "MapView not instantiated. Unable to hide MapView.");
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        getCommandChannel().playAudio(SoundType.CLOSE);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        ControllerSettingsView controllerSettingsView = this.mainView;
        if (controllerSettingsView == null) {
            return false;
        }
        controllerSettingsView.goToPreviousStep();
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        ThumbstickPosition thumbstickPositionNativeGetThumbstickPosition;
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        if (this.mainView == null || this.controllerHandedness == null || (thumbstickPositionNativeGetThumbstickPosition = nativeGetThumbstickPosition(getNativePointer(), this.controllerHandedness.intValue())) == null) {
            return;
        }
        this.mainView.frame(thumbstickPositionNativeGetThumbstickPosition.getX(), thumbstickPositionNativeGetThumbstickPosition.getY());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.i(TAG, "Received deeplink; URI: " + str2);
        if (str2 == null || str2.isEmpty()) {
            Log.w(TAG, "Empty deeplink URI received. Ignoring.");
            return;
        }
        Uri uri = Uri.parse(str2);
        String str3 = (String) Optional.ofNullable(uri.getLastPathSegment()).orElse("");
        String queryParameter = uri.getQueryParameter(DEEPLINK_CONTROLLER_QUERY_PARAM);
        if (str3.equals(CALIBRATION_DEEPLINK_URI_ACTION)) {
            if (queryParameter == null || queryParameter.isEmpty()) {
                Log.w(TAG, "Controller not specified. Ignoring.");
                return;
            }
            IThumbstickCalibration.DeviceType deviceType = DEEPLINK_QUERY_PARAM_VALUE_TO_DEVICE_TYPE.get(queryParameter);
            if (deviceType == null) {
                Log.w(TAG, "Invalid controller specified. Ignoring.");
                return;
            }
            this.controllerHandedness = DEVICE_TYPE_TO_HANDEDNESS.get(deviceType);
            if (this.controllerHandedness == null) {
                Log.w(TAG, "Unsupported device type. Ignoring.");
                return;
            }
            String queryParameter2 = uri.getQueryParameter("flow");
            if (queryParameter2 == null || queryParameter2.isEmpty()) {
                Log.w(TAG, "Flow not specified. Ignoring.");
            }
            showMainLayer(DEEPLINK_QUERY_PARAM_VALUE_TO_FLOW.getOrDefault(queryParameter2, ControllerCalibrationFlow.FULL), deviceType);
            return;
        }
        if (str3.equals(MAPPING_DEEPLINK_URI_ACTION)) {
            showMappingMainLayer();
        }
    }
}
