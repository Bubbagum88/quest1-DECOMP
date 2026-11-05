package com.oculus.panelapp.controlbar;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.controlbar.controlbarmenu.CastButtonState;
import com.oculus.panelapp.controlbar.databinding.ControlBarViewBinding;
import com.oculus.panelapp.controlbar.databinding.OverflowMenuViewBinding;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.Arrays;
import java.util.HashMap;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Scanner;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ControlBarPanelApp extends AndroidPanelApp implements OCEventHandler {
    private static final int CONTROL_BAR_HEIGHT_DIP = 40;
    private static final String CONTROL_BAR_LAYER = "controlBarLayer";
    private static final String CONTROL_BAR_LAYER_1 = "controlbar1";
    private static final String CONTROL_BAR_LAYER_2 = "controlbar2";
    private static final String CONTROL_BAR_LAYER_3 = "controlbar3";
    private static final String CONTROL_BAR_LAYER_4 = "controlbar4";
    private static final String CONTROL_BAR_SOURCE_ACTION = "sourceAction";
    private static final boolean DEBUG = false;
    private static final String IPC_COMMAND_CONTROL_BAR_ACTION = "controlBarAction";
    private static final String IPC_COMMAND_HIDE_CONTROL_BAR = "controlBarHide";
    private static final String IPC_COMMAND_HIDE_OVERFLOW_MENU = "overflowMenuHide";
    private static final String IPC_COMMAND_SHOW_CONTROL_BAR = "controlBarShow";
    private static final String IPC_COMMAND_SHOW_OVERFLOW_MENU = "overflowMenuShow";
    private static final String LAYER = "layer";
    private static final int OVERFLOW_MENU_WIDTH_DIP = 256;
    private static final String TAG = LoggingUtil.tag(ControlBarPanelApp.class);
    private final List<String> mControlBarLayers;

    @Nullable
    private OverflowMenuView mOverflowMenuView;
    private final int mPanelThemeId;
    private Map<String, ControlBarView> mViewMap;
    private Map<String, ControlBarViewModel> mViewModelMap;

    private native long nativeCreateInstance(long j, long j2);

    public ControlBarPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mPanelThemeId = getPanelThemeId();
        context.setTheme(this.mPanelThemeId);
        this.mControlBarLayers = Arrays.asList(CONTROL_BAR_LAYER_1, CONTROL_BAR_LAYER_2, CONTROL_BAR_LAYER_3, CONTROL_BAR_LAYER_4);
        this.mViewMap = new HashMap();
        this.mViewModelMap = new HashMap();
        configureLayerSurfaceGeometryBorderRadiuses();
        Log.i(TAG, "Create control bar panel app.");
    }

    private void configureLayerSurfaceGeometryBorderRadiuses() {
        configureLayerSurfaceGeometryBorderRadius("#main", AndroidPanelLayer.BorderRadiusType.All, OCConstants.getDialogBorderRadiusPx(getContext()));
        int panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(getContext());
        Iterator<String> it = this.mControlBarLayers.iterator();
        while (it.hasNext()) {
            configureLayerSurfaceGeometryBorderRadius(it.next(), AndroidPanelLayer.BorderRadiusType.Bottom, panelBorderRadiusPx);
        }
    }

    private void createControlBarLayer(final String str, final int i) {
        AndroidPanelLayer.Spec spec = new AndroidPanelLayer.Spec(str, 0, 40, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, this.mPanelThemeId);
        attachResizeLayoutListener(ensurePanelLayer(str, spec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.controlbar.ControlBarPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return ControlBarPanelApp.this.createControlBarView(str, context, i);
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "control_bar_" + str;
            }
        }), spec.resizeBehavior);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createControlBarView(String str, Context context, int i) {
        if (this.mViewMap.get(str) != null) {
            throw new UnsupportedOperationException("trying to recreate control bar layer: " + str);
        }
        ControlBarViewBinding controlBarViewBindingInflate = ControlBarViewBinding.inflate(LayoutInflater.from(context));
        ControlBarView controlBarView = (ControlBarView) controlBarViewBindingInflate.getRoot();
        controlBarView.initialize(this, controlBarViewBindingInflate, str, i);
        this.mViewMap.put(str, controlBarView);
        return controlBarView;
    }

    private void hideControlBarView(String str) {
        destroyLayer(str);
        this.mViewMap.remove(str);
        this.mViewModelMap.remove(str);
    }

    private void showOverflowMenuLayer(String str, final String str2, @Nullable final Action action) {
        AndroidPanelLayer.Spec spec = new AndroidPanelLayer.Spec(str, 256, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, this.mPanelThemeId);
        attachResizeLayoutListener(ensurePanelLayer(str, spec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.controlbar.ControlBarPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return ControlBarPanelApp.this.createOverflowMenuView(str2, action);
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "overflow_menu_" + str2;
            }
        }), spec.resizeBehavior);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createOverflowMenuView(String str, @Nullable Action action) {
        if (this.mOverflowMenuView != null) {
            throw new UnsupportedOperationException("trying to recreate control bar overflow menu layer");
        }
        ControlBarViewModel controlBarViewModelAcquireViewModel = acquireViewModel(str);
        controlBarViewModelAcquireViewModel.setOverflowMenuSourceAction(action);
        OverflowMenuViewBinding overflowMenuViewBindingInflate = OverflowMenuViewBinding.inflate(LayoutInflater.from(getContext()));
        this.mOverflowMenuView = (OverflowMenuView) overflowMenuViewBindingInflate.getRoot();
        this.mOverflowMenuView.initialize(this, overflowMenuViewBindingInflate, controlBarViewModelAcquireViewModel);
        return this.mOverflowMenuView;
    }

    private void hideOverflowMenuView(String str) {
        OverflowMenuView overflowMenuView = this.mOverflowMenuView;
        if (overflowMenuView != null) {
            overflowMenuView.destroy();
            destroyLayer(str);
            this.mOverflowMenuView = null;
        }
    }

    public ControlBarViewModel acquireViewModel(String str) {
        if (this.mViewModelMap.containsKey(str)) {
            return this.mViewModelMap.get(str);
        }
        ControlBarViewModel controlBarViewModel = new ControlBarViewModel(str, getContext());
        this.mViewModelMap.put(str, controlBarViewModel);
        return controlBarViewModel;
    }

    private boolean handleShowControlBar(String str) {
        try {
            ControlBarConfig controlBarConfigFromJson = ControlBarConfig.fromJson(new JSONObject(str));
            String layer = controlBarConfigFromJson.getLayer();
            ControlBarViewModel controlBarViewModelAcquireViewModel = acquireViewModel(layer);
            controlBarViewModelAcquireViewModel.updateState(controlBarConfigFromJson.getControlBarState());
            ControlBarView controlBarView = this.mViewMap.get(layer);
            if (controlBarView == null) {
                createControlBarLayer(layer, controlBarConfigFromJson.getWidth());
            } else {
                controlBarView.updateWidth(controlBarConfigFromJson.getWidth());
                controlBarView.setDisplayNameEllipsize(controlBarConfigFromJson.getWidth());
            }
            CastButtonState castButtonState = controlBarConfigFromJson.getControlBarState().getControlBarMenuItems().getCastButtonState();
            if (castButtonState != null && castButtonState.getState().equals(CastButtonState.State.CONTENT_CASTABLE_WITH_FLYOUT)) {
                sendButtonAction(new ControlBarAction(new Action(ControlBarActionType.SYSTEM, Action.CAST_MENU_ACTION, true), controlBarViewModelAcquireViewModel.getBarId()));
            }
            return true;
        } catch (JSONException e) {
            Log.e(TAG, "Received Invalid JSON", e);
            return false;
        }
    }

    private boolean handleHideControlBar(String str) {
        try {
            hideControlBarView(new JSONObject(str).getString("layer"));
            return true;
        } catch (JSONException e) {
            Log.e(TAG, "Received Invalid JSON", e);
            return false;
        }
    }

    public boolean handleShowOverflowMenu(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            showOverflowMenuLayer(jSONObject.getString("layer"), jSONObject.getString(CONTROL_BAR_LAYER), Action.fromJson(jSONObject.optJSONObject(CONTROL_BAR_SOURCE_ACTION)));
            return true;
        } catch (JSONException e) {
            Log.e(TAG, "Received Invalid JSON", e);
            return false;
        }
    }

    public boolean handleHideOverflowMenu(String str) {
        try {
            hideOverflowMenuView(new JSONObject(str).getString("layer"));
            return true;
        } catch (JSONException e) {
            Log.e(TAG, "Received Invalid JSON", e);
            return false;
        }
    }

    public void sendButtonAction(ControlBarAction controlBarAction) {
        String jsonString = controlBarAction.getJsonString();
        if (jsonString != null) {
            getCommandChannel().sendCommand("controlBarAction " + jsonString);
            return;
        }
        Log.e(TAG, "Received invalid json for action");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        boolean zHandleShowControlBar;
        try {
            String next = new Scanner(str).next();
            char c = 65535;
            switch (next.hashCode()) {
                case -1103860776:
                    if (next.equals(IPC_COMMAND_HIDE_CONTROL_BAR)) {
                        c = 1;
                        break;
                    }
                    break;
                case -1103533677:
                    if (next.equals(IPC_COMMAND_SHOW_CONTROL_BAR)) {
                        c = 0;
                        break;
                    }
                    break;
                case 620664163:
                    if (next.equals(IPC_COMMAND_HIDE_OVERFLOW_MENU)) {
                        c = 3;
                        break;
                    }
                    break;
                case 620991262:
                    if (next.equals(IPC_COMMAND_SHOW_OVERFLOW_MENU)) {
                        c = 2;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                zHandleShowControlBar = handleShowControlBar(str.substring(next.length()));
            } else if (c == 1) {
                zHandleShowControlBar = handleHideControlBar(str.substring(next.length()));
            } else if (c == 2) {
                zHandleShowControlBar = handleShowOverflowMenu(str.substring(next.length()));
            } else if (c == 3) {
                zHandleShowControlBar = handleHideOverflowMenu(str.substring(next.length()));
            } else {
                zHandleShowControlBar = super.handleGenericMessage(str);
            }
            return zHandleShowControlBar;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response", e);
            return false;
        }
    }

    private int getPanelThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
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

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }
}
