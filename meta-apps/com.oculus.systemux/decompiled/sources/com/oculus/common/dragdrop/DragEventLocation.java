package com.oculus.common.dragdrop;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragEventLocation {
    public static final String DRAG_EVENT_LOCATION_LAYER_KEY = "layer";
    public static final String DRAG_EVENT_LOCATION_U_KEY = "u";
    public static final String DRAG_EVENT_LOCATION_V_KEY = "v";
    private final String mDragEventLocationLayer;
    private final float mDragEventLocationU;
    private final float mDragEventLocationV;

    public static DragEventLocation fromJson(JSONObject jSONObject) {
        try {
            return new DragEventLocation(jSONObject.getString("layer"), (float) jSONObject.getDouble("u"), (float) jSONObject.getDouble("v"));
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag event location JSON.", e);
        }
    }

    private DragEventLocation(String str, float f, float f2) {
        this.mDragEventLocationLayer = str;
        this.mDragEventLocationU = f;
        this.mDragEventLocationV = f2;
    }

    public String getLayer() {
        return this.mDragEventLocationLayer;
    }

    public float getU() {
        return this.mDragEventLocationU;
    }

    public float getV() {
        return this.mDragEventLocationV;
    }
}
