package com.oculus.panelapp.controlbar.controlbarmenu;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastContent {

    @VisibleForTesting
    public static final String SUBTITLE = "subtitle";

    @VisibleForTesting
    public static final String THUMB_URL = "thumbUrl";

    @VisibleForTesting
    public static final String TITLE = "title";
    private String mSubtitle;
    private String mThumbUrl;
    private String mTitle;

    public CastContent(String str, String str2, String str3) {
        this.mTitle = str;
        this.mSubtitle = str2;
        this.mThumbUrl = str3;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public String getThumbUrl() {
        return this.mThumbUrl;
    }

    @Nullable
    public static CastContent fromJson(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        return new CastContent(jSONObject.optString("title"), jSONObject.optString("subtitle"), jSONObject.optString("thumbUrl"));
    }
}
