package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class ControlBarActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(ControlBarActions.class);

    public ControlBarActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing control bar tab.");
        ((Button) findViewById(R.id.configure_control_bar_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$ControlBarActions$9ph7lPgCM4YnpsCMOGZeLcU0RvE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws JSONException {
                this.f$0.lambda$initialize$0$ControlBarActions(shellDebugPanelApp, view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$ControlBarActions(ShellDebugPanelApp shellDebugPanelApp, View view) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("systemIcon", "next");
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put("systemIcon", "back");
            JSONObject jSONObject4 = new JSONObject();
            jSONObject4.put("systemIcon", "settings");
            JSONObject jSONObject5 = new JSONObject();
            jSONObject5.put("systemIcon", "info");
            JSONObject jSONObject6 = new JSONObject();
            jSONObject6.put("icon", jSONObject5);
            jSONObject6.put("action", "info");
            jSONObject6.put("text", "About Shell Debug...");
            jSONObject6.put("autoClose", true);
            JSONObject jSONObject7 = new JSONObject();
            jSONObject7.put("icon", jSONObject4);
            jSONObject7.put("action", "settings");
            jSONObject7.put("text", "Settings");
            jSONObject7.put("autoClose", true);
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObject6);
            jSONArray.put(jSONObject7);
            JSONObject jSONObject8 = new JSONObject();
            jSONObject8.put("icon", jSONObject3);
            jSONObject8.put("action", "back");
            jSONObject8.put("autoClose", false);
            JSONObject jSONObject9 = new JSONObject();
            jSONObject9.put("icon", jSONObject2);
            jSONObject9.put("action", "back");
            jSONObject9.put("autoClose", false);
            JSONArray jSONArray2 = new JSONArray();
            jSONArray2.put(jSONObject8);
            jSONArray2.put(jSONObject9);
            JSONObject jSONObject10 = new JSONObject();
            jSONObject10.put("textButtons", jSONArray);
            jSONObject10.put("iconButtons", jSONArray2);
            jSONObject.put("displayName", "Shell Debug");
            jSONObject.put("overflowMenu", jSONObject10);
            shellDebugPanelApp.getCommandChannel().sendCommand(String.format(Locale.ROOT, "controlBarState %s", jSONObject.toString()));
        } catch (JSONException e) {
            throw new RuntimeException("Unable to configure control bar JSON.", e);
        }
    }
}
