package com.oculus.panelapp.debug.tabs;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.ScrollView;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;

/* loaded from: classes.dex */
public final class TestActionsTab extends ScrollView implements DebugTabHost.DebugTab {
    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("testactions", "Test Actions", R.id.debug_tab_test_actions);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_general)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_vrcast)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_controller_repairing)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_system_dialog)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_drag_and_drop)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_controlbar)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_journey_team)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_guidebook)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_vrs_rewind_service)).initialize$639187d3(shellDebugPanelApp);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_layerconfiguration)).initialize$639187d3(shellDebugPanelApp);
    }

    public TestActionsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
