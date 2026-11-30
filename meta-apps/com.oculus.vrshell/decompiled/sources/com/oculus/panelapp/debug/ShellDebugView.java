package com.oculus.panelapp.debug;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.vrshell.panels.SoundType;
import com.oculus.vrshell.panels.ViewState;

/* loaded from: classes.dex */
public final class ShellDebugView extends LinearLayout implements ViewState.Listener {
    private ShellDebugPanelApp mPanelApp;
    private static final String TAG = LoggingUtil.tag(ShellDebugPanelApp.class);
    private static final int[] TAB_IDS = {R.id.debug_tab_test_actions, R.id.debug_tab_device, R.id.debug_tab_copresence, R.id.debug_tab_rendering_settings, R.id.debug_tab_device_configs, R.id.debug_tab_vrdesktop_settings, R.id.debug_tab_status_group, R.id.debug_tab_quick_launch, R.id.debug_tab_preferences, R.id.debug_tab_app_status, R.id.debug_tab_multi_touch_playground};

    public ShellDebugView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public final void initialize(ShellDebugPanelApp shellDebugPanelApp) {
        this.mPanelApp = shellDebugPanelApp;
        DebugTabHost debugTabHost = (DebugTabHost) findViewById(R.id.debug_panel_tabhost);
        debugTabHost.setup();
        for (int i : TAB_IDS) {
            ((DebugTabHost.DebugTab) findViewById(i)).initialize(shellDebugPanelApp, debugTabHost);
        }
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public final void onViewEnter$3c7ec8c3() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public final void onViewClick$3c7ec8c3() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.SELECT);
    }
}
