package kotlin;

import androidx.viewpager.widget.ViewPager;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import com.oculus.http.core.base.ApiErrorCodes;
import com.oculus.http.core.interceptor.AuthorizationInterceptor;
import com.squareup.okhttp.internal.http.StatusLine;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Zz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Zz implements InterfaceC08681aA {
    public static final /* synthetic */ C1Zz[] $VALUES;
    public static final C1Zz ACCEPTED;
    public static final C1Zz BAD_REQUEST;
    public static final C1Zz CONFLICT;
    public static final C1Zz CREATED;
    public static final C1Zz EXPECTATION_FAILED;
    public static final C1Zz FORBIDDEN;

    @java.lang.Deprecated
    public static final C1Zz FOUND;
    public static final C1Zz GONE;
    public static final C1Zz INTERNAL_ERROR;
    public static final C1Zz LENGTH_REQUIRED;
    public static final C1Zz METHOD_NOT_ALLOWED;
    public static final C1Zz MULTI_STATUS;
    public static final C1Zz NOT_ACCEPTABLE;
    public static final C1Zz NOT_FOUND;
    public static final C1Zz NOT_IMPLEMENTED;
    public static final C1Zz NOT_MODIFIED;
    public static final C1Zz NO_CONTENT;
    public static final C1Zz OK;
    public static final C1Zz PARTIAL_CONTENT;
    public static final C1Zz PAYLOAD_TOO_LARGE;
    public static final C1Zz PRECONDITION_FAILED;
    public static final C1Zz RANGE_NOT_SATISFIABLE;
    public static final C1Zz REDIRECT;
    public static final C1Zz REDIRECT_SEE_OTHER;
    public static final C1Zz REQUEST_TIMEOUT;
    public static final C1Zz SERVICE_UNAVAILABLE;
    public static final C1Zz SWITCH_PROTOCOL;
    public static final C1Zz TEMPORARY_REDIRECT;
    public static final C1Zz TOO_MANY_REQUESTS;
    public static final C1Zz UNAUTHORIZED;
    public static final C1Zz UNSUPPORTED_HTTP_VERSION;
    public static final C1Zz UNSUPPORTED_MEDIA_TYPE;
    public final String description;
    public final int requestStatus;

    static {
        C1Zz c1Zz = new C1Zz("SWITCH_PROTOCOL", 0, 101, "Switching Protocols");
        SWITCH_PROTOCOL = c1Zz;
        C1Zz c1Zz2 = new C1Zz("OK", 1, 200, "OK");
        OK = c1Zz2;
        C1Zz c1Zz3 = new C1Zz("CREATED", 2, 201, "Created");
        CREATED = c1Zz3;
        C1Zz c1Zz4 = new C1Zz(OCEntInviteToJoinInApplicationStatusEnum.ACCEPTED, 3, 202, "Accepted");
        ACCEPTED = c1Zz4;
        C1Zz c1Zz5 = new C1Zz("NO_CONTENT", 4, 204, "No Content");
        NO_CONTENT = c1Zz5;
        C1Zz c1Zz6 = new C1Zz("PARTIAL_CONTENT", 5, 206, "Partial Content");
        PARTIAL_CONTENT = c1Zz6;
        C1Zz c1Zz7 = new C1Zz("MULTI_STATUS", 6, 207, "Multi-Status");
        MULTI_STATUS = c1Zz7;
        C1Zz c1Zz8 = new C1Zz("REDIRECT", 7, 301, "Moved Permanently");
        REDIRECT = c1Zz8;
        C1Zz c1Zz9 = new C1Zz("FOUND", 8, 302, "Found");
        FOUND = c1Zz9;
        C1Zz c1Zz10 = new C1Zz("REDIRECT_SEE_OTHER", 9, 303, "See Other");
        REDIRECT_SEE_OTHER = c1Zz10;
        C1Zz c1Zz11 = new C1Zz("NOT_MODIFIED", 10, 304, "Not Modified");
        NOT_MODIFIED = c1Zz11;
        C1Zz c1Zz12 = new C1Zz("TEMPORARY_REDIRECT", 11, StatusLine.HTTP_TEMP_REDIRECT, "Temporary Redirect");
        TEMPORARY_REDIRECT = c1Zz12;
        C1Zz c1Zz13 = new C1Zz("BAD_REQUEST", 12, ViewPager.MIN_FLING_VELOCITY, "Bad Request");
        BAD_REQUEST = c1Zz13;
        C1Zz c1Zz14 = new C1Zz("UNAUTHORIZED", 13, AuthorizationInterceptor.HTTP_STATUS_UNAUTHORIZED, "Unauthorized");
        UNAUTHORIZED = c1Zz14;
        C1Zz c1Zz15 = new C1Zz("FORBIDDEN", 14, 403, "Forbidden");
        FORBIDDEN = c1Zz15;
        C1Zz c1Zz16 = new C1Zz("NOT_FOUND", 15, 404, "Not Found");
        NOT_FOUND = c1Zz16;
        C1Zz c1Zz17 = new C1Zz("METHOD_NOT_ALLOWED", 16, 405, "Method Not Allowed");
        METHOD_NOT_ALLOWED = c1Zz17;
        C1Zz c1Zz18 = new C1Zz("NOT_ACCEPTABLE", 17, 406, "Not Acceptable");
        NOT_ACCEPTABLE = c1Zz18;
        C1Zz c1Zz19 = new C1Zz("REQUEST_TIMEOUT", 18, 408, "Request Timeout");
        REQUEST_TIMEOUT = c1Zz19;
        C1Zz c1Zz20 = new C1Zz("CONFLICT", 19, 409, "Conflict");
        CONFLICT = c1Zz20;
        C1Zz c1Zz21 = new C1Zz("GONE", 20, 410, "Gone");
        GONE = c1Zz21;
        C1Zz c1Zz22 = new C1Zz("LENGTH_REQUIRED", 21, 411, "Length Required");
        LENGTH_REQUIRED = c1Zz22;
        C1Zz c1Zz23 = new C1Zz("PRECONDITION_FAILED", 22, 412, "Precondition Failed");
        PRECONDITION_FAILED = c1Zz23;
        C1Zz c1Zz24 = new C1Zz("PAYLOAD_TOO_LARGE", 23, ApiErrorCodes.ERROR_CODE_FAILED_AUTHENTICATION_WRONG_PASSWORD, "Payload Too Large");
        PAYLOAD_TOO_LARGE = c1Zz24;
        C1Zz c1Zz25 = new C1Zz("UNSUPPORTED_MEDIA_TYPE", 24, 415, "Unsupported Media Type");
        UNSUPPORTED_MEDIA_TYPE = c1Zz25;
        C1Zz c1Zz26 = new C1Zz("RANGE_NOT_SATISFIABLE", 25, 416, "Requested Range Not Satisfiable");
        RANGE_NOT_SATISFIABLE = c1Zz26;
        C1Zz c1Zz27 = new C1Zz("EXPECTATION_FAILED", 26, 417, "Expectation Failed");
        EXPECTATION_FAILED = c1Zz27;
        C1Zz c1Zz28 = new C1Zz("TOO_MANY_REQUESTS", 27, 429, "Too Many Requests");
        TOO_MANY_REQUESTS = c1Zz28;
        C1Zz c1Zz29 = new C1Zz("INTERNAL_ERROR", 28, 500, "Internal Server Error");
        INTERNAL_ERROR = c1Zz29;
        C1Zz c1Zz30 = new C1Zz("NOT_IMPLEMENTED", 29, 501, "Not Implemented");
        NOT_IMPLEMENTED = c1Zz30;
        C1Zz c1Zz31 = new C1Zz("SERVICE_UNAVAILABLE", 30, 503, "Service Unavailable");
        SERVICE_UNAVAILABLE = c1Zz31;
        C1Zz c1Zz32 = new C1Zz("UNSUPPORTED_HTTP_VERSION", 31, 505, "HTTP Version Not Supported");
        UNSUPPORTED_HTTP_VERSION = c1Zz32;
        C1Zz[] c1ZzArr = new C1Zz[32];
        c1ZzArr[0] = c1Zz;
        c1ZzArr[1] = c1Zz2;
        c1ZzArr[2] = c1Zz3;
        c1ZzArr[3] = c1Zz4;
        c1ZzArr[4] = c1Zz5;
        c1ZzArr[5] = c1Zz6;
        c1ZzArr[6] = c1Zz7;
        c1ZzArr[7] = c1Zz8;
        c1ZzArr[8] = c1Zz9;
        c1ZzArr[9] = c1Zz10;
        C08530qc.A1G(c1Zz11, c1Zz12, c1Zz13, c1ZzArr);
        AnonymousClass000.A0z(c1Zz14, c1Zz15, c1Zz16, c1Zz17, c1ZzArr);
        C08520qb.A1J(c1Zz18, c1Zz19, c1Zz20, c1Zz21, c1ZzArr);
        C08520qb.A1W(c1ZzArr, c1Zz22, c1Zz23);
        AnonymousClass000.A11(c1Zz24, c1Zz25, c1Zz26, c1Zz27, c1ZzArr);
        C08520qb.A1K(c1Zz28, c1Zz29, c1Zz30, c1Zz31, c1ZzArr);
        c1ZzArr[31] = c1Zz32;
        $VALUES = c1ZzArr;
    }

    public static C1Zz valueOf(String str) {
        return (C1Zz) Enum.valueOf(C1Zz.class, str);
    }

    public static C1Zz[] values() {
        return (C1Zz[]) $VALUES.clone();
    }

    @Override // kotlin.InterfaceC08681aA
    public String getDescription() {
        StringBuilder sbA0f = AnonymousClass000.A0f("");
        sbA0f.append(this.requestStatus);
        sbA0f.append(" ");
        return AnonymousClass000.A0U(this.description, sbA0f);
    }

    public C1Zz(String str, int i, int i2, String str2) {
        this.requestStatus = i2;
        this.description = str2;
    }

    public static C1Zz lookup(int i) {
        for (C1Zz c1Zz : values()) {
            if (c1Zz.getRequestStatus() == i) {
                return c1Zz;
            }
        }
        return null;
    }

    public int getRequestStatus() {
        return this.requestStatus;
    }
}
