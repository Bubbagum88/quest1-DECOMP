package com.oculus.common.dragdrop;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragContent {
    public static final String DRAG_CONTENT_LAYER_KEY = "layer";
    public static final String DRAG_CONTENT_MODE_KEY = "mode";
    private final DragMode mDragMode;
    private final String mLayerName;

    public DragContent(DragMode dragMode, String str) {
        this.mDragMode = dragMode;
        this.mLayerName = str;
    }

    public JSONObject getDragContentJson() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put(DRAG_CONTENT_MODE_KEY, this.mDragMode.getIPCString());
        jSONObject.put("layer", this.mLayerName);
        return jSONObject;
    }
}
