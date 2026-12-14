package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.List;
import okhttp3.Call;
import okhttp3.Headers;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.ResponseBody;
import okio.BufferedSink;
import retrofit.client.Client;
import retrofit.client.Header;
import retrofit.client.Request;
import retrofit.client.Response;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* renamed from: X.2Ar, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Ar implements Client {
    public static final byte[] A01 = new byte[0];
    public final Call.Factory A00;

    @Override // retrofit.client.Client
    public final Response execute(Request request) throws IOException {
        RequestBody create;
        Call.Factory factory = this.A00;
        String str = request.method;
        if (("POST".equals(str) || "PUT".equals(str) || "PATCH".equals(str) || "PROPPATCH".equals(str) || "REPORT".equals(str)) && request.body == null) {
            create = RequestBody.create((MediaType) null, A01);
        } else {
            final TypedOutput typedOutput = request.body;
            if (typedOutput == null) {
                create = null;
            } else {
                final MediaType parse = MediaType.parse(typedOutput.mimeType());
                create = new RequestBody() { // from class: X.2Aw
                    @Override // okhttp3.RequestBody
                    public final long contentLength() {
                        return typedOutput.length();
                    }

                    @Override // okhttp3.RequestBody
                    public final MediaType contentType() {
                        return MediaType.this;
                    }

                    @Override // okhttp3.RequestBody
                    public final void writeTo(BufferedSink bufferedSink) throws IOException {
                        typedOutput.writeTo(bufferedSink.outputStream());
                    }
                };
            }
        }
        Request.Builder builder = new Request.Builder();
        builder.url(request.url);
        builder.method(request.method, create);
        List<Header> list = request.headers;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Header header = list.get(i);
            String str2 = header.value;
            if (str2 == null) {
                str2 = "";
            }
            builder.addHeader(header.name, str2);
        }
        okhttp3.Response execute = factory.newCall(builder.build()).execute();
        String httpUrl = execute.request.url.toString();
        int i2 = execute.code;
        String str3 = execute.message;
        Headers headers = execute.headers;
        int length = headers.namesAndValues.length >> 1;
        ArrayList A0n = AnonymousClass001.A0n(length);
        for (int i3 = 0; i3 < length; i3++) {
            String[] strArr = headers.namesAndValues;
            int i4 = i3 << 1;
            C1Gf.A0b(strArr[i4], strArr[i4 + 1], A0n);
        }
        final ResponseBody responseBody = execute.body;
        return new Response(httpUrl, i2, str3, A0n, responseBody.contentLength() == 0 ? null : new TypedInput() { // from class: X.2As
            @Override // retrofit.mime.TypedInput
            public final InputStream in() throws IOException {
                return ResponseBody.this.byteStream();
            }

            @Override // retrofit.mime.TypedInput
            public final long length() {
                return ResponseBody.this.contentLength();
            }

            @Override // retrofit.mime.TypedInput
            public final String mimeType() {
                MediaType contentType = ResponseBody.this.contentType();
                if (contentType == null) {
                    return null;
                }
                return contentType.toString();
            }
        });
    }

    public C2Ar(OkHttpClient okHttpClient) {
        if (okHttpClient == null) {
            throw AnonymousClass001.A0O("client == null");
        }
        this.A00 = okHttpClient;
    }

    public C2Ar() {
        this(new OkHttpClient());
    }
}
