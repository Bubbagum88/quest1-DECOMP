package com.oculus.http.core.base;

import com.google.gson.annotations.Expose;
import com.oculus.http.core.uuid.ApiUUID;
import java.io.IOException;
import java.net.SocketTimeoutException;
import java.net.URL;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C09V;
import retrofit.RetrofitError;
import retrofit.client.Header;
import retrofit.client.Response;
import retrofit.converter.ConversionException;

/* loaded from: classes2.dex */
public class ApiError extends Exception {

    @Expose
    public String conversionMessage;

    @Nullable
    @Expose
    public FBApiErrorResponse fbApiErrorResponse;

    @Expose
    public Integer httpStatus;

    @Expose
    public Boolean isNetworkTimeout;

    @Expose
    public String path;

    @Expose
    public Type type;

    @Expose
    public String uuid;

    public static class FBApiErrorResponse {

        @Nullable
        @Expose
        public Error error;

        public static class Error {

            @Expose
            public int code;

            @Expose
            public C09V error_data;

            @Expose
            public int error_subcode;

            @Expose
            public String error_user_msg;

            @Expose
            public String error_user_title;

            @Expose
            public boolean is_transient;

            @Expose
            public String message;

            @Expose
            public String type;

            public final String toString() {
                StringBuilder sbA0f = AnonymousClass000.A0f("message = ");
                sbA0f.append(this.message);
                sbA0f.append(", type = ");
                sbA0f.append(this.type);
                sbA0f.append(", code = ");
                sbA0f.append(this.code);
                sbA0f.append(", error_subcode = ");
                sbA0f.append(this.error_subcode);
                sbA0f.append(", is_transient = ");
                sbA0f.append(this.is_transient);
                sbA0f.append(", error_user_title = ");
                sbA0f.append(this.error_user_title);
                sbA0f.append(", error_user_msg = ");
                sbA0f.append(this.error_user_msg);
                sbA0f.append(", error_data = ");
                return AnonymousClass000.A0S(this.error_data, sbA0f);
            }
        }

        public final String toString() {
            Error error = this.error;
            return error != null ? error.toString() : "";
        }
    }

    public enum Type {
        HTTP_ERROR,
        NETWORK_ERROR,
        CONVERSION_ERROR,
        UNEXPECTED_ERROR,
        VALIDATIION_ERROR
    }

    @Nullable
    public final String A00() {
        FBApiErrorResponse.Error error;
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        if (fBApiErrorResponse != null && (error = fBApiErrorResponse.error) != null) {
            String str = error.error_user_msg;
            if (str != null && !str.isEmpty()) {
                return str;
            }
            String str2 = error.message;
            if (str2 != null && !str2.isEmpty()) {
                return str2;
            }
        }
        return null;
    }

    public ApiError(Type type, RuntimeException runtimeException) {
        super(runtimeException);
        this.type = type;
    }

    public ApiError(RetrofitError retrofitError) {
        String str;
        String str2;
        FBApiErrorResponse fBApiErrorResponse;
        super(retrofitError);
        try {
            this.path = new URL(retrofitError.url).getPath();
        } catch (Exception unused) {
            this.path = retrofitError.url;
        }
        Response response = retrofitError.response;
        if (retrofitError.isNetworkError()) {
            this.type = Type.NETWORK_ERROR;
            IOException iOException = (IOException) retrofitError.getCause();
            this.uuid = iOException.getMessage();
            this.isNetworkTimeout = Boolean.valueOf(iOException.getCause() instanceof SocketTimeoutException);
            return;
        }
        if (retrofitError.getCause() == null && response != null) {
            this.type = Type.HTTP_ERROR;
            Iterator<Header> it = response.headers.iterator();
            while (true) {
                if (it.hasNext()) {
                    Header next = it.next();
                    if (ApiUUID.HEADER_NAME.equals(next.name)) {
                        str2 = next.value;
                        break;
                    }
                } else {
                    str2 = null;
                    break;
                }
            }
            this.uuid = str2;
            this.httpStatus = Integer.valueOf(retrofitError.response.status);
            try {
                fBApiErrorResponse = (FBApiErrorResponse) retrofitError.getBodyAs(FBApiErrorResponse.class);
            } catch (Exception unused2) {
                fBApiErrorResponse = null;
            }
            this.fbApiErrorResponse = fBApiErrorResponse;
            return;
        }
        if (retrofitError.getCause() instanceof ConversionException) {
            this.type = Type.CONVERSION_ERROR;
            Iterator<Header> it2 = response.headers.iterator();
            while (true) {
                if (it2.hasNext()) {
                    Header next2 = it2.next();
                    if (ApiUUID.HEADER_NAME.equals(next2.name)) {
                        str = next2.value;
                        break;
                    }
                } else {
                    str = null;
                    break;
                }
            }
            this.uuid = str;
            this.conversionMessage = retrofitError.getCause().getMessage();
            return;
        }
        this.type = Type.UNEXPECTED_ERROR;
    }
}
