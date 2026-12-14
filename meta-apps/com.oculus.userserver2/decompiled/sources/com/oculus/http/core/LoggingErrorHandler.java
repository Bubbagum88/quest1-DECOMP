package com.oculus.http.core;

import android.annotation.TargetApi;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.base.ApiError;
import com.oculus.logging.utils.Event;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.CharBuffer;
import java.nio.charset.StandardCharsets;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.GL;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PF;
import retrofit.ErrorHandler;
import retrofit.RetrofitError;
import retrofit.client.Response;
import retrofit.mime.TypedInput;

@Dependencies({})
@TargetApi(C0228fR.A0H)
/* loaded from: classes2.dex */
public class LoggingErrorHandler implements ErrorHandler {
    public static final String TAG = "LoggingErrorHandler";
    public Oe _UL_mInjectionContext;
    public final HttpCoreLogger mHttpCoreLogger;

    @Override // retrofit.ErrorHandler
    public final Throwable handleError(RetrofitError retrofitError) {
        String str;
        Object obj;
        HttpCoreLogger httpCoreLogger;
        String str2;
        String str3;
        String str4;
        String str5;
        Response response;
        String str6 = retrofitError.url;
        RetrofitError.Kind kind = retrofitError.kind;
        Response response2 = retrofitError.response;
        int i = response2 != null ? response2.status : 0;
        String str7 = "";
        if (response2 != null) {
            str = response2.reason;
            obj = response2.headers;
            TypedInput typedInput = response2.body;
            if (typedInput != null) {
                try {
                    InputStream in = typedInput.in();
                    if (in != null) {
                        try {
                            InputStreamReader inputStreamReader = new InputStreamReader(in, StandardCharsets.UTF_8);
                            StringBuilder A0K = AnonymousClass00.A0K();
                            if (inputStreamReader instanceof Reader) {
                                char[] cArr = new char[2048];
                                while (true) {
                                    int read = inputStreamReader.read(cArr);
                                    if (read == -1) {
                                        break;
                                    }
                                    A0K.append(cArr, 0, read);
                                }
                            } else {
                                CharBuffer allocate = CharBuffer.allocate(2048);
                                while (inputStreamReader.read(allocate) != -1) {
                                    allocate.flip();
                                    A0K.append((CharSequence) allocate);
                                    allocate.clear();
                                }
                            }
                            String sb = A0K.toString();
                            in.close();
                            str7 = sb;
                        } catch (Throwable th) {
                            try {
                                in.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                } catch (IOException unused2) {
                }
            }
        } else {
            str = "";
            obj = "";
        }
        Mc.A08(TAG, "Retrofit error, url: [%s], kind: [%s], status: [%d - %s], headers: %s, body: [%s]", str6, kind, Integer.valueOf(i), str, obj, str7);
        ApiError apiError = new ApiError(retrofitError);
        Throwable cause = apiError.getCause();
        String str8 = null;
        if ((cause instanceof RetrofitError) && (response = ((RetrofitError) cause).response) != null) {
            str8 = String.valueOf(response.headers);
        }
        ApiError.Type type = apiError.type;
        if (type == ApiError.Type.NETWORK_ERROR) {
            if (apiError.isNetworkTimeout.booleanValue()) {
                httpCoreLogger = this.mHttpCoreLogger;
                str2 = apiError.path;
                str3 = null;
                str4 = apiError.uuid;
                str5 = "network_error_timeout";
            }
            return retrofitError;
        }
        if (type == ApiError.Type.HTTP_ERROR) {
            str3 = StringFormatUtil.formatStrLocaleSafe("[message=%s]", apiError.getMessage());
            httpCoreLogger = this.mHttpCoreLogger;
            str2 = apiError.path;
            str4 = apiError.uuid;
            str5 = "http_error";
        } else {
            ApiError.Type type2 = ApiError.Type.CONVERSION_ERROR;
            httpCoreLogger = this.mHttpCoreLogger;
            str2 = apiError.path;
            if (type == type2) {
                str3 = apiError.conversionMessage;
                str4 = apiError.uuid;
                str5 = "conversion_error";
            } else {
                str3 = null;
                str4 = apiError.uuid;
                str5 = "unexpected_error";
            }
        }
        Event A0s = httpCoreLogger.mEventManager.get().A0s(HttpCoreLogger.ERROR_API);
        A0s.A0d(HttpCoreLogger.EVENT_VALUE, str5);
        A0s.A0d("path", str2);
        A0s.A0d("message", str3);
        if (str4 == null) {
            str4 = "null";
        }
        A0s.A0d(HttpCoreLogger.REQUEST_UUID, str4);
        if (str8 == null) {
            str8 = "";
        }
        A0s.A0d(HttpCoreLogger.RESPONSE_HEADERS, str8);
        A0s.A1g();
        return retrofitError;
    }

    @Inject
    public LoggingErrorHandler(GL gl) {
        this.mHttpCoreLogger = (HttpCoreLogger) PF.A00(null, this._UL_mInjectionContext, C0228fR.A0M);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
