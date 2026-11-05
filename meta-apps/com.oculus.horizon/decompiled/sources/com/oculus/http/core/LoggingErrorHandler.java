package com.oculus.http.core;

import android.annotation.TargetApi;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.core.base.ApiError;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.CharBuffer;
import java.nio.charset.StandardCharsets;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;
import retrofit.ErrorHandler;
import retrofit.RetrofitError;
import retrofit.client.Response;
import retrofit.mime.TypedInput;

@Dependencies({})
@TargetApi(19)
/* loaded from: classes2.dex */
public class LoggingErrorHandler implements ErrorHandler {
    public static final String TAG = "LoggingErrorHandler";
    public C0Tp _UL_mInjectionContext;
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
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            if (inputStreamReader instanceof Reader) {
                                char[] cArr = new char[2048];
                                while (true) {
                                    int i2 = inputStreamReader.read(cArr);
                                    if (i2 == -1) {
                                        break;
                                    }
                                    sbA0b.append(cArr, 0, i2);
                                }
                            } else {
                                CharBuffer charBufferAllocate = CharBuffer.allocate(2048);
                                while (inputStreamReader.read(charBufferAllocate) != -1) {
                                    charBufferAllocate.flip();
                                    sbA0b.append((CharSequence) charBufferAllocate);
                                    charBufferAllocate.clear();
                                }
                            }
                            String string = sbA0b.toString();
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
        C08530qc.A1S(objArr, str5, kind);
        AnonymousClass000.A1G(objArr, i, 2);
        objArr[3] = str;
        objArr[4] = obj;
        objArr[5] = str6;
        C0Qr.A0Q(str7, "Retrofit error, url: [%s], kind: [%s], status: [%d - %s], headers: %s, body: [%s]", objArr);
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
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = apiError.getMessage();
            strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("[message=%s]", objArrA08);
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
        String str8 = strValueOf;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(httpCoreLogger.mEventManager), HttpCoreLogger.ERROR_API);
        eventImplA0c.A17("event_value", str4);
        eventImplA0c.A17("path", str2);
        eventImplA0c.A17("message", strLocaleSafe);
        if (str3 == null) {
            str3 = OculusUserAgent.nullString;
        }
        eventImplA0c.A17(HttpCoreLogger.REQUEST_UUID, str3);
        if (strValueOf == null) {
            str8 = "";
        }
        eventImplA0c.A17(HttpCoreLogger.RESPONSE_HEADERS, str8);
        eventImplA0c.A4g();
        return retrofitError;
    }

    @Inject
    public LoggingErrorHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mHttpCoreLogger = (HttpCoreLogger) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3Y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
