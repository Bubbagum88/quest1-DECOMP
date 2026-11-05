package com.oculus.panelapp.anytimeui.utils;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LaunchUtil {

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_ACTION_DATA = "actionData";

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_ACTION_TYPE = "actionType";

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_COMMAND_NAME = "systemAction";

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_MAXIMIZE_ACTION_TYPE_FOREGROUND = "foregroundPanels";

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_MINIMIZE_ACTION_TYPE_BACKGROUND = "backgroundPanels";

    @VisibleForTesting
    protected static final String IPC_PANEL_COMMAND_TARGET_IDS = "targetPanelIds";
    private static final String TAG = LoggingUtil.tag(LaunchUtil.class);

    public static void actionMaximize(List<Integer> list, FrameCommandChannel frameCommandChannel) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(IPC_PANEL_COMMAND_ACTION_TYPE, IPC_PANEL_COMMAND_MAXIMIZE_ACTION_TYPE_FOREGROUND);
            JSONObject jSONObject2 = new JSONObject();
            JSONArray jSONArray = new JSONArray();
            jSONArray.getClass();
            list.forEach(new $$Lambda$shPHCeo4UYpHt8qIWFZM7r2YwDA(jSONArray));
            jSONObject2.put(IPC_PANEL_COMMAND_TARGET_IDS, jSONArray);
            jSONObject.put(IPC_PANEL_COMMAND_ACTION_DATA, jSONObject2);
            Log.i(TAG, "actionMaximize - " + jSONObject.toString());
            frameCommandChannel.sendCommand("systemAction " + jSONObject.toString());
        } catch (JSONException e) {
            throw new RuntimeException("Invalid maximize action json", e);
        }
    }

    public static void actionMinimize(List<Integer> list, FrameCommandChannel frameCommandChannel) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(IPC_PANEL_COMMAND_ACTION_TYPE, IPC_PANEL_COMMAND_MINIMIZE_ACTION_TYPE_BACKGROUND);
            JSONObject jSONObject2 = new JSONObject();
            JSONArray jSONArray = new JSONArray();
            jSONArray.getClass();
            list.forEach(new $$Lambda$shPHCeo4UYpHt8qIWFZM7r2YwDA(jSONArray));
            jSONObject2.put(IPC_PANEL_COMMAND_TARGET_IDS, jSONArray);
            jSONObject.put(IPC_PANEL_COMMAND_ACTION_DATA, jSONObject2);
            Log.i(TAG, "actionMinimize - " + jSONObject.toString());
            frameCommandChannel.sendCommand("systemAction " + jSONObject.toString());
        } catch (JSONException e) {
            throw new RuntimeException("Invalid minimize action json", e);
        }
    }
}
