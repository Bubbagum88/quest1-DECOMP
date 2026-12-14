package com.facebook.stetho.inspector.jsonrpc.protocol;

import android.annotation.SuppressLint;
import com.facebook.stetho.json.annotation.JsonProperty;
import org.json.JSONObject;
import org.webrtc.voiceengine.WebRtcAudioManager;

@SuppressLint({"UsingDefaultJsonDeserializer", "EmptyJsonPropertyUse"})
/* loaded from: classes.dex */
public class JsonRpcResponse {

    @JsonProperty
    public JSONObject error;

    @JsonProperty(required = WebRtcAudioManager.blacklistDeviceForAAudioUsage)
    public long id;

    @JsonProperty
    public JSONObject result;
}
