package retrofit.client;

import com.squareup.okhttp.Call;
import com.squareup.okhttp.Headers;
import com.squareup.okhttp.MediaType;
import com.squareup.okhttp.OkHttpClient;
import com.squareup.okhttp.Request;
import com.squareup.okhttp.RequestBody;
import com.squareup.okhttp.ResponseBody;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import okio.BufferedSink;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class OkClient implements Client {
    public final OkHttpClient client;

    public static List<Header> createHeaders(Headers headers) {
        int length = headers.namesAndValues.length >> 1;
        ArrayList A0n = AnonymousClass001.A0n(length);
        for (int i = 0; i < length; i++) {
            C1Gf.A0b(headers.name(i), headers.value(i), A0n);
        }
        return A0n;
    }

    public static com.squareup.okhttp.Request createRequest(Request request) {
        Request.Builder builder = new Request.Builder();
        builder.url(request.url);
        builder.method(request.method, createRequestBody(request.body));
        List<Header> list = request.headers;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Header header = list.get(i);
            String str = header.value;
            if (str == null) {
                str = "";
            }
            builder.addHeader(header.name, str);
        }
        return builder.build();
    }

    public static RequestBody createRequestBody(final TypedOutput typedOutput) {
        if (typedOutput == null) {
            return null;
        }
        final MediaType parse = MediaType.parse(typedOutput.mimeType());
        return new RequestBody() { // from class: retrofit.client.OkClient.1
            @Override // com.squareup.okhttp.RequestBody
            public long contentLength() {
                return typedOutput.length();
            }

            @Override // com.squareup.okhttp.RequestBody
            public MediaType contentType() {
                return MediaType.this;
            }

            @Override // com.squareup.okhttp.RequestBody
            public void writeTo(BufferedSink bufferedSink) throws IOException {
                typedOutput.writeTo(bufferedSink.outputStream());
            }
        };
    }

    public static OkHttpClient generateDefaultOkHttp() {
        OkHttpClient okHttpClient = new OkHttpClient();
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        okHttpClient.setConnectTimeout(15000L, timeUnit);
        okHttpClient.setReadTimeout(20000L, timeUnit);
        return okHttpClient;
    }

    public static Response parseResponse(com.squareup.okhttp.Response response) {
        return new Response(response.request.url.toString(), response.code, response.message, createHeaders(response.headers), createResponseBody(response.body));
    }

    @Override // retrofit.client.Client
    public Response execute(Request request) throws IOException {
        return parseResponse(new Call(this.client, createRequest(request)).execute());
    }

    public OkClient(OkHttpClient okHttpClient) {
        if (okHttpClient == null) {
            throw AnonymousClass001.A0O("client == null");
        }
        this.client = okHttpClient;
    }

    public static TypedInput createResponseBody(final ResponseBody responseBody) {
        if (responseBody.contentLength() == 0) {
            return null;
        }
        return new TypedInput() { // from class: retrofit.client.OkClient.2
            @Override // retrofit.mime.TypedInput
            public InputStream in() throws IOException {
                return ResponseBody.this.source().inputStream();
            }

            @Override // retrofit.mime.TypedInput
            public long length() {
                return ResponseBody.this.contentLength();
            }

            @Override // retrofit.mime.TypedInput
            public String mimeType() {
                MediaType contentType = ResponseBody.this.contentType();
                if (contentType == null) {
                    return null;
                }
                return contentType.toString();
            }
        };
    }

    public OkClient() {
        this(generateDefaultOkHttp());
    }
}
