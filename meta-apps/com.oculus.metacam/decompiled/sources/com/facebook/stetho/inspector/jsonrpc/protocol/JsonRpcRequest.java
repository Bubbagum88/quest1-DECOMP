package com.facebook.stetho.inspector.jsonrpc.protocol;

import android.annotation.SuppressLint;
import com.facebook.stetho.json.annotation.JsonProperty;
import org.json.JSONObject;
import org.webrtc.voiceengine.WebRtcAudioManager;

@SuppressLint({"UsingDefaultJsonDeserializer", "EmptyJsonPropertyUse"})
/* loaded from: classes.dex */
public class JsonRpcRequest {

    @JsonProperty
    public Long id;

    @JsonProperty(required = WebRtcAudioManager.blacklistDeviceForAAudioUsage)
    public String method;

    @JsonProperty
    public JSONObject params;
}
