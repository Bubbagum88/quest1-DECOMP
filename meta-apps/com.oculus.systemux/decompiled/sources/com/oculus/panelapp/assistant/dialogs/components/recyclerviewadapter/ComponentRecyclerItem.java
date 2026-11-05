package com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ComponentRecyclerItem {
    private JSONObject mComponent;
    private String mId;

    public ComponentRecyclerItem(JSONObject jSONObject) {
        this.mComponent = jSONObject;
        this.mId = jSONObject.optString("id");
    }

    public String getId() {
        return this.mId;
    }

    public JSONObject getComponent() {
        return this.mComponent;
    }
}
