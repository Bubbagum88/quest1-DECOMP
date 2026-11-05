package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragEvent {
    public static final String DRAG_EVENT_ACTION_KEY = "action";
    public static final String DRAG_EVENT_LOCATION_KEY = "location";
    public static final String DRAG_EVENT_TYPES_KEY = "types";
    private static final String TAG = LoggingUtil.tag(DragEvent.class);
    private final DragEventAction mDragEventAction;
    private final List<DragData> mDragEventData;

    @Nullable
    private final DragEventLocation mDragEventLocation;

    public static DragEvent fromJson(String str) {
        JSONObject jSONObjectOptJSONObject;
        try {
            JSONObject jSONObject = new JSONObject(str);
            String string = jSONObject.getString("action");
            DragEventAction dragEventAction = DragEventAction.getDragEventAction(string);
            if (dragEventAction == null) {
                throw new RuntimeException(String.format("Drag event action \"%s\" not recognized.", string));
            }
            DragEventLocation dragEventLocationFromJson = null;
            if (dragEventAction.supportsDragEventLocation() && (jSONObjectOptJSONObject = jSONObject.optJSONObject(DRAG_EVENT_LOCATION_KEY)) != null) {
                dragEventLocationFromJson = DragEventLocation.fromJson(jSONObjectOptJSONObject);
            }
            ArrayList arrayList = new ArrayList();
            JSONArray jSONArray = jSONObject.getJSONArray("types");
            for (int i = 0; i < jSONArray.length(); i++) {
                arrayList.add(DragData.fromJson(jSONArray.getJSONObject(i)));
            }
            return new DragEvent(dragEventAction, dragEventLocationFromJson, arrayList);
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag event JSON.", e);
        }
    }

    private DragEvent(DragEventAction dragEventAction, @Nullable DragEventLocation dragEventLocation, List<DragData> list) {
        this.mDragEventAction = dragEventAction;
        this.mDragEventLocation = dragEventLocation;
        this.mDragEventData = list;
    }

    public DragEventAction getAction() {
        return this.mDragEventAction;
    }

    @Nullable
    public DragEventLocation getLocation() {
        return this.mDragEventLocation;
    }

    public List<DragData> getData() {
        return this.mDragEventData;
    }
}
