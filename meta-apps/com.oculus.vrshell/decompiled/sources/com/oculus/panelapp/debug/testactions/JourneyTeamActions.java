package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.vrshell.panels.FrameCommandChannel;

/* loaded from: classes.dex */
public final class JourneyTeamActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(JourneyTeamActions.class);
    private Context mContext;
    private LinearLayout mFirstTimeNuxFlowButtonsLayout;
    private LinearLayout mFirstTimeNuxUtilsLayout;
    private ShellDebugPanelApp mPanelApp;

    static /* synthetic */ void lambda$addResetNUX$1(View view) {
    }

    public JourneyTeamActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing Journey Team test actions.");
        this.mFirstTimeNuxFlowButtonsLayout = (LinearLayout) findViewById(R.id.firsttimenux_low_buttons);
        this.mFirstTimeNuxUtilsLayout = (LinearLayout) findViewById(R.id.firsttimenux_utils);
        this.mPanelApp = shellDebugPanelApp;
        addFlowButton("default");
        addFlowButton("IPD_ADJUST");
        addFlowButton("MIN_FLOW");
        addFlowButton("V1_PRIMARY_USER");
        addFlowButton("V1_SECONDARY_USER");
        addFlowButton("V2_PRIMARY_USER");
        addFlowButton("V2_SECONDARY_USER");
        addFlowButton("WORKPLATFORM_FLOW");
        Button buttonCreateButton = createButton("Reset NUX");
        buttonCreateButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$JourneyTeamActions$0E3T9TreCLunYWSmkMKKcvY4UWE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                JourneyTeamActions.lambda$addResetNUX$1(view);
            }
        });
        this.mFirstTimeNuxUtilsLayout.addView(buttonCreateButton);
    }

    private Button createButton(String str) {
        ViewGroup.MarginLayoutParams marginLayoutParams = new ViewGroup.MarginLayoutParams(-2, -2);
        marginLayoutParams.setMargins(10, 10, 10, 10);
        Button button = new Button(this.mContext);
        button.setLayoutParams(marginLayoutParams);
        button.setText(str);
        return button;
    }

    private void addFlowButton(final String str) {
        Button buttonCreateButton = createButton(str);
        buttonCreateButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$JourneyTeamActions$NJKpYcmttv4APTlMPLHTxQh4Xwk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$addFlowButton$0$JourneyTeamActions(str, view);
            }
        });
        this.mFirstTimeNuxFlowButtonsLayout.addView(buttonCreateButton);
    }

    public /* synthetic */ void lambda$addFlowButton$0$JourneyTeamActions(String str, View view) {
        FrameCommandChannel commandChannel = this.mPanelApp.getCommandChannel();
        StringBuilder sb = new StringBuilder("/first_time_nux/");
        if (str == "default") {
            str = "AUTO";
        }
        sb.append(str);
        commandChannel.launch("systemux://first-time-nux", sb.toString(), false);
    }
}
