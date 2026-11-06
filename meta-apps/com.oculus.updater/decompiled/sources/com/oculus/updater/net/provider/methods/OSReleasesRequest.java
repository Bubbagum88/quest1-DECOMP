package com.oculus.updater.net.provider.methods;

import com.facebook.debug.log.BLog;
import org.json.JSONException;
import org.json.JSONStringer;

/* loaded from: classes.dex */
public class OSReleasesRequest {
    private static final String TAG = "OSReleasesRequest";
    public final String accessToken;
    public final String deviceAccessToken;
    public final int deviceManagedMode;
    public final String deviceSerial;
    public final String deviceType;
    public final boolean fullUpdateOnly;
    public final String graphQlFields;
    public final String requestId;
    public final long version;

    public OSReleasesRequest(String str, String str2, String str3, String str4, String str5, String str6, int i, long j, boolean z) {
        this.graphQlFields = str;
        this.accessToken = str2;
        this.deviceAccessToken = str3;
        this.deviceType = str4;
        this.deviceSerial = str5;
        this.requestId = str6;
        this.deviceManagedMode = i;
        this.version = j;
        this.fullUpdateOnly = z;
    }

    public String toString() throws JSONException {
        try {
            JSONStringer jSONStringer = new JSONStringer();
            jSONStringer.object();
            jSONStringer.key("fields").value(this.graphQlFields);
            jSONStringer.key("access_token").value("accessToken");
            jSONStringer.key("device_access_token").value("deviceAccessToken");
            jSONStringer.key("device_type").value(this.deviceType);
            jSONStringer.key("device_serial").value(this.deviceSerial);
            jSONStringer.key("request_id").value(this.requestId);
            jSONStringer.key("device_managed_mode").value(this.deviceManagedMode);
            jSONStringer.key("version").value(this.version);
            jSONStringer.key("full_update_only").value(this.fullUpdateOnly);
            jSONStringer.endObject();
            return jSONStringer.toString();
        } catch (JSONException e) {
            BLog.e(TAG, "could not create JSON object for OSReleasesRequest", e);
            return "{}";
        }
    }
}
