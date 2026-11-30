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

/* loaded from: classes.dex */
public final class GuidebookActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(GuidebookActions.class);
    private Context mContext;
    private LinearLayout mGuidebookTutorialButtonsLayout;
    private ShellDebugPanelApp mPanelApp;

    public GuidebookActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing Guidebook test actions.");
        this.mGuidebookTutorialButtonsLayout = (LinearLayout) findViewById(R.id.guidebook_tutorial_buttons);
        this.mPanelApp = shellDebugPanelApp;
        addTutorialButton("CoPresenceNux");
        addTutorialButton("InfiniteOfficeNux");
        addTutorialButton("CalibrationNux");
    }

    private Button createButton(String str) {
        ViewGroup.MarginLayoutParams marginLayoutParams = new ViewGroup.MarginLayoutParams(-2, -2);
        marginLayoutParams.setMargins(10, 10, 10, 10);
        Button button = new Button(this.mContext);
        button.setLayoutParams(marginLayoutParams);
        button.setText(str);
        return button;
    }

    private void addTutorialButton(final String str) {
        Button buttonCreateButton = createButton(str);
        buttonCreateButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$GuidebookActions$yjoyAiVy0zRXw53_lPRNNtagquY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$addTutorialButton$0$GuidebookActions(str, view);
            }
        });
        this.mGuidebookTutorialButtonsLayout.addView(buttonCreateButton);
    }

    public /* synthetic */ void lambda$addTutorialButton$0$GuidebookActions(String str, View view) {
        this.mPanelApp.getCommandChannel().launch("com.oculus.guidebook/com.oculus.guidebook." + str + "Service", null, false);
    }
}
