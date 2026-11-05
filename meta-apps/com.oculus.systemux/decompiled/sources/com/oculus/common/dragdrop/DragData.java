package com.oculus.common.dragdrop;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.SystemUXRoute;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DragData {
    public static final String DRAG_DATA_APPLICATION_COMPONENT_NAME_KEY = "componentName";
    public static final String DRAG_DATA_APPLICATION_ROUTE_KEY = "route";
    public static final String DRAG_DATA_APPLICATION_URI_KEY = "uri";
    public static final String DRAG_DATA_DATA_KEY = "data";
    public static final String DRAG_DATA_PACKAGE_KEY = "package";
    public static final String DRAG_DATA_PANEL_ID = "panelId";
    public static final String DRAG_DATA_TYPE_KEY = "type";
    private static final String TAG = LoggingUtil.tag(DragData.class);
    private final JSONObject mDragDataParameters;
    private final DragDataType mDragDataType;

    public static DragData getCustomDragData(JSONObject jSONObject) {
        return new DragData(DragDataType.Custom, jSONObject);
    }

    public static DragData getApplicationDragData(SystemUXRoute systemUXRoute) {
        return getApplicationDragData(systemUXRoute, (String) null);
    }

    public static DragData getApplicationDragData(SystemUXRoute systemUXRoute, @Nullable String str) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(DRAG_DATA_APPLICATION_ROUTE_KEY, systemUXRoute.path());
            if (!TextUtils.isEmpty(str)) {
                jSONObject.put("uri", str);
            }
            return new DragData(DragDataType.Application, jSONObject);
        } catch (JSONException e) {
            throw new RuntimeException("Unable to format drag data parameters with route: " + systemUXRoute.path(), e);
        }
    }

    public static DragData getApplicationDragData(String str) {
        return getApplicationDragData(str, (String) null);
    }

    public static DragData getApplicationDragData(String str, @Nullable String str2) {
        return getApplicationDragData(str, str2, null);
    }

    public static DragData getApplicationDragData(String str, @Nullable String str2, @Nullable Integer num) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("componentName", str);
            if (!TextUtils.isEmpty(str2)) {
                jSONObject.put("uri", str2);
            }
            if (num != null) {
                jSONObject.put(DRAG_DATA_PANEL_ID, num);
            }
            return new DragData(DragDataType.Application, jSONObject);
        } catch (JSONException e) {
            throw new RuntimeException("Unable to format drag data parameters with component name: " + str, e);
        }
    }

    public static DragData fromJson(JSONObject jSONObject) {
        try {
            String string = jSONObject.getString("type");
            DragDataType dragDataType = DragDataType.getDragDataType(string);
            if (dragDataType == null) {
                throw new RuntimeException(String.format("Invalid drag data type \"%s\".", string));
            }
            return new DragData(dragDataType, jSONObject.getJSONObject("data"));
        } catch (JSONException e) {
            throw new RuntimeException("Invalid drag data JSON.", e);
        }
    }

    private DragData(DragDataType dragDataType, JSONObject jSONObject) {
        this.mDragDataType = dragDataType;
        this.mDragDataParameters = jSONObject;
    }

    public DragDataType getType() {
        return this.mDragDataType;
    }

    public JSONObject getParameters() {
        return this.mDragDataParameters;
    }

    public JSONObject getDragDataJson() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("type", this.mDragDataType.getIPCString());
        jSONObject.put("data", this.mDragDataParameters);
        return jSONObject;
    }
}
