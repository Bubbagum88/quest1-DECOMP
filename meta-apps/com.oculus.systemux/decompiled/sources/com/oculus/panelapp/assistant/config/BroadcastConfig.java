package com.oculus.panelapp.assistant.config;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BroadcastConfig {
    private boolean mBroadcastMessages;

    @Nullable
    private String mBroadcastPackage;
    private int mHeight;
    private int mWidth;

    public void applyJson(JSONObject jSONObject) throws JSONException {
        this.mBroadcastMessages = jSONObject.has(AssistantDialogContract.TARGET);
        if (this.mBroadcastMessages) {
            this.mBroadcastPackage = jSONObject.optString(AssistantDialogContract.TARGET);
        }
        this.mWidth = jSONObject.optInt("width", 0);
        this.mHeight = jSONObject.optInt("height", 0);
    }

    public int getWidth() {
        return this.mWidth;
    }

    public int getHeight() {
        return this.mHeight;
    }

    @Nullable
    public String getResponseTarget() {
        return this.mBroadcastPackage;
    }

    public boolean useBroadcast() {
        return this.mBroadcastMessages;
    }
}
