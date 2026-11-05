package com.oculus.panelapp.auiinternalsettings;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.copresencetutorial.CopresenceContextualTutorial;
import com.oculus.common.dragdrop.DragDropManager;
import com.oculus.common.dragdrop.DragDropSupport;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.ocui.OCConstants;
import com.oculus.panelapp.auiinternalsettings.databinding.AnytimeTabletInternalSettingsGeneralViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.InputMismatchException;
import java.util.Map;
import java.util.Scanner;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AuiInternalSettingsPanelApp extends PanelAppBase implements DragDropSupport {
    private static final String IPC_COMMAND_DRAG_STATE_EVENT = "dragStateEvent";
    private static final String IPC_COMMAND_OBJECT_DRAG_EVENT = "objectDragEvent";
    private static final String TAG = LoggingUtil.tag(AuiInternalSettingsPanelApp.class);

    @Nullable
    private InternalSettingsGeneralView mAuiInternalSettingsView;

    @Nullable
    private CopresenceContextualTutorial mCopresenceContextualTutorial;
    private final boolean mIsAppDragDropEnabled;
    private final boolean mIsDragDropEnabled;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native long nativeCreateInstance(long j, long j2);

    public AuiInternalSettingsPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        Log.d(TAG, "Creating AuiInternalSettingsPanelApp");
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        this.mIsDragDropEnabled = !isInOverlayMode();
        this.mIsAppDragDropEnabled = this.mIsDragDropEnabled && shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_MULTI_TASKING_V1);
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
        InternalSettingsGeneralView internalSettingsGeneralView = this.mAuiInternalSettingsView;
        if (internalSettingsGeneralView != null) {
            internalSettingsGeneralView.destroy();
        }
        CopresenceContextualTutorial copresenceContextualTutorial = this.mCopresenceContextualTutorial;
        if (copresenceContextualTutorial != null) {
            copresenceContextualTutorial.destroy();
        }
        super.destroy();
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.internal_settings_display_name)).getIPCString());
    }

    public CopresenceContextualTutorial getCopresenceContextualTutorial() {
        if (this.mCopresenceContextualTutorial == null) {
            this.mCopresenceContextualTutorial = new CopresenceContextualTutorial(getContext());
        }
        return this.mCopresenceContextualTutorial;
    }

    private void configureLayerSurfaceGeometryBorderRadiuses() {
        configureLayerSurfaceGeometryBorderRadius("#main", AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext()));
    }

    private void showMainLayer() {
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.auiinternalsettings.AuiInternalSettingsPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return AuiInternalSettingsPanelApp.this.createMainLayerView(context);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mAuiInternalSettingsView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        AnytimeTabletInternalSettingsGeneralViewBinding anytimeTabletInternalSettingsGeneralViewBindingInflate = AnytimeTabletInternalSettingsGeneralViewBinding.inflate(LayoutInflater.from(context));
        this.mAuiInternalSettingsView = (InternalSettingsGeneralView) anytimeTabletInternalSettingsGeneralViewBindingInflate.getRoot();
        this.mAuiInternalSettingsView.initialize(this, (ViewDataBinding) anytimeTabletInternalSettingsGeneralViewBindingInflate);
        attachDefaultKeyboardHandler(this.mAuiInternalSettingsView);
        this.mAuiInternalSettingsView.onShow("");
        return this.mAuiInternalSettingsView;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        return super.ensurePanelLayer(str, spec, viewCreator, layerStateListener);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        super.configureLayerSurfaceGeometryBorderRadius(str, borderRadiusType, i);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public void layerDestroy(String str) {
        super.destroyLayer(str);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public DragDropManager getDragDropManager() {
        return this.mDragDropManager;
    }

    public boolean isDragDropEnabled() {
        return this.mIsDragDropEnabled;
    }

    public boolean isAppDragDropEnabled() {
        return this.mIsAppDragDropEnabled;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        Log.d(TAG, "Received deeplink; uri: " + str2);
        InternalSettingsGeneralView internalSettingsGeneralView = this.mAuiInternalSettingsView;
        if (internalSettingsGeneralView == null) {
            Log.e(TAG, "Unable to handle deeplink; aui internal settings view has not been initialized.");
        } else {
            internalSettingsGeneralView.onShow(str2);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
        String dragIPC = this.mDragDropManager.getDragIPC();
        if (dragIPC != null) {
            getCommandChannel().sendCommand(dragIPC);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        boolean zHandleDragStateEvent;
        try {
            String next = new Scanner(str).next();
            char c = 65535;
            int iHashCode = next.hashCode();
            if (iHashCode != -1423767331) {
                if (iHashCode == -510645945 && next.equals(IPC_COMMAND_OBJECT_DRAG_EVENT)) {
                    c = 1;
                }
            } else if (next.equals(IPC_COMMAND_DRAG_STATE_EVENT)) {
                c = 0;
            }
            if (c == 0) {
                zHandleDragStateEvent = this.mDragDropManager.handleDragStateEvent(str.substring(next.length()));
            } else if (c == 1) {
                zHandleDragStateEvent = this.mDragDropManager.handleDragEvent(str.substring(next.length()));
            } else {
                zHandleDragStateEvent = super.handleGenericMessage(str);
            }
            return zHandleDragStateEvent;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        }
    }
}
