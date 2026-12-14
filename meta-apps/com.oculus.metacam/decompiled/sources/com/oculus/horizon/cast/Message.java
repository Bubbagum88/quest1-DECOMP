package com.oculus.horizon.cast;

import com.facebook.debug.log.BLog;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class Message {
    public static final VideoSpec DEFAULT_VIDEO_SPEC;
    public static final Message INVALID_MESSAGE;
    public static final String TAG = "Message";
    public boolean mAllowScreenRecording;
    public boolean mAllowVrCasting;
    public final String mData;
    public boolean mEnableDataChannel;
    public boolean mEnableSendAppInfo;
    public ErrorCode mErrorCode;
    public String mPackageName;
    public final String mSessionId;
    public VideoSpec mSpec;
    public final Type mType;

    /* renamed from: com.oculus.horizon.cast.Message$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$cast$Message$Type;

        static {
            int[] iArr = new int[Type.values().length];
            $SwitchMap$com$oculus$horizon$cast$Message$Type = iArr;
            try {
                iArr[Type.START.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Type.OFFER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Type.ANSWER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Type.STOP.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[Type.ERROR.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[Type.APPINFO.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }

    public enum ErrorCode {
        NONE(0),
        GENERIC_ERROR(1),
        UNKNOWN_MESSAGE(2);

        public final int mValue;

        ErrorCode(int i) {
            this.mValue = i;
        }
    }

    public enum Type {
        START(0),
        OFFER(1),
        ANSWER(2),
        STOP(3),
        ERROR(4),
        APPINFO(5);

        public final int mValue;

        Type(int i) {
            this.mValue = i;
        }

        public String description() {
            switch (AnonymousClass1.$SwitchMap$com$oculus$horizon$cast$Message$Type[ordinal()]) {
                case 1:
                    return "START";
                case 2:
                    return "OFFER";
                case 3:
                    return "ANSWER";
                case 4:
                    return "STOP";
                case 5:
                    return "ERROR";
                case 6:
                    return "APPINFO";
                default:
                    throw new Error("Unexpected message type.");
            }
        }
    }

    static {
        VideoSpec videoSpec = new VideoSpec(512, 512, 30);
        DEFAULT_VIDEO_SPEC = videoSpec;
        INVALID_MESSAGE = new Message("", Type.ERROR, "Invalid Message type", ErrorCode.UNKNOWN_MESSAGE, videoSpec);
    }

    public Message(String str, Type type, String str2) {
        this.mSpec = DEFAULT_VIDEO_SPEC;
        this.mErrorCode = ErrorCode.NONE;
        this.mEnableDataChannel = false;
        this.mPackageName = "";
        this.mAllowScreenRecording = false;
        this.mAllowVrCasting = false;
        this.mEnableSendAppInfo = false;
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
    }

    public Message(String str, Type type, String str2, ErrorCode errorCode, VideoSpec videoSpec) {
        this.mSpec = DEFAULT_VIDEO_SPEC;
        this.mErrorCode = ErrorCode.NONE;
        this.mEnableDataChannel = false;
        this.mPackageName = "";
        this.mAllowScreenRecording = false;
        this.mAllowVrCasting = false;
        this.mEnableSendAppInfo = false;
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
        this.mSpec = videoSpec;
        this.mErrorCode = errorCode;
    }

    public Message(String str, Type type, String str2, ErrorCode errorCode, VideoSpec videoSpec, boolean z, boolean z2) {
        this.mSpec = DEFAULT_VIDEO_SPEC;
        this.mErrorCode = ErrorCode.NONE;
        this.mEnableDataChannel = false;
        this.mPackageName = "";
        this.mAllowScreenRecording = false;
        this.mAllowVrCasting = false;
        this.mEnableSendAppInfo = false;
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
        this.mSpec = videoSpec;
        this.mErrorCode = errorCode;
        this.mEnableDataChannel = z;
        this.mEnableSendAppInfo = z2;
    }

    public Message(String str, Type type, String str2, String str3, boolean z, boolean z2) {
        this.mSpec = DEFAULT_VIDEO_SPEC;
        this.mErrorCode = ErrorCode.NONE;
        this.mEnableDataChannel = false;
        this.mPackageName = "";
        this.mAllowScreenRecording = false;
        this.mAllowVrCasting = false;
        this.mEnableSendAppInfo = false;
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
        this.mPackageName = str3;
        this.mAllowScreenRecording = z;
        this.mAllowVrCasting = z2;
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            int[] iArr = AnonymousClass1.$SwitchMap$com$oculus$horizon$cast$Message$Type;
            Type type = this.mType;
            if (iArr[type.ordinal()] == 6) {
                jSONObject.put("package_name", this.mPackageName);
                jSONObject.put("allow_screen_recording", this.mAllowScreenRecording);
                jSONObject.put("allow_vr_casting", this.mAllowVrCasting);
            }
            jSONObject.put("sessionId", this.mSessionId);
            jSONObject.put("type", type.mValue);
            jSONObject.put("data", this.mData);
            jSONObject.put("error", this.mErrorCode.mValue);
            VideoSpec videoSpec = this.mSpec;
            if (videoSpec != null) {
                jSONObject.put("video_height", videoSpec.mHeight);
                jSONObject.put("video_width", videoSpec.mWidth);
                jSONObject.put("video_fps", videoSpec.mFps);
            }
            if (this.mEnableDataChannel) {
                jSONObject.put("enable_data_channel", true);
            }
            if (this.mEnableSendAppInfo) {
                jSONObject.put("enable_send_app_info", true);
                return jSONObject;
            }
        } catch (JSONException e) {
            BLog.e(TAG, e, "failed to create json object %s", toString());
        }
        return jSONObject;
    }

    public String toString() {
        return "{sessionId:" + this.mSessionId + ", type:" + this.mType.mValue + ", data:" + this.mData + ", VideoSpec :" + this.mSpec.toString() + ", error:" + this.mErrorCode.mValue + InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 + "enable_data_channel:" + this.mEnableDataChannel + InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 + "package_name:" + this.mPackageName + InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 + "allow_screen_recording:" + this.mAllowScreenRecording + InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 + "allow_vr_casting:" + this.mAllowVrCasting + InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1 + "enable_send_app_info:" + this.mEnableSendAppInfo + "}";
    }
}
