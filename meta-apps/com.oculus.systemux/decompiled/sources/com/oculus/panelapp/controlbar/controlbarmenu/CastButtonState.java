package com.oculus.panelapp.controlbar.controlbarmenu;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controlbar.ControlBarIcon;
import com.oculus.panelapp.controlbar.R;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastButtonState {
    public static final String CONFIG = "config";
    public static final String CONTENT = "content";
    public static final String CONTENT_TYPE = "contentType";
    public static final String STATE = "state";
    public static final String STOP_ACTION_TYPE = "stopActionType";
    private static final String TAG = LoggingUtil.tag(CastButtonState.class);

    @Nullable
    private CastContentType mCastContentType;

    @Nullable
    private CastContent mContent;
    private boolean mEnabled;
    private State mState;

    @Nullable
    private StopActionType mStopActionType;

    public enum State {
        DISABLED,
        CONTENT_CASTABLE,
        CONTENT_CASTABLE_WITH_FLYOUT,
        CASTING
    }

    public enum StopActionType {
        CAST_STOP("CAST_STOP"),
        CAST_STOP_IN_LARGE_SCREEN("CAST_STOP_IN_LARGE_SCREEN");

        private final String text;

        StopActionType(String str) {
            this.text = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.text;
        }
    }

    public enum CastContentType {
        IMMERSIVE(ControlBarIcon.CAST_TO_IMMERSIVE, R.string.cast_to_immersive),
        RECTILINEAR(ControlBarIcon.CAST_TO_THEATER, R.string.cast_to_theater);

        private int labelStringResId;
        private ControlBarIcon mIcon;

        CastContentType(ControlBarIcon controlBarIcon, int i) {
            this.mIcon = controlBarIcon;
            this.labelStringResId = i;
        }

        public ControlBarIcon getIcon() {
            return this.mIcon;
        }

        public int getLabelStringResId() {
            return this.labelStringResId;
        }
    }

    public CastButtonState(State state, @Nullable CastContent castContent, @Nullable CastContentType castContentType, @Nullable StopActionType stopActionType) {
        this.mState = state;
        this.mContent = castContent;
        this.mCastContentType = castContentType;
        this.mStopActionType = stopActionType;
        this.mEnabled = state != State.DISABLED;
    }

    public State getState() {
        return this.mState;
    }

    @Nullable
    public StopActionType getStopActionType() {
        return this.mStopActionType;
    }

    @Nullable
    public CastContent getContent() {
        return this.mContent;
    }

    public void setContent(CastContent castContent) {
        this.mContent = castContent;
    }

    @Nullable
    public CastContentType getCastContentType() {
        return this.mCastContentType;
    }

    @Nullable
    public static CastButtonState fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject != null && jSONObject.optJSONObject(CONFIG) != null) {
            try {
                JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(CONFIG);
                State stateValueOf = State.valueOf(jSONObjectOptJSONObject.optString("state"));
                String strOptString = jSONObjectOptJSONObject.optString(CONTENT_TYPE);
                CastContentType castContentTypeValueOf = strOptString.isEmpty() ? null : CastContentType.valueOf(strOptString);
                String strOptString2 = jSONObjectOptJSONObject.optString(STOP_ACTION_TYPE);
                return new CastButtonState(stateValueOf, CastContent.fromJson(jSONObjectOptJSONObject.optJSONObject("content")), castContentTypeValueOf, strOptString2.isEmpty() ? null : StopActionType.valueOf(strOptString2));
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "When parsing Cast Button JSON", e);
            }
        }
        return null;
    }

    @Nullable
    public static CastButtonState fromJsonLegacy(@Nullable JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        try {
            State stateValueOf = State.valueOf(jSONObject.optString("state"));
            String strOptString = jSONObject.optString(CONTENT_TYPE);
            CastContentType castContentTypeValueOf = strOptString.isEmpty() ? null : CastContentType.valueOf(strOptString);
            String strOptString2 = jSONObject.optString(STOP_ACTION_TYPE);
            return new CastButtonState(stateValueOf, CastContent.fromJson(jSONObject.optJSONObject("content")), castContentTypeValueOf, strOptString2.isEmpty() ? null : StopActionType.valueOf(strOptString2));
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "When parsing Cast Button JSON legacy", e);
            return null;
        }
    }

    public boolean isEnabled() {
        return this.mEnabled;
    }
}
