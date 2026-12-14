package com.oculus.metacam.common.http;

import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.metacam.common.logging.WithALog;
import java.nio.charset.Charset;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.collections.ArrayAsCollection;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.Interceptor;
import okhttp3.MediaType;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.internal.http.RealInterceptorChain;
import okio.Buffer;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class OkHttpCurlInterceptor implements WithALog, Interceptor {

    @NotNull
    public static final OkHttpCurlInterceptor INSTANCE = new OkHttpCurlInterceptor();

    @Metadata
    @DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
    public static final class Result {

        @Nullable
        public final String body;

        @Nullable
        public final String contentType;

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Result)) {
                return false;
            }
            Result result = (Result) obj;
            return Intrinsics.areEqual(this.body, result.body) && Intrinsics.areEqual(this.contentType, result.contentType);
        }

        public int hashCode() {
            String str = this.body;
            int hashCode = (str == null ? 0 : str.hashCode()) * 31;
            String str2 = this.contentType;
            return hashCode + (str2 != null ? str2.hashCode() : 0);
        }

        @NotNull
        public String toString() {
            return "Result(body=" + this.body + ", contentType=" + this.contentType + ')';
        }

        public Result(@Nullable String str, @Nullable String str2) {
            this.body = str;
            this.contentType = str2;
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // okhttp3.Interceptor
    @NotNull
    public Response intercept(@NotNull RealInterceptorChain realInterceptorChain) {
        Charset defaultCharset;
        Result result;
        boolean z;
        Intrinsics.$WrCheckParameter_V1_4(realInterceptorChain, 0);
        Request request = realInterceptorChain.request;
        Request build = new Request.Builder(request).build();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(build);
        String httpUrl = build.url.toString();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(httpUrl);
        String str = build.method;
        RequestBody requestBody = build.body;
        if (requestBody == null) {
            result = new Result(null, null);
        } else {
            MediaType contentType = requestBody.contentType();
            if (contentType == null || (defaultCharset = contentType.charset(Charset.defaultCharset())) == null) {
                defaultCharset = Charset.defaultCharset();
            }
            Buffer buffer = new Buffer();
            requestBody.writeTo(buffer);
            result = new Result(buffer.readString(defaultCharset), contentType != null ? contentType.toString() : null);
        }
        String str2 = result.body;
        String str3 = result.contentType;
        ArrayList arrayList = 3 == 0 ? new ArrayList() : new ArrayList(new ArrayAsCollection(new String[]{"curl", "-X", str}, true));
        String[] strArr = build.headers.namesAndValues;
        int length = strArr.length / 2;
        for (int i = 0; i < length; i++) {
            StringBuilder sb = new StringBuilder();
            sb.append("-H \"");
            int i2 = i * 2;
            sb.append(strArr[i2]);
            sb.append(": ");
            sb.append(strArr[i2 + 1]);
            sb.append('\"');
            arrayList.add(sb.toString());
        }
        if (str3 != null) {
            int i3 = 0;
            while (true) {
                if (i3 >= length) {
                    z = false;
                    break;
                }
                if (strArr[i3 * 2].equals(HttpRequestMultipart.CONTENT_TYPE)) {
                    z = true;
                    break;
                }
                i3++;
            }
            if (z) {
                arrayList.add("-H \"Content-Type: " + str3 + '\"');
            }
        }
        if (str2 != null) {
            if (str2.length() > 0) {
                arrayList.add("-d '" + str2 + '\'');
            }
        }
        arrayList.add('\"' + httpUrl + '\"');
        logV("Sending HTTP request: \n%s", CollectionsKt___CollectionsKt.joinToString$default(arrayList, " ", null, null, 0, null, null, 62, null));
        Response proceed = realInterceptorChain.proceed(request);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(proceed);
        return proceed;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
