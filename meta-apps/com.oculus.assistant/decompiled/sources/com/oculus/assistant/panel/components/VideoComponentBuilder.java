package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0Hx;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class VideoComponentBuilder extends BaseComponentBuilder {
    public final String type;
    public String videoListJson;

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        C02940Rv.A07(jSONObject, 0);
        jSONObject.put("value", this.videoListJson);
    }

    public /* synthetic */ VideoComponentBuilder(String str, int i, C02910Rs c02910Rs) {
        this((i & 1) != 0 ? null : str);
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return this.type;
    }

    public final String getVideoListJson() {
        return this.videoListJson;
    }

    public final void setVideoListJson(int i) {
        this.videoListJson = C0Hx.A00().getString(i);
    }

    public VideoComponentBuilder(String str) {
        super(null);
        this.videoListJson = str;
        this.type = "videoList";
    }

    public final void setVideoListJson(String str) {
        this.videoListJson = str;
    }

    public VideoComponentBuilder(int i) {
        this((String) null);
        setVideoListJson(i);
    }

    public VideoComponentBuilder() {
        this((String) null);
    }
}
