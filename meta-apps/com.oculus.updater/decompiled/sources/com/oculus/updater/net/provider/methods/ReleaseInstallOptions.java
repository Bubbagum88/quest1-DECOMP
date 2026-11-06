package com.oculus.updater.net.provider.methods;

import android.annotation.TargetApi;
import com.facebook.debug.log.BLog;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONStringer;

/* loaded from: classes.dex */
public class ReleaseInstallOptions {
    private static final String TAG = "ReleaseInstallOptions";
    public final String[] headers;
    public final Long offset;
    public final Long size;
    public final String type;

    @TargetApi(19)
    public String toString() throws JSONException {
        try {
            JSONStringer jSONStringer = new JSONStringer();
            jSONStringer.object();
            jSONStringer.key("offset").value(this.offset);
            jSONStringer.key("size").value(this.size);
            jSONStringer.key("headers").value(new JSONArray(this.headers));
            jSONStringer.key("type").value(this.type);
            jSONStringer.endObject();
            return jSONStringer.toString();
        } catch (JSONException e) {
            BLog.e(TAG, "could not create JSON string for ReleaseInstallOptions", e);
            return "{}";
        }
    }
}
