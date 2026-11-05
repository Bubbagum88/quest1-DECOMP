package com.squareup.okhttp.internal.framed;

import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class ErrorCode {
    public static final /* synthetic */ ErrorCode[] $VALUES;
    public static final ErrorCode CANCEL;
    public static final ErrorCode COMPRESSION_ERROR;
    public static final ErrorCode CONNECT_ERROR;
    public static final ErrorCode ENHANCE_YOUR_CALM;
    public static final ErrorCode FLOW_CONTROL_ERROR;
    public static final ErrorCode FRAME_TOO_LARGE;
    public static final ErrorCode HTTP_1_1_REQUIRED;
    public static final ErrorCode INADEQUATE_SECURITY;
    public static final ErrorCode INTERNAL_ERROR;
    public static final ErrorCode INVALID_CREDENTIALS;
    public static final ErrorCode INVALID_STREAM;
    public static final ErrorCode NO_ERROR;
    public static final ErrorCode PROTOCOL_ERROR;
    public static final ErrorCode REFUSED_STREAM;
    public static final ErrorCode STREAM_ALREADY_CLOSED;
    public static final ErrorCode STREAM_CLOSED;
    public static final ErrorCode STREAM_IN_USE;
    public static final ErrorCode UNSUPPORTED_VERSION;
    public final int httpCode;
    public final int spdyGoAwayCode;
    public final int spdyRstCode;

    static {
        ErrorCode errorCode = new ErrorCode("NO_ERROR", 0, 0, -1, 0);
        NO_ERROR = errorCode;
        ErrorCode errorCode2 = new ErrorCode("PROTOCOL_ERROR", 1, 1, 1, 1);
        PROTOCOL_ERROR = errorCode2;
        ErrorCode errorCode3 = new ErrorCode("INVALID_STREAM", 2, 1, 2, -1);
        INVALID_STREAM = errorCode3;
        ErrorCode errorCode4 = new ErrorCode("UNSUPPORTED_VERSION", 3, 1, 4, -1);
        UNSUPPORTED_VERSION = errorCode4;
        ErrorCode errorCode5 = new ErrorCode("STREAM_IN_USE", 4, 1, 8, -1);
        STREAM_IN_USE = errorCode5;
        ErrorCode errorCode6 = new ErrorCode("STREAM_ALREADY_CLOSED", 5, 1, 9, -1);
        STREAM_ALREADY_CLOSED = errorCode6;
        ErrorCode errorCode7 = new ErrorCode("INTERNAL_ERROR", 6, 2, 6, 2);
        INTERNAL_ERROR = errorCode7;
        ErrorCode errorCode8 = new ErrorCode("FLOW_CONTROL_ERROR", 7, 3, 7, -1);
        FLOW_CONTROL_ERROR = errorCode8;
        ErrorCode errorCode9 = new ErrorCode("STREAM_CLOSED", 8, 5, -1, -1);
        STREAM_CLOSED = errorCode9;
        ErrorCode errorCode10 = new ErrorCode("FRAME_TOO_LARGE", 9, 6, 11, -1);
        FRAME_TOO_LARGE = errorCode10;
        ErrorCode errorCode11 = new ErrorCode("REFUSED_STREAM", 10, 7, 3, -1);
        REFUSED_STREAM = errorCode11;
        ErrorCode errorCode12 = new ErrorCode("CANCEL", 11, 8, 5, -1);
        CANCEL = errorCode12;
        ErrorCode errorCode13 = new ErrorCode("COMPRESSION_ERROR", 12, 9, -1, -1);
        COMPRESSION_ERROR = errorCode13;
        ErrorCode errorCode14 = new ErrorCode("CONNECT_ERROR", 13, 10, -1, -1);
        CONNECT_ERROR = errorCode14;
        ErrorCode errorCode15 = new ErrorCode("ENHANCE_YOUR_CALM", 14, 11, -1, -1);
        ENHANCE_YOUR_CALM = errorCode15;
        ErrorCode errorCode16 = new ErrorCode("INADEQUATE_SECURITY", 15, 12, -1, -1);
        INADEQUATE_SECURITY = errorCode16;
        ErrorCode errorCode17 = new ErrorCode("HTTP_1_1_REQUIRED", 16, 13, -1, -1);
        HTTP_1_1_REQUIRED = errorCode17;
        ErrorCode errorCode18 = new ErrorCode("INVALID_CREDENTIALS", 17, -1, 10, -1);
        INVALID_CREDENTIALS = errorCode18;
        ErrorCode[] errorCodeArr = new ErrorCode[18];
        AnonymousClass000.A1I(errorCodeArr, errorCode, errorCode2);
        errorCodeArr[2] = errorCode3;
        errorCodeArr[3] = errorCode4;
        errorCodeArr[4] = errorCode5;
        errorCodeArr[5] = errorCode6;
        C08520qb.A1I(errorCode7, errorCode8, errorCode9, errorCode10, errorCodeArr);
        errorCodeArr[10] = errorCode11;
        errorCodeArr[11] = errorCode12;
        errorCodeArr[12] = errorCode13;
        errorCodeArr[13] = errorCode14;
        errorCodeArr[14] = errorCode15;
        errorCodeArr[15] = errorCode16;
        errorCodeArr[16] = errorCode17;
        errorCodeArr[17] = errorCode18;
        $VALUES = errorCodeArr;
    }

    public static ErrorCode valueOf(String str) {
        return (ErrorCode) Enum.valueOf(ErrorCode.class, str);
    }

    public static ErrorCode[] values() {
        return (ErrorCode[]) $VALUES.clone();
    }

    public ErrorCode(String str, int i, int i2, int i3, int i4) {
        this.httpCode = i2;
        this.spdyRstCode = i3;
        this.spdyGoAwayCode = i4;
    }

    public static ErrorCode fromHttp2(int i) {
        for (ErrorCode errorCode : values()) {
            if (errorCode.httpCode == i) {
                return errorCode;
            }
        }
        return null;
    }

    public static ErrorCode fromSpdy3Rst(int i) {
        for (ErrorCode errorCode : values()) {
            if (errorCode.spdyRstCode == i) {
                return errorCode;
            }
        }
        return null;
    }

    public static ErrorCode fromSpdyGoAway(int i) {
        for (ErrorCode errorCode : values()) {
            if (errorCode.spdyGoAwayCode == i) {
                return errorCode;
            }
        }
        return null;
    }
}
