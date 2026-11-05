package com.oculus.panelapp.assistant.dialogs;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ISurface {
    AssistantPanelApp getApp();

    BroadcastConfig getBroadcastConfig();

    @Nullable
    String getSurfaceId();

    String getSurfaceType();

    long getVisibleDuration();

    void registerComponent(String str, BaseComponent baseComponent);

    void updateComponent(String str, JSONObject jSONObject) throws JSONException;

    boolean updateSurface(JSONObject jSONObject) throws JSONException;
}
