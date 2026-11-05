package com.oculus.common.dragdrop;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragConfiguration {
    public static final String DRAG_CONFIGURATION_CONTENT_KEY = "content";
    public static final String DRAG_CONFIGURATION_TELEMETRY_ID_KEY = "telemetryId";
    public static final String DRAG_CONFIGURATION_TYPES_KEY = "types";
    private static final String TAG = LoggingUtil.tag(DragConfiguration.class);

    @Nullable
    private DragEventHandler mCustomDragEventHandler;
    private final DragContent mDragContent;
    private final List<DragData> mDragData;

    @Nullable
    private DragStateEventHandler mDragStateEventHandler;
    private final String mDragTelemetryId;

    public DragConfiguration(DragContent dragContent, List<DragData> list, String str) {
        this.mDragContent = dragContent;
        this.mDragData = list;
        this.mDragTelemetryId = str;
    }

    public void setDragStateEventHandler(DragStateEventHandler dragStateEventHandler) {
        this.mDragStateEventHandler = dragStateEventHandler;
    }

    public void setCustomDragEventHandler(DragEventHandler dragEventHandler) {
        this.mCustomDragEventHandler = dragEventHandler;
    }

    @Nullable
    public DragStateEventHandler getDragStateEventHandler() {
        return this.mDragStateEventHandler;
    }

    @Nullable
    public DragEventHandler getCustomDragEventHandler() {
        return this.mCustomDragEventHandler;
    }

    public String getDragConfigurationJsonString() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("content", this.mDragContent.getDragContentJson());
            JSONArray jSONArray = new JSONArray();
            Iterator<DragData> it = this.mDragData.iterator();
            while (it.hasNext()) {
                jSONArray.put(it.next().getDragDataJson());
            }
            jSONObject.put("types", jSONArray);
            jSONObject.put(DRAG_CONFIGURATION_TELEMETRY_ID_KEY, this.mDragTelemetryId);
            return jSONObject.toString();
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag configuration.", e);
        }
    }
}
