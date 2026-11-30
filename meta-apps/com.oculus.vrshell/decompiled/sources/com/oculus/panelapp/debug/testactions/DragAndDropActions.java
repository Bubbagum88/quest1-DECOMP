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
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class DragAndDropActions extends LinearLayout implements DebugTabHost.DebugTabView {
    private static final String TAG = LoggingUtil.tag(DragAndDropActions.class);

    public DragAndDropActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) {
        Log.d(TAG, "Initializing drag and drop tab");
        ((Button) findViewById(R.id.drag_start_button)).setOnLongClickListener(new View.OnLongClickListener() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$DragAndDropActions$c55eoocROmp7xPhtmCfQobtF5fo
            @Override // android.view.View.OnLongClickListener
            public final boolean onLongClick(View view) {
                return DragAndDropActions.lambda$initialize$0(shellDebugPanelApp, view);
            }
        });
    }

    static /* synthetic */ boolean lambda$initialize$0(ShellDebugPanelApp shellDebugPanelApp, View view) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("layer", "#main");
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put("componentName", "com.oculus.vrshell/com.oculus.panelapp.debug.ShellDebugPanelService");
            JSONObject jSONObject4 = new JSONObject();
            jSONObject4.put("type", "application");
            jSONObject4.put("data", jSONObject3);
            JSONArray jSONArray = new JSONArray();
            jSONArray.put(jSONObject4);
            jSONObject.put("content", jSONObject2);
            jSONObject.put("types", jSONArray);
            shellDebugPanelApp.getCommandChannel().sendCommand(String.format("drag start %s", jSONObject.toString()));
            view.setPressed(false);
            return false;
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag configuration JSON.", e);
        }
    }
}
