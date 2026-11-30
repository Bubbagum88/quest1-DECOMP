package com.oculus.panelapp.debug;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.ScrollView;
import com.oculus.panelapp.debug.DebugTabHost;

/* loaded from: classes.dex */
public final class StatusGroupTab extends ScrollView implements DebugTabHost.DebugTab {
    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public StatusGroupTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("statusgroup", "Status", R.id.debug_tab_status_group);
        ((DebugTabHost.DebugTab) findViewById(R.id.debug_tab_tracking)).initialize(shellDebugPanelApp, debugTabHost);
        ((DebugTabHost.DebugTab) findViewById(R.id.debug_tab_xrsp)).initialize(shellDebugPanelApp, debugTabHost);
    }
}
