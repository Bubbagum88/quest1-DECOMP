package com.oculus.http.core.base;

import com.google.gson.annotations.Expose;
import com.oculus.http.core.uuid.ApiUUID;
import java.io.IOException;
import java.net.SocketTimeoutException;
import java.net.URL;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.i7;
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
            public i7 error_data;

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
                StringBuilder A0N = AnonymousClass00.A0N("message = ");
                A0N.append(this.message);
                A0N.append(", type = ");
                A0N.append(this.type);
                A0N.append(", code = ");
                A0N.append(this.code);
                A0N.append(", error_subcode = ");
                A0N.append(this.error_subcode);
                A0N.append(", is_transient = ");
                A0N.append(this.is_transient);
                A0N.append(", error_user_title = ");
                A0N.append(this.error_user_title);
                A0N.append(", error_user_msg = ");
                A0N.append(this.error_user_msg);
                A0N.append(", error_data = ");
                return AnonymousClass00.A0F(this.error_data, A0N);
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

    public ApiError(RetrofitError retrofitError) {
        super(retrofitError);
        String str;
        String str2;
        FBApiErrorResponse fBApiErrorResponse;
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
        if (retrofitError.getCause() != null || response == null) {
            if (!(retrofitError.getCause() instanceof ConversionException)) {
                this.type = Type.UNEXPECTED_ERROR;
                return;
            }
            this.type = Type.CONVERSION_ERROR;
            Iterator<Header> it = response.headers.iterator();
            while (true) {
                if (!it.hasNext()) {
                    str = null;
                    break;
                }
                Header next = it.next();
                if (ApiUUID.HEADER_NAME.equals(next.name)) {
                    str = next.value;
                    break;
                }
            }
            this.uuid = str;
            this.conversionMessage = retrofitError.getCause().getMessage();
            return;
        }
        this.type = Type.HTTP_ERROR;
        Iterator<Header> it2 = response.headers.iterator();
        while (true) {
            if (!it2.hasNext()) {
                str2 = null;
                break;
            }
            Header next2 = it2.next();
            if (ApiUUID.HEADER_NAME.equals(next2.name)) {
                str2 = next2.value;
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
    }

    public ApiError(Type type, RuntimeException runtimeException) {
        super(runtimeException);
        this.type = type;
    }
}
