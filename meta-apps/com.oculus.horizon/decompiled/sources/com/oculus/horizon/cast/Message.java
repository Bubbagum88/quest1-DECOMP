package com.oculus.horizon.cast;

import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C08530qc;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class Message {
    public static final int DEFAULT_VIDEO_FPS = 30;
    public static final int DEFAULT_VIDEO_HEIGHT = 512;
    public static final VideoSpec DEFAULT_VIDEO_SPEC;
    public static final int DEFAULT_VIDEO_WIDTH = 512;
    public static final Message INVALID_MESSAGE;
    public static final String KEY_ALLOW_SCREEN_RECORDING = "allow_screen_recording";
    public static final String KEY_ALLOW_VR_CASTING = "allow_vr_casting";
    public static final String KEY_DATA = "data";
    public static final String KEY_ENABLE_DATACHANNEL = "enable_data_channel";
    public static final String KEY_ENABLE_SEND_APP_INFO = "enable_send_app_info";
    public static final String KEY_ERROR_CODE = "error";
    public static final String KEY_PACKAGE_NAME = "package_name";
    public static final String KEY_SESSION_ID = "sessionId";
    public static final String KEY_TYPE = "type";
    public static final String KEY_VIDEO_FPS = "video_fps";
    public static final String KEY_VIDEO_HEIGHT = "video_height";
    public static final String KEY_VIDEO_WIDTH = "video_width";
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
            switch (this) {
                case START:
                    return "START";
                case OFFER:
                    return "OFFER";
                case ANSWER:
                    return "ANSWER";
                case STOP:
                    return "STOP";
                case ERROR:
                    return "ERROR";
                case APPINFO:
                    return "APPINFO";
                default:
                    throw new Error("Unexpected message type.");
            }
        }
    }

    static {
        VideoSpec videoSpec = new VideoSpec(512, 512, 30);
        DEFAULT_VIDEO_SPEC = videoSpec;
        INVALID_MESSAGE = new Message(ErrorCode.UNKNOWN_MESSAGE, Type.ERROR, videoSpec);
    }

    public Message(ErrorCode errorCode, Type type, VideoSpec videoSpec) {
        this.mSpec = DEFAULT_VIDEO_SPEC;
        this.mErrorCode = ErrorCode.NONE;
        this.mEnableDataChannel = false;
        this.mPackageName = "";
        this.mAllowScreenRecording = false;
        this.mAllowVrCasting = false;
        this.mEnableSendAppInfo = false;
        this.mSessionId = "";
        this.mType = type;
        this.mData = "Invalid Message type";
        this.mSpec = videoSpec;
        this.mErrorCode = errorCode;
    }

    /* JADX WARN: Not initialized variable reg: 4, insn: 0x00f0: APUT (r1v1 ?? I:??[OBJECT, ARRAY][]), (r14v0 ?? I:??[int, short, byte, char]), (r4 I:??[OBJECT, ARRAY]) (LINE:240), block:B:61:0x00ea */
    public static Message A00(JSONObject jSONObject) throws JSONException {
        Object obj;
        int i;
        int i2;
        int i3;
        try {
            int i4 = jSONObject.getInt("type");
            String string = jSONObject.has(KEY_SESSION_ID) ? jSONObject.getString(KEY_SESSION_ID) : "";
            int i5 = jSONObject.has("error") ? jSONObject.getInt("error") : 0;
            String string2 = jSONObject.has("data") ? jSONObject.getString("data") : "";
            int i6 = 512;
            if (!jSONObject.has("video_height") || (i = jSONObject.getInt("video_height")) <= 0) {
                i = 512;
            }
            if (jSONObject.has("video_width") && (i3 = jSONObject.getInt("video_width")) > 0) {
                i6 = i3;
            }
            int i7 = 30;
            if (jSONObject.has("video_fps") && (i2 = jSONObject.getInt("video_fps")) > 0) {
                i7 = i2;
            }
            boolean z = jSONObject.has(KEY_ENABLE_DATACHANNEL) ? jSONObject.getBoolean(KEY_ENABLE_DATACHANNEL) : false;
            boolean z2 = jSONObject.has(KEY_ENABLE_SEND_APP_INFO) ? jSONObject.getBoolean(KEY_ENABLE_SEND_APP_INFO) : false;
            String string3 = jSONObject.has("package_name") ? jSONObject.getString("package_name") : "";
            boolean z3 = jSONObject.has(KEY_ALLOW_SCREEN_RECORDING) ? jSONObject.getBoolean(KEY_ALLOW_SCREEN_RECORDING) : false;
            boolean z4 = jSONObject.has(KEY_ALLOW_VR_CASTING) ? jSONObject.getBoolean(KEY_ALLOW_VR_CASTING) : false;
            if (i4 >= 0 && i4 < Type.values().length) {
                return i4 == 5 ? new Message(Type.values()[i4], string, string2, string3, z3, z4) : new Message(ErrorCode.values()[i5], Type.values()[i4], new VideoSpec(i, i6, i7), string, string2, z, z2);
            }
        } catch (JSONException e) {
            String str = TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = obj;
            C0Qr.A0N(str, "Failed parse json %s", e, objArrA08);
        }
        return INVALID_MESSAGE;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{sessionId:");
        sbA0f.append(this.mSessionId);
        sbA0f.append(", ");
        sbA0f.append("type");
        sbA0f.append(":");
        sbA0f.append(this.mType.mValue);
        sbA0f.append(", ");
        sbA0f.append("data");
        sbA0f.append(":");
        sbA0f.append(this.mData);
        sbA0f.append(", VideoSpec :");
        sbA0f.append(this.mSpec.toString());
        sbA0f.append(", ");
        sbA0f.append("error");
        sbA0f.append(":");
        sbA0f.append(this.mErrorCode.mValue);
        sbA0f.append(",");
        sbA0f.append(KEY_ENABLE_DATACHANNEL);
        sbA0f.append(":");
        sbA0f.append(this.mEnableDataChannel);
        sbA0f.append(",");
        sbA0f.append("package_name");
        sbA0f.append(":");
        sbA0f.append(this.mPackageName);
        sbA0f.append(",");
        sbA0f.append(KEY_ALLOW_SCREEN_RECORDING);
        sbA0f.append(":");
        sbA0f.append(this.mAllowScreenRecording);
        sbA0f.append(",");
        sbA0f.append(KEY_ALLOW_VR_CASTING);
        sbA0f.append(":");
        sbA0f.append(this.mAllowVrCasting);
        sbA0f.append(",");
        sbA0f.append(KEY_ENABLE_SEND_APP_INFO);
        sbA0f.append(":");
        sbA0f.append(this.mEnableSendAppInfo);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public final JSONObject A01() throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            if (this.mType.ordinal() == 5) {
                jSONObjectA05.put("package_name", this.mPackageName);
                jSONObjectA05.put(KEY_ALLOW_SCREEN_RECORDING, this.mAllowScreenRecording);
                jSONObjectA05.put(KEY_ALLOW_VR_CASTING, this.mAllowVrCasting);
            }
            jSONObjectA05.put(KEY_SESSION_ID, this.mSessionId);
            jSONObjectA05.put("type", this.mType.mValue);
            jSONObjectA05.put("data", this.mData);
            jSONObjectA05.put("error", this.mErrorCode.mValue);
            VideoSpec videoSpec = this.mSpec;
            if (videoSpec != null) {
                jSONObjectA05.put("video_height", videoSpec.mHeight);
                jSONObjectA05.put("video_width", this.mSpec.mWidth);
                jSONObjectA05.put("video_fps", this.mSpec.mFps);
            }
            if (this.mEnableDataChannel) {
                jSONObjectA05.put(KEY_ENABLE_DATACHANNEL, true);
            }
            if (this.mEnableSendAppInfo) {
                jSONObjectA05.put(KEY_ENABLE_SEND_APP_INFO, true);
                return jSONObjectA05;
            }
        } catch (JSONException e) {
            C0Qr.A0N(TAG, "failed to create json object %s", e, toString());
        }
        return jSONObjectA05;
    }

    public Message(ErrorCode errorCode, Type type, VideoSpec videoSpec, String str, String str2, boolean z, boolean z2) {
        C08530qc.A15(this);
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
        this.mSpec = videoSpec;
        this.mErrorCode = errorCode;
        this.mEnableDataChannel = z;
        this.mEnableSendAppInfo = z2;
    }

    public Message(Type type, String str, String str2, String str3, boolean z, boolean z2) {
        C08530qc.A15(this);
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
        this.mPackageName = str3;
        this.mAllowScreenRecording = z;
        this.mAllowVrCasting = z2;
    }

    public Message(Type type, String str, String str2) {
        C08530qc.A15(this);
        this.mSessionId = str;
        this.mType = type;
        this.mData = str2;
    }
}
