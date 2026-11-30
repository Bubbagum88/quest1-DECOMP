package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.vrshell.panels.views.ShellButton;

/* loaded from: classes.dex */
class ControllerRepairingActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(ControllerRepairingActions.class);

    public ControllerRepairingActions(Context context) {
        this(context, null);
    }

    public ControllerRepairingActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing controller repairing view");
        ((ShellButton) findViewById(R.id.controller_repairing_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.ControllerRepairingActions.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("launch systemux://controller-pairing");
            }
        });
        ((ShellButton) findViewById(R.id.controller_repairing_v3_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.ControllerRepairingActions.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("launch systemux://controller-pairing-v3");
            }
        });
    }
}
