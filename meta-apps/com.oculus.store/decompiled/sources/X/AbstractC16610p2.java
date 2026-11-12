package X;

import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0p2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16610p2 {
    public static final WritableNativeArray A00(JSONArray jSONArray) throws JSONException {
        int iLongValue;
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        int length = jSONArray.length();
        for (int i = 0; i < length; i++) {
            Object obj = jSONArray.get(i);
            if (obj instanceof JSONObject) {
                writableNativeArray.pushMap(A01((JSONObject) obj));
            } else if (obj instanceof JSONArray) {
                writableNativeArray.pushArray(A00((JSONArray) obj));
            } else if (obj instanceof String) {
                writableNativeArray.pushString((String) obj);
            } else if (obj instanceof Boolean) {
                writableNativeArray.pushBoolean(((Boolean) obj).booleanValue());
            } else {
                if (obj instanceof Integer) {
                    iLongValue = ((Number) obj).intValue();
                } else if (obj instanceof Double) {
                    writableNativeArray.pushDouble(((Number) obj).doubleValue());
                } else if (obj instanceof Long) {
                    iLongValue = (int) ((Number) obj).longValue();
                } else {
                    if (!jSONArray.isNull(i)) {
                        throw new JSONException("Unexpected value when parsing JSON array. index: $it");
                    }
                    writableNativeArray.pushNull();
                }
                writableNativeArray.pushInt(iLongValue);
            }
        }
        return writableNativeArray;
    }

    public static final WritableNativeMap A01(JSONObject jSONObject) {
        int iIntValue;
        C12060fs.A0P(jSONObject, 0);
        Iterator<String> itKeys = jSONObject.keys();
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        while (itKeys.hasNext()) {
            String next = itKeys.next();
            Object obj = jSONObject.get(next);
            if (obj instanceof JSONObject) {
                C12060fs.A0O(next);
                writableNativeMap.putMap(next, A01((JSONObject) obj));
            } else if (obj instanceof JSONArray) {
                C12060fs.A0O(next);
                writableNativeMap.putArray(next, A00((JSONArray) obj));
            } else if (obj instanceof String) {
                C12060fs.A0O(next);
                writableNativeMap.putString(next, (String) obj);
            } else if (obj instanceof Boolean) {
                C12060fs.A0O(next);
                writableNativeMap.putBoolean(next, ((Boolean) obj).booleanValue());
            } else {
                if (obj instanceof Integer) {
                    C12060fs.A0O(next);
                    iIntValue = ((Number) obj).intValue();
                } else if (obj instanceof Double) {
                    C12060fs.A0O(next);
                    writableNativeMap.putDouble(next, ((Number) obj).doubleValue());
                } else if (obj instanceof Long) {
                    C12060fs.A0O(next);
                    iIntValue = (int) ((Number) obj).longValue();
                } else {
                    if (!jSONObject.isNull(next)) {
                        throw new JSONException("Unexpected value when parsing JSON object. key: $key");
                    }
                    C12060fs.A0O(next);
                    writableNativeMap.putNull(next);
                }
                writableNativeMap.putInt(next, iIntValue);
            }
        }
        return writableNativeMap;
    }
}
