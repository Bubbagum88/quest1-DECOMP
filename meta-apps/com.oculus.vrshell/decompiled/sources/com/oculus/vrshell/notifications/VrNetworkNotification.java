package com.oculus.vrshell.notifications;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VrNetworkNotification {
    private static final String TAG = "VrNetworkNotification";
    String mDeeplinkUri;
    final String mDestination;
    String mExtraData;
    final String mFbid;
    private final long mId;
    final String mNdid;
    final String mNotifType;
    final String mUuid;

    public VrNetworkNotification(JSONObject jSONObject) {
        this.mId = getLongField(jSONObject, "id");
        this.mFbid = getStringField(jSONObject, "id");
        this.mNdid = getStringField(jSONObject, "ndid");
        this.mUuid = getStringField(jSONObject, "uuid");
        this.mNotifType = getStringField(jSONObject, "xnotif_type");
        JSONObject jSONObject2 = getJSONObject(jSONObject, "rendered_notification");
        this.mExtraData = getStringField(jSONObject2, "extra_data");
        this.mDeeplinkUri = getStringField(jSONObject2, "deeplink_uri");
        this.mDestination = getStringField(jSONObject2, "destination");
    }

    private static JSONObject getJSONObject(JSONObject jSONObject, String str) {
        try {
            return jSONObject.getJSONObject(str);
        } catch (JSONException e) {
            Log.e(TAG, "Exception retrieving notification payload key: " + str, e);
            return null;
        }
    }

    private static String getStringField(JSONObject jSONObject, String str) {
        if (jSONObject == null) {
            Log.e(TAG, "Exception retrieving notification payload key " + str + " from null JSONObject");
            return "";
        }
        try {
            return jSONObject.getString(str);
        } catch (JSONException e) {
            Log.e(TAG, "Exception retrieving notification payload key: " + str, e);
            return "";
        }
    }

    private static long getLongField(JSONObject jSONObject, String str) {
        try {
            return Long.parseLong(jSONObject.getString(str));
        } catch (NumberFormatException e) {
            Log.e(TAG, "Exception parsing long from notification payload with key: " + str, e);
            return 0L;
        } catch (JSONException e2) {
            Log.e(TAG, "Exception retrieving notification payload key: " + str, e2);
            return 0L;
        }
    }
}
