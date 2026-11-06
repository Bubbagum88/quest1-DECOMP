package com.oculus.updater.net.provider.methods;

import com.facebook.debug.log.BLog;
import com.google.gson.annotations.SerializedName;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONStringer;

/* loaded from: classes.dex */
public class OSReleasesResponse {
    private static final String TAG = "OSReleasesResponse";

    @SerializedName("update_interval")
    public Long updateInterval;

    @SerializedName("ota")
    @Nullable
    public List<OSReleaseInfo> updates;

    public static class OSReleaseInfo {

        @SerializedName("base_version")
        public Long base;

        @SerializedName("extra_install_options")
        @Nullable
        public ReleaseInstallOptions extraInstallOptions;

        @SerializedName("file_checksum")
        public String fileChecksum;

        @SerializedName("release_channel_id")
        public String releaseChannelId;

        @SerializedName("release_channel_name")
        public String releaseChannelName;

        @SerializedName("target_version")
        public Long target;

        @SerializedName("download_uri")
        public String uri;

        public String toString() throws JSONException {
            try {
                JSONStringer jSONStringer = new JSONStringer();
                jSONStringer.object();
                jSONStringer.key("uri").value(this.uri);
                jSONStringer.key("base").value(this.base);
                jSONStringer.key("target").value(this.target);
                jSONStringer.key("extra_install_options").value(this.extraInstallOptions);
                jSONStringer.key("file_checksum").value(this.fileChecksum);
                jSONStringer.key("release_channel_id").value(this.releaseChannelId);
                jSONStringer.key("release_channel_name").value(this.releaseChannelName);
                jSONStringer.endObject();
                return jSONStringer.toString();
            } catch (JSONException e) {
                BLog.e(OSReleasesResponse.TAG, "could not create JSON object for OSReleaseInfo", e);
                return "{}";
            }
        }

        @Nullable
        public ReleaseInstallOptions getReleaseInstallOptions() {
            return this.extraInstallOptions;
        }
    }

    public String toString() throws JSONException {
        try {
            JSONStringer jSONStringer = new JSONStringer();
            jSONStringer.object();
            jSONStringer.key("update_interval").value(this.updateInterval);
            jSONStringer.key("updates").array();
            if (this.updates != null) {
                Iterator<OSReleaseInfo> it = this.updates.iterator();
                while (it.hasNext()) {
                    jSONStringer.value(it.next().toString());
                }
            }
            jSONStringer.endArray();
            jSONStringer.endObject();
            return jSONStringer.toString();
        } catch (JSONException e) {
            BLog.e(TAG, "could not create JSON string for OSReleasesResponse", e);
            return "{}";
        }
    }
}
