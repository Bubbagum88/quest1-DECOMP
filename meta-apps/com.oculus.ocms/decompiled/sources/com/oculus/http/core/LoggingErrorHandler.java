package com.oculus.http.core;

import android.annotation.TargetApi;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.base.ApiError;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.CharBuffer;
import java.nio.charset.StandardCharsets;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;
import retrofit.ErrorHandler;
import retrofit.RetrofitError;
import retrofit.client.Response;
import retrofit.mime.TypedInput;

@Dependencies({})
@TargetApi(19)
/* loaded from: classes2.dex */
public class LoggingErrorHandler implements ErrorHandler {
    public static final String TAG = "LoggingErrorHandler";
    public C0NL _UL_mInjectionContext;
    public final HttpCoreLogger mHttpCoreLogger;

    @Override // retrofit.ErrorHandler
    public final Throwable handleError(RetrofitError retrofitError) throws IOException {
        String str;
        Object obj;
        HttpCoreLogger httpCoreLogger;
        String str2;
        String strLocaleSafe;
        String str3;
        String str4;
        Response response;
        String str5 = retrofitError.url;
        RetrofitError.Kind kind = retrofitError.kind;
        Response response2 = retrofitError.response;
        int i = response2 != null ? response2.status : 0;
        String str6 = "";
        if (response2 != null) {
            str = response2.reason;
            obj = response2.headers;
            TypedInput typedInput = response2.body;
            if (typedInput != null) {
                try {
                    InputStream inputStreamIn = typedInput.in();
                    if (inputStreamIn != null) {
                        try {
                            InputStreamReader inputStreamReader = new InputStreamReader(inputStreamIn, StandardCharsets.UTF_8);
                            StringBuilder sbA0U = AnonymousClass000.A0U();
                            if (inputStreamReader instanceof Reader) {
                                char[] cArr = new char[2048];
                                while (true) {
                                    int i2 = inputStreamReader.read(cArr);
                                    if (i2 == -1) {
                                        break;
                                    }
                                    sbA0U.append(cArr, 0, i2);
                                }
                            } else {
                                CharBuffer charBufferAllocate = CharBuffer.allocate(2048);
                                while (inputStreamReader.read(charBufferAllocate) != -1) {
                                    charBufferAllocate.flip();
                                    sbA0U.append((CharSequence) charBufferAllocate);
                                    charBufferAllocate.clear();
                                }
                            }
                            String string = sbA0U.toString();
                            inputStreamIn.close();
                            str6 = string;
                        } catch (Throwable th) {
                            try {
                                inputStreamIn.close();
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
        String str7 = TAG;
        Object[] objArr = new Object[6];
        objArr[0] = str5;
        objArr[1] = kind;
        AnonymousClass000.A16(objArr, i, 2);
        C04790l0.A1E(str, obj, str6, objArr);
        C0LP.A0T(str7, "Retrofit error, url: [%s], kind: [%s], status: [%d - %s], headers: %s, body: [%s]", objArr);
        ApiError apiError = new ApiError(retrofitError);
        Throwable cause = apiError.getCause();
        String strValueOf = null;
        if ((cause instanceof RetrofitError) && (response = ((RetrofitError) cause).response) != null) {
            strValueOf = String.valueOf(response.headers);
        }
        ApiError.Type type = apiError.type;
        if (type == ApiError.Type.NETWORK_ERROR) {
            if (apiError.isNetworkTimeout.booleanValue()) {
                httpCoreLogger = this.mHttpCoreLogger;
                str2 = apiError.path;
                strLocaleSafe = null;
                str3 = apiError.uuid;
                str4 = "network_error_timeout";
            }
            return retrofitError;
        }
        if (type == ApiError.Type.HTTP_ERROR) {
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = apiError.getMessage();
            strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("[message=%s]", objArrA1R);
            httpCoreLogger = this.mHttpCoreLogger;
            str2 = apiError.path;
            str3 = apiError.uuid;
            str4 = "http_error";
        } else {
            ApiError.Type type2 = ApiError.Type.CONVERSION_ERROR;
            httpCoreLogger = this.mHttpCoreLogger;
            str2 = apiError.path;
            if (type == type2) {
                strLocaleSafe = apiError.conversionMessage;
                str3 = apiError.uuid;
                str4 = "conversion_error";
            } else {
                strLocaleSafe = null;
                str3 = apiError.uuid;
                str4 = "unexpected_error";
            }
        }
        Event eventA1r = C04780kz.A0e(httpCoreLogger.mEventManager).A1r(HttpCoreLogger.ERROR_API);
        eventA1r.A1A("event_value", str4);
        eventA1r.A1A("path", str2);
        eventA1r.A1A("message", strLocaleSafe);
        if (str3 == null) {
            str3 = OculusUserAgent.nullString;
        }
        eventA1r.A1A(HttpCoreLogger.REQUEST_UUID, str3);
        if (strValueOf == null) {
            strValueOf = "";
        }
        eventA1r.A1A(HttpCoreLogger.RESPONSE_HEADERS, strValueOf);
        eventA1r.A4F();
        return retrofitError;
    }

    @Inject
    public LoggingErrorHandler(InterfaceC02600Ui interfaceC02600Ui) {
        this.mHttpCoreLogger = (HttpCoreLogger) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A0K);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
