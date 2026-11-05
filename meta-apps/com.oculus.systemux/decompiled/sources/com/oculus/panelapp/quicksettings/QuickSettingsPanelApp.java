package com.oculus.panelapp.quicksettings;

import android.app.Application;
import android.content.Context;
import android.content.res.Resources;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.guardian.GuardianClient;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.status.StatusViewModel;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.quicksettings.databinding.QuickSettingsViewBinding;
import com.oculus.panelapp.quicksettings.util.ControllerStateModule;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.Scanner;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: QuickSettingsPanelApp.kt */
@Metadata
/* loaded from: classes2.dex */
public final class QuickSettingsPanelApp extends PanelAppBase implements GuardianClient {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = QuickSettingsPanelApp.class.getSimpleName();
    private static final int tabletHeight = 500;
    private static final int tabletWidth = 800;

    @NotNull
    private final AirlinkUtils airlinkUtils;

    @Nullable
    private ControllerStateModule controllerStateModule;

    @NotNull
    private final GuardianModule guardianModule;

    @Nullable
    private PrivacyPermissionsViewModel privacyPermissionsViewModel;
    private QuickSettingsView quickSettingsView;

    @Nullable
    private QuickSettingsViewModel quickSettingsViewModel;

    @Nullable
    private StatusViewModel statusViewModel;

    private final native long nativeCreateInstance(long j, long j2);

    private final native float nativeSetGuardianConfigValue(long j, int i, float f);

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QuickSettingsPanelApp(@NotNull Application application, @NotNull Context context, @NotNull Surface panelSurface, @NotNull Map<String, ? extends Surface> multiSurface, @NotNull Bundle panelBundle) {
        super(application, context, panelSurface, multiSurface, panelBundle);
        Intrinsics.checkNotNullParameter(application, "application");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelSurface, "panelSurface");
        Intrinsics.checkNotNullParameter(multiSurface, "multiSurface");
        Intrinsics.checkNotNullParameter(panelBundle, "panelBundle");
        Log.d(TAG, "Creating QuickSettingsPanelApp");
        this.airlinkUtils = new AirlinkUtils(this, acquireStatusViewModel());
        this.guardianModule = new GuardianModule(this);
        if (new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS)).hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        showMainLayer();
    }

    @NotNull
    public final AirlinkUtils getAirlinkUtils() {
        return this.airlinkUtils;
    }

    @NotNull
    public final GuardianModule getGuardianModule() {
        return this.guardianModule;
    }

    /* compiled from: QuickSettingsPanelApp.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        QuickSettingsView quickSettingsView = this.quickSettingsView;
        if (quickSettingsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView = null;
        }
        quickSettingsView.destroy();
        releaseStatusViewModel();
        this.airlinkUtils.destroy();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(@NotNull String message) {
        Intrinsics.checkNotNullParameter(message, "message");
        String next = new Scanner(message).next();
        if (Intrinsics.areEqual(next, "adaptabilityModeStatus")) {
            String strSubstring = message.substring(next.length());
            Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String).substring(startIndex)");
            String strAdaptabilityModefromJson = adaptabilityModefromJson(strSubstring);
            QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
            if (quickSettingsViewModel != null) {
                if (Intrinsics.areEqual(strAdaptabilityModefromJson, "desktop")) {
                    quickSettingsViewModel.setInDesktopMode(true);
                } else {
                    quickSettingsViewModel.setInDesktopMode(false);
                }
            }
        }
        return super.handleGenericMessage(message);
    }

    @NotNull
    public final String adaptabilityModefromJson(@Nullable String str) {
        try {
            String string = new JSONObject(str).getString("adaptabilityMode");
            Intrinsics.checkNotNullExpressionValue(string, "outterJSON.getString(\"adaptabilityMode\")");
            return string;
        } catch (JSONException e) {
            throw new RuntimeException("Invalid AdaptabilityModeStatus JSON.", e);
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() throws Resources.NotFoundException {
        super.onForeground();
        QuickSettingsView quickSettingsView = this.quickSettingsView;
        if (quickSettingsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView = null;
        }
        quickSettingsView.onShow("");
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        QuickSettingsView quickSettingsView = this.quickSettingsView;
        if (quickSettingsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView = null;
        }
        quickSettingsView.onHide();
        super.onBackground();
    }

    @Override // com.oculus.common.guardian.GuardianClient
    public float setGuardianConfigValue(int i, float f) {
        return nativeSetGuardianConfigValue(getNativePointer(), i, f);
    }

    private final void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.quick_settings_display_name)).getIPCString());
    }

    private final void configureLayerSurfaceGeometryBorderRadiuses() {
        configureLayerSurfaceGeometryBorderRadius("#main", isControlBarEnabled() ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext()));
    }

    @Initializer
    private final void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 800, 500, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.quicksettings.QuickSettingsPanelApp$showMainLayer$mainLayerViewCreator$1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            @NotNull
            public View createView(@NotNull Context context) {
                Intrinsics.checkNotNullParameter(context, "context");
                return this.this$0.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Initializer
    public final View createMainLayerView(Context context) throws Resources.NotFoundException {
        if (this.quickSettingsView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        QuickSettingsViewBinding quickSettingsViewBindingInflate = QuickSettingsViewBinding.inflate(LayoutInflater.from(context));
        Intrinsics.checkNotNullExpressionValue(quickSettingsViewBindingInflate, "inflate(LayoutInflater.from(context))");
        View root = quickSettingsViewBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.QuickSettingsView");
        this.quickSettingsView = (QuickSettingsView) root;
        QuickSettingsView quickSettingsView = this.quickSettingsView;
        if (quickSettingsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView = null;
        }
        quickSettingsView.initialize(this, quickSettingsViewBindingInflate, "#main");
        QuickSettingsView quickSettingsView2 = this.quickSettingsView;
        if (quickSettingsView2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView2 = null;
        }
        attachDefaultKeyboardHandler(quickSettingsView2);
        QuickSettingsView quickSettingsView3 = this.quickSettingsView;
        if (quickSettingsView3 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView3 = null;
        }
        quickSettingsView3.onShow("");
        QuickSettingsView quickSettingsView4 = this.quickSettingsView;
        if (quickSettingsView4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView4 = null;
        }
        return quickSettingsView4;
    }

    @NotNull
    public final synchronized QuickSettingsViewModel acquireQuickSettingsViewModel() {
        QuickSettingsViewModel quickSettingsViewModel;
        if (this.quickSettingsViewModel == null) {
            Context context = getContext();
            Intrinsics.checkNotNullExpressionValue(context, "context");
            this.quickSettingsViewModel = new QuickSettingsViewModel(context, this);
        }
        QuickSettingsViewModel quickSettingsViewModel2 = this.quickSettingsViewModel;
        if (quickSettingsViewModel2 != null) {
            addViewModelReference(quickSettingsViewModel2);
        }
        quickSettingsViewModel = this.quickSettingsViewModel;
        Intrinsics.checkNotNull(quickSettingsViewModel, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.QuickSettingsViewModel");
        return quickSettingsViewModel;
    }

    public final synchronized void releaseQuickSettingsViewModel() {
        if (this.quickSettingsViewModel == null) {
            Log.e(TAG, "Quick settings view model already destroyed");
            return;
        }
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel != null && removeViewModelReference(quickSettingsViewModel)) {
            quickSettingsViewModel.destroy();
            this.quickSettingsViewModel = null;
        }
    }

    @NotNull
    public final synchronized StatusViewModel acquireStatusViewModel() {
        StatusViewModel statusViewModel;
        if (this.statusViewModel == null) {
            this.statusViewModel = new StatusViewModel(getContext());
        }
        StatusViewModel statusViewModel2 = this.statusViewModel;
        if (statusViewModel2 != null) {
            addViewModelReference(statusViewModel2);
        }
        statusViewModel = this.statusViewModel;
        Intrinsics.checkNotNull(statusViewModel, "null cannot be cast to non-null type com.oculus.common.status.StatusViewModel");
        return statusViewModel;
    }

    public final synchronized void releaseStatusViewModel() {
        if (this.statusViewModel == null) {
            Log.e(TAG, "Status view model already destroyed");
            return;
        }
        StatusViewModel statusViewModel = this.statusViewModel;
        if (statusViewModel != null && removeViewModelReference(statusViewModel)) {
            statusViewModel.destroy();
            this.statusViewModel = null;
        }
    }

    @NotNull
    public final synchronized PrivacyPermissionsViewModel acquirePrivacyPermissionsViewModel() {
        PrivacyPermissionsViewModel privacyPermissionsViewModel;
        if (this.privacyPermissionsViewModel == null) {
            this.privacyPermissionsViewModel = new PrivacyPermissionsViewModel(getContext(), this);
        }
        PrivacyPermissionsViewModel privacyPermissionsViewModel2 = this.privacyPermissionsViewModel;
        if (privacyPermissionsViewModel2 != null) {
            addViewModelReference(privacyPermissionsViewModel2);
        }
        privacyPermissionsViewModel = this.privacyPermissionsViewModel;
        Intrinsics.checkNotNull(privacyPermissionsViewModel, "null cannot be cast to non-null type com.oculus.common.settings.permissions.PrivacyPermissionsViewModel");
        return privacyPermissionsViewModel;
    }

    public final synchronized void releasePrivacyPermissionsViewModel() {
        if (this.privacyPermissionsViewModel == null) {
            Log.e(TAG, "Settings grid view model already destroyed");
            return;
        }
        PrivacyPermissionsViewModel privacyPermissionsViewModel = this.privacyPermissionsViewModel;
        if (privacyPermissionsViewModel != null && removeViewModelReference(privacyPermissionsViewModel)) {
            privacyPermissionsViewModel.destroy();
            this.privacyPermissionsViewModel = null;
        }
    }

    @NotNull
    public final ControllerStateModule getControllerStateModule() {
        if (this.controllerStateModule == null) {
            this.controllerStateModule = new ControllerStateModule();
        }
        ControllerStateModule controllerStateModule = this.controllerStateModule;
        Intrinsics.checkNotNull(controllerStateModule, "null cannot be cast to non-null type com.oculus.panelapp.quicksettings.util.ControllerStateModule");
        return controllerStateModule;
    }

    public final void actionReorient() {
        Log.i(TAG, "actionReorient BedMode ");
        getCommandChannel().sendCommand("resetShellCenter");
    }

    public final void actionSetVolumeLayerEnabled(boolean z) {
        Log.i(TAG, "actionSetVolumeLayerEnabled - " + z);
        FrameCommandChannel commandChannel = getCommandChannel();
        StringBuilder sb = new StringBuilder();
        sb.append("volumeLayerEnabled ");
        sb.append(z ? "1" : "0");
        commandChannel.sendCommand(sb.toString());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(@NotNull String component, @NotNull String uri) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(component, "component");
        Intrinsics.checkNotNullParameter(uri, "uri");
        Log.d(TAG, "Received deeplink; uri: " + uri);
        QuickSettingsView quickSettingsView = this.quickSettingsView;
        if (quickSettingsView == null) {
            Log.e(TAG, "Unable to handle deeplink; quick settings view has not been initialized.");
            return;
        }
        if (quickSettingsView == null) {
            Intrinsics.throwUninitializedPropertyAccessException("quickSettingsView");
            quickSettingsView = null;
        }
        quickSettingsView.onShow(uri);
    }

    public final void updateGuardianConfig(int i, float f) {
        Log.i(TAG, "updateGuardianConfig - " + i + " - " + f);
        this.guardianModule.updateGuardianSettings(i, f);
        QuickSettingsViewModel quickSettingsViewModel = this.quickSettingsViewModel;
        if (quickSettingsViewModel != null) {
            if (i == 10) {
                boolean z = f > 0.0f;
                quickSettingsViewModel.setIsGuardianOn(!z);
                quickSettingsViewModel.setTrackingIn3DOFMode(z);
            } else if (i == 20) {
                quickSettingsViewModel.initRealityTunerValue((int) f);
            } else {
                if (i != 23) {
                    return;
                }
                quickSettingsViewModel.setActiveBoundType((int) f);
            }
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(@NotNull String dialogResultJsonString) {
        Intrinsics.checkNotNullParameter(dialogResultJsonString, "dialogResultJsonString");
        getDialogManager().handleSystemDialogResult(dialogResultJsonString);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = getDialogManager().getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }
}
