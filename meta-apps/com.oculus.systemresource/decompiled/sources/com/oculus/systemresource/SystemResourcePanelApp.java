package com.oculus.systemresource;

import android.app.Application;
import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.annotations.CalledByNative;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.systemresource.logging.AdbLogger;
import com.oculus.systemresource.logging.LoggerHolder;
import com.oculus.systemresource.model.SystemResourceViewModel;
import com.oculus.systemresource.ui.SystemResourceView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.SoundType;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourcePanelApp extends AndroidPanelApp {
    private static final int MAIN_LAYER_HEIGHT = 528;
    private static final int MAIN_LAYER_WIDTH = 792;
    private static final String TAG = "SystemResourcePanelApp";
    private static final String is_employee_config_param_name = "deviceconfig_main_shared:is_employee";
    final DeviceConfigClient mDeviceConfigClient;
    private final Handler mMainThreadHandler;

    @Nullable
    @VisibleForTesting
    SystemResourceView mMainView;

    @Nullable
    SystemResourceViewModel mMainViewModel;
    private final OCEventHandler mOcEventHandler;

    private native long nativeCreateInstance(long j, long j2);

    public SystemResourcePanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mMainThreadHandler = new Handler(Looper.getMainLooper());
        this.mOcEventHandler = new SystemResourceOcEventHandler();
        BLog.d(TAG, "constructor");
        setupLogger();
        this.mDeviceConfigClient = setupDeviceConfig();
        context.setTheme(getPanelThemeId());
        configureLayerSurfaceGeometryBorderRadius();
        showMainLayer();
    }

    class DCCallback extends DeviceConfigCallback {
        DCCallback() {
        }

        @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
        protected DeviceConfigCallback.ParamChangedResult onParamChanged(final String str, Object obj, final Object obj2) {
            SystemResourcePanelApp.this.mMainThreadHandler.post(new Runnable() { // from class: com.oculus.systemresource.SystemResourcePanelApp.DCCallback.1
                @Override // java.lang.Runnable
                public void run() {
                    if (SystemResourcePanelApp.is_employee_config_param_name.equals(str)) {
                        Object obj3 = obj2;
                        if (obj3 instanceof Boolean) {
                            Boolean bool = (Boolean) obj3;
                            if (SystemResourcePanelApp.this.mMainView != null) {
                                SystemResourcePanelApp.this.mMainView.setContentVisibility(bool.booleanValue() ? 0 : 8);
                                if (bool.booleanValue()) {
                                    SystemResourcePanelApp.this.initializeMainView();
                                }
                            }
                        }
                    }
                }
            });
            return DeviceConfigCallback.ParamChangedResult.UpdateNow;
        }
    }

    private void setupLogger() {
        BLog.setLogLevel$13462e();
        LoggerHolder.getSpecificInstance().addLogger(new AdbLogger());
    }

    private DeviceConfigClient setupDeviceConfig() {
        return DeviceConfigHolder.getInstanceWithCustomSubscribe(getContext(), new DCCallback());
    }

    public OCEventHandler getOcEventHandler() {
        return this.mOcEventHandler;
    }

    public void quit() {
        BLog.d(TAG, "quit");
        SystemResourceView systemResourceView = this.mMainView;
        if (systemResourceView != null) {
            systemResourceView.setVisibility(8);
        }
        getCommandChannel().sendCommand("quitAndHide");
    }

    private void configureLayerSurfaceGeometryBorderRadius() {
        Resources.Theme theme = getContext().getTheme();
        TypedValue typedValue = new TypedValue();
        theme.resolveAttribute(R.attr.ocPanelBorderRadius, typedValue, true);
        if (typedValue.type != 5) {
            throw new IllegalStateException("Invalid value for R.attr.ocPanelBorderRadius");
        }
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, AndroidPanelLayer.BorderRadiusType.All, TypedValue.complexToDimensionPixelSize(typedValue.data, theme.getResources().getDisplayMetrics()));
    }

    private void showMainLayer() {
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.systemresource.SystemResourcePanelApp.1
            public String name() {
                return "system_resource_panel#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                LayoutInflater from = LayoutInflater.from(context);
                SystemResourcePanelApp.this.mMainView = (SystemResourceView) from.inflate(R.layout.system_resource_view, (ViewGroup) null);
                if (SystemResourcePanelApp.this.mDeviceConfigClient.getBoolean(SystemResourcePanelApp.is_employee_config_param_name)) {
                    SystemResourcePanelApp.this.initializeMainView();
                } else {
                    SystemResourcePanelApp.this.mMainView.setContentVisibility(8);
                }
                SystemResourcePanelApp systemResourcePanelApp = SystemResourcePanelApp.this;
                systemResourcePanelApp.attachDefaultKeyboardHandler(systemResourcePanelApp.mMainView);
                return SystemResourcePanelApp.this.mMainView;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initializeMainView() {
        if (this.mMainViewModel == null) {
            this.mMainViewModel = new SystemResourceViewModel();
            SystemResourceView systemResourceView = this.mMainView;
            if (systemResourceView != null) {
                systemResourceView.initialize(this, this.mMainViewModel);
            }
        }
    }

    private int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature("systemThemeSetting-v2")).getThemeId(getContext());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onForeground() {
        BLog.d(TAG, "onForeground");
        super.onForeground();
        SystemResourceView systemResourceView = this.mMainView;
        if (systemResourceView != null) {
            systemResourceView.setContentVisibility(0);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    @CalledByNative
    public void onBackground() {
        BLog.d(TAG, "onBackground");
        super.onBackground();
        SystemResourceView systemResourceView = this.mMainView;
        if (systemResourceView != null) {
            systemResourceView.setContentVisibility(8);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void destroy() {
        BLog.d(TAG, "destroy");
        SystemResourceView systemResourceView = this.mMainView;
        if (systemResourceView != null) {
            systemResourceView.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected long createNativeInstance() {
        BLog.d(TAG, "createNativeInstance");
        return nativeCreateInstance(792L, 528L);
    }

    private class SystemResourceOcEventHandler implements OCEventHandler {
        private SystemResourceOcEventHandler() {
        }

        public void onButtonClick() {
            SystemResourcePanelApp.this.getCommandChannel().playAudio(SoundType.SELECT);
        }

        public void onButtonEnter() {
            SystemResourcePanelApp.this.getCommandChannel().playAudio(SoundType.HOVER);
        }

        public void onBackButtonClick() {
            SystemResourcePanelApp.this.getCommandChannel().playAudio(SoundType.CLOSE);
        }
    }
}
