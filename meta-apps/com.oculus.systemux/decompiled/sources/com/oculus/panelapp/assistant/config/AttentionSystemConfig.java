package com.oculus.panelapp.assistant.config;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import java.util.UUID;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AttentionSystemConfig {
    public static final int ANIMATION_DURATION = 500;
    private static final int ATTENTION_SYSTEM_HIDE_DURATION_MS = 3000;
    private static final int BUBBLE_ANIMATION_DURATION = 240;
    private static final int CONTAINER_EXPAND_DURATION = 370;
    private static final int FADE_DURATION = 200;
    public static final int POST_ACTION_HIDE_DELAY_MS = 7000;
    private static final int SUBTEXT_SHOW_DELAY = 600;
    private boolean mAnimate;
    private BroadcastConfig mBroadcastConfig = new BroadcastConfig();
    private boolean mCloseVisible;

    @Nullable
    private JSONArray mContent;
    private int mDuration;
    private boolean mHitTestable;

    @Nullable
    private JSONObject mIcon;
    private String mId;

    @Nullable
    private String mInteractionId;
    private JSONObject mJson;

    @Nullable
    private String mMessage;

    @Nullable
    private String mState;

    @Nullable
    private String mSubMessage;

    @Nullable
    private AttentionSystemContract.AttentionSystemVersion mType;

    @Nullable
    private String mVideo;

    public static AttentionSystemConfig create(JSONObject jSONObject) throws JSONException {
        return new AttentionSystemConfig(jSONObject);
    }

    private AttentionSystemConfig(JSONObject jSONObject) throws JSONException {
        this.mId = UUID.randomUUID().toString();
        this.mBroadcastConfig.applyJson(jSONObject);
        this.mJson = jSONObject;
        this.mDuration = jSONObject.optInt("duration", ATTENTION_SYSTEM_HIDE_DURATION_MS);
        this.mAnimate = jSONObject.optBoolean(AttentionSystemContract.KEY_ANIMATE, true);
        this.mHitTestable = jSONObject.optBoolean("hit-testable", false);
        this.mCloseVisible = jSONObject.optBoolean(AssistantDialogContract.Dialog.CLOSE_BUTTON_VISIBLE, this.mHitTestable);
        if (jSONObject.has("state-icon")) {
            this.mIcon = jSONObject.getJSONObject("state-icon");
        }
        if (jSONObject.has("message")) {
            this.mMessage = jSONObject.optString("message");
        }
        if (jSONObject.has(AttentionSystemContract.KEY_SUBMESSAGE)) {
            this.mSubMessage = jSONObject.optString(AttentionSystemContract.KEY_SUBMESSAGE);
        }
        if (jSONObject.has("state")) {
            this.mState = jSONObject.optString("state");
        }
        if (jSONObject.has(AttentionSystemContract.KEY_ATTENTION_SYSTEM_VERSION)) {
            this.mType = AttentionSystemContract.AttentionSystemVersion.valueOf(jSONObject.optString(AttentionSystemContract.KEY_ATTENTION_SYSTEM_VERSION));
        }
        if (jSONObject.has(AssistantDialogContract.Dialog.VIDEO)) {
            this.mVideo = jSONObject.optString(AssistantDialogContract.Dialog.VIDEO);
        }
        this.mId = jSONObject.optString("id", this.mId);
        if (jSONObject.has("data")) {
            JSONObject jSONObject2 = jSONObject.getJSONObject("data");
            if (jSONObject2.has("components")) {
                this.mContent = jSONObject2.getJSONArray("components");
            }
            this.mId = jSONObject2.optString("id", this.mId);
        }
        if (jSONObject.has(AttentionSystemContract.KEY_INTERACTION_ID)) {
            this.mInteractionId = jSONObject.optString(AttentionSystemContract.KEY_INTERACTION_ID);
        }
    }

    public JSONObject getJson() {
        return this.mJson;
    }

    public BroadcastConfig getBroadcastConfig() {
        return this.mBroadcastConfig;
    }

    public int getDuration() {
        return this.mDuration;
    }

    public boolean shouldAnimateContentUpdates() {
        return this.mAnimate;
    }

    public boolean isHitTestable() {
        return this.mHitTestable;
    }

    public boolean isCloseVisible() {
        return this.mCloseVisible;
    }

    @Nullable
    public JSONObject getIcon() {
        return this.mIcon;
    }

    public String getId() {
        return this.mId;
    }

    @Nullable
    public String getMessage() {
        return this.mMessage;
    }

    @Nullable
    public String getSubMessage() {
        return this.mSubMessage;
    }

    @Nullable
    public String getState() {
        return this.mState;
    }

    @Nullable
    public AttentionSystemContract.AttentionSystemVersion getType() {
        return this.mType;
    }

    @Nullable
    public String getVideo() {
        return this.mVideo;
    }

    @Nullable
    public JSONArray getContent() {
        return this.mContent;
    }

    @Nullable
    public String getInteractionId() {
        return this.mInteractionId;
    }

    public boolean hasTextContent() {
        return (TextUtils.isEmpty(this.mMessage) && TextUtils.isEmpty(this.mSubMessage)) ? false : true;
    }
}
