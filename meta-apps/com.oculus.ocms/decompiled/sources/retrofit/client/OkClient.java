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
import kotlin.AnonymousClass000;
import kotlin.InterfaceC01160Go;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes.dex */
public class OkClient implements Client {
    public final OkHttpClient client;

    public static List<Header> createHeaders(Headers headers) {
        int length = headers.namesAndValues.length >> 1;
        ArrayList arrayListA0d = AnonymousClass000.A0d(length);
        for (int i = 0; i < length; i++) {
            arrayListA0d.add(new Header(headers.name(i), headers.value(i)));
        }
        return arrayListA0d;
    }

    public static com.squareup.okhttp.Request createRequest(Request request) {
        Request.Builder builder = new Request.Builder();
        builder.url(request.url);
        builder.method(request.method, createRequestBody(request.getBody()));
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
        final MediaType mediaType = MediaType.parse(typedOutput.mimeType());
        return new RequestBody() { // from class: retrofit.client.OkClient.1
            @Override // com.squareup.okhttp.RequestBody
            public long contentLength() {
                return typedOutput.length();
            }

            @Override // com.squareup.okhttp.RequestBody
            public void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException {
                typedOutput.writeTo(interfaceC01160Go.A50());
            }

            @Override // com.squareup.okhttp.RequestBody
            public MediaType contentType() {
                return mediaType;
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
            throw AnonymousClass000.A0I("client == null");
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
                return responseBody.source().A3q();
            }

            @Override // retrofit.mime.TypedInput
            public long length() {
                return responseBody.contentLength();
            }

            @Override // retrofit.mime.TypedInput
            public String mimeType() {
                MediaType mediaTypeContentType = responseBody.contentType();
                if (mediaTypeContentType == null) {
                    return null;
                }
                return mediaTypeContentType.toString();
            }
        };
    }

    public OkClient() {
        this(generateDefaultOkHttp());
    }
}
