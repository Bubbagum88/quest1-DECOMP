package com.oculus.common.quickpromotion.parcels;

import com.oculus.common.quickpromotion.JSONParcel;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class QPImage extends JSONParcel {
    public String dimensionless_cache_key;
    public double height;
    public boolean is_silhouette;
    public String mime_type;
    public String name;
    public double scale;
    public String uri;
    public double width;

    @Override // com.oculus.common.quickpromotion.JSONParcel
    public final void setFromJSONObject(JSONObject jSONObject) {
        this.dimensionless_cache_key = jSONObject.optString("dimensionless_cache_key");
        this.height = jSONObject.optDouble("height", 0.0d);
        this.is_silhouette = jSONObject.optBoolean("is_silhouette");
        this.mime_type = jSONObject.optString("mime_type");
        this.name = jSONObject.optString("name");
        this.scale = jSONObject.optDouble("scale", 0.0d);
        this.uri = jSONObject.optString("uri");
        this.width = jSONObject.optDouble("width", 0.0d);
    }

    public static final QPImage makeFromJSONObject(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        QPImage qPImage = new QPImage();
        qPImage.setFromJSONObject(jSONObject);
        return qPImage;
    }
}
