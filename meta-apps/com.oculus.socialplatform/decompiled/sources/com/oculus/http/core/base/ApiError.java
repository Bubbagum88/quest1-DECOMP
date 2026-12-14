package com.oculus.http.core.base;

import com.google.gson.annotations.Expose;
import com.oculus.http.core.uuid.ApiUUID;
import java.io.IOException;
import java.net.SocketTimeoutException;
import java.net.URL;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass075;
import retrofit.RetrofitError;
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
            public AnonymousClass075 error_data;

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

            public String toString() {
                StringBuilder A0j = AnonymousClass001.A0j("message = ");
                A0j.append(this.message);
                A0j.append(", type = ");
                A0j.append(this.type);
                A0j.append(", code = ");
                A0j.append(this.code);
                A0j.append(", error_subcode = ");
                A0j.append(this.error_subcode);
                A0j.append(", is_transient = ");
                A0j.append(this.is_transient);
                A0j.append(", error_user_title = ");
                A0j.append(this.error_user_title);
                A0j.append(", error_user_msg = ");
                A0j.append(this.error_user_msg);
                A0j.append(", error_data = ");
                return AnonymousClass001.A0W(this.error_data, A0j);
            }
        }

        public int getErrorCode() {
            Error error = this.error;
            if (error != null) {
                return error.code;
            }
            return 0;
        }

        @Nullable
        public AnonymousClass075 getErrorData() {
            Error error = this.error;
            if (error != null) {
                return error.error_data;
            }
            return null;
        }

        @Nullable
        public String getErrorMessage(@Nullable String str) {
            Error error = this.error;
            if (error != null) {
                String str2 = error.error_user_msg;
                if (str2 != null && !str2.isEmpty()) {
                    return str2;
                }
                String str3 = error.message;
                if (str3 != null && !str3.isEmpty()) {
                    return str3;
                }
            }
            return str;
        }

        @Nullable
        public String getErrorTitle(@Nullable String str) {
            Error error = this.error;
            return error != null ? error.error_user_title : str;
        }

        public int getSubErrorCode() {
            Error error = this.error;
            if (error != null) {
                return error.error_subcode;
            }
            return 0;
        }

        public String toString() {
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

    public static ApiError makeValidationError(RuntimeException runtimeException) {
        return new ApiError(Type.VALIDATIION_ERROR, runtimeException);
    }

    public static FBApiErrorResponse parseFBApiErrorResponse(RetrofitError retrofitError) {
        try {
            return (FBApiErrorResponse) retrofitError.getBodyAs(FBApiErrorResponse.class);
        } catch (Exception unused) {
            return null;
        }
    }

    public boolean fbErrorCodeEquals(int i) {
        FBApiErrorResponse.Error error;
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        return (fBApiErrorResponse == null || (error = fBApiErrorResponse.error) == null || error.code != i) ? false : true;
    }

    public boolean fbErrorSubCodeEquals(int i) {
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        return fBApiErrorResponse != null && fBApiErrorResponse.getSubErrorCode() == i;
    }

    public int getFBErrorCode() {
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        if (fBApiErrorResponse != null) {
            return fBApiErrorResponse.getErrorCode();
        }
        return 0;
    }

    @Nullable
    public AnonymousClass075 getFBErrorData() {
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        if (fBApiErrorResponse != null) {
            return fBApiErrorResponse.getErrorData();
        }
        return null;
    }

    @Nullable
    public String getFBErrorMessage(@Nullable String str) {
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        return fBApiErrorResponse != null ? fBApiErrorResponse.getErrorMessage(str) : str;
    }

    public int getFBErrorSubErrorCode() {
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        if (fBApiErrorResponse != null) {
            return fBApiErrorResponse.getSubErrorCode();
        }
        return 0;
    }

    @Nullable
    public String getFBErrorTitle(@Nullable String str) {
        FBApiErrorResponse.Error error;
        FBApiErrorResponse fBApiErrorResponse = this.fbApiErrorResponse;
        return (fBApiErrorResponse == null || (error = fBApiErrorResponse.error) == null) ? str : error.error_user_title;
    }

    public Type getType() {
        return this.type;
    }

    public ApiError(Type type, RuntimeException runtimeException) {
        super(runtimeException);
        this.type = type;
    }

    @Nullable
    public String getResponseHeadersForDebug() {
        Response response;
        Throwable cause = getCause();
        if (!(cause instanceof RetrofitError) || (response = ((RetrofitError) cause).response) == null) {
            return null;
        }
        return String.valueOf(response.headers);
    }

    public ApiError(RetrofitError retrofitError) {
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
            this.uuid = ApiUUID.getFromHeaders(response.headers);
            this.httpStatus = Integer.valueOf(retrofitError.response.status);
            this.fbApiErrorResponse = parseFBApiErrorResponse(retrofitError);
            return;
        }
        if (retrofitError.getCause() instanceof ConversionException) {
            this.type = Type.CONVERSION_ERROR;
            this.uuid = ApiUUID.getFromHeaders(response.headers);
            this.conversionMessage = retrofitError.getCause().getMessage();
            return;
        }
        this.type = Type.UNEXPECTED_ERROR;
    }
}
