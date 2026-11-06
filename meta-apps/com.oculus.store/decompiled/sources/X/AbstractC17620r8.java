package X;

import android.util.Log;
import com.facebook.react.bridge.WritableNativeMap;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0r8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17620r8 {
    public static final WritableNativeMap A00(String str, JSONObject jSONObject, long j, boolean z) {
        try {
            WritableNativeMap writableNativeMap = new WritableNativeMap();
            writableNativeMap.putString("docId", String.valueOf(j));
            writableNativeMap.putBoolean("partial", z);
            writableNativeMap.putMap("variables", AbstractC16610p2.A01(jSONObject));
            if (str != null) {
                writableNativeMap.putString("response", str);
                return writableNativeMap;
            }
            writableNativeMap.putNull("response");
            return writableNativeMap;
        } catch (JSONException e) {
            Log.e("GraphQLPrefetch", "Failed to add strings to readable map!", e);
            return null;
        }
    }

    public static final void A01(JSONObject jSONObject, double d) throws JSONException {
        C12060fs.A0P(jSONObject, 0);
        if (jSONObject.has("imageScale")) {
            try {
                jSONObject.put("imageScale", d);
            } catch (JSONException e) {
                Log.e("GraphQLPrefetch", "Failed to update imageScale", e);
            }
        }
    }
}
