package retrofit.client;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.URI;
import java.util.ArrayList;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import org.apache.http.HttpEntity;
import org.apache.http.HttpResponse;
import org.apache.http.StatusLine;
import org.apache.http.client.HttpClient;
import org.apache.http.client.methods.HttpEntityEnclosingRequestBase;
import org.apache.http.client.methods.HttpRequestBase;
import org.apache.http.client.methods.HttpUriRequest;
import org.apache.http.entity.AbstractHttpEntity;
import org.apache.http.impl.client.DefaultHttpClient;
import org.apache.http.message.BasicHeader;
import org.apache.http.params.BasicHttpParams;
import org.apache.http.params.HttpConnectionParams;
import org.apache.http.util.EntityUtils;
import retrofit.mime.TypedByteArray;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class ApacheClient implements Client {
    public final HttpClient client;

    public static class TypedOutputEntity extends AbstractHttpEntity {
        public final TypedOutput typedOutput;

        @Override // org.apache.http.HttpEntity
        public boolean isRepeatable() {
            return true;
        }

        @Override // org.apache.http.HttpEntity
        public boolean isStreaming() {
            return false;
        }

        @Override // org.apache.http.HttpEntity
        public InputStream getContent() throws IOException {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            this.typedOutput.writeTo(byteArrayOutputStream);
            return new ByteArrayInputStream(byteArrayOutputStream.toByteArray());
        }

        @Override // org.apache.http.HttpEntity
        public long getContentLength() {
            return this.typedOutput.length();
        }

        @Override // org.apache.http.HttpEntity
        public void writeTo(OutputStream outputStream) throws IOException {
            this.typedOutput.writeTo(outputStream);
        }

        public TypedOutputEntity(TypedOutput typedOutput) {
            this.typedOutput = typedOutput;
            setContentType(typedOutput.mimeType());
        }
    }

    public static class GenericEntityHttpRequest extends HttpEntityEnclosingRequestBase {
        public final String method;

        public GenericEntityHttpRequest(Request request) {
            this.method = request.method;
            setURI(URI.create(request.url));
            for (Header header : request.headers) {
                addHeader(new BasicHeader(header.name, header.value));
            }
            setEntity(new TypedOutputEntity(request.body));
        }

        @Override // org.apache.http.client.methods.HttpRequestBase, org.apache.http.client.methods.HttpUriRequest
        public String getMethod() {
            return this.method;
        }
    }

    public static class GenericHttpRequest extends HttpRequestBase {
        public final String method;

        public GenericHttpRequest(Request request) {
            this.method = request.method;
            setURI(URI.create(request.url));
            for (Header header : request.headers) {
                addHeader(new BasicHeader(header.name, header.value));
            }
        }

        @Override // org.apache.http.client.methods.HttpRequestBase, org.apache.http.client.methods.HttpUriRequest
        public String getMethod() {
            return this.method;
        }
    }

    public static HttpClient createDefaultClient() {
        BasicHttpParams basicHttpParams = new BasicHttpParams();
        HttpConnectionParams.setConnectionTimeout(basicHttpParams, 15000);
        HttpConnectionParams.setSoTimeout(basicHttpParams, Defaults.READ_TIMEOUT_MILLIS);
        return new DefaultHttpClient(basicHttpParams);
    }

    public static HttpUriRequest createRequest(Request request) {
        return request.body != null ? new GenericEntityHttpRequest(request) : new GenericHttpRequest(request);
    }

    public ApacheClient(HttpClient httpClient) {
        this.client = httpClient;
    }

    public static Response parseResponse(String str, HttpResponse httpResponse) throws IOException {
        StatusLine statusLine = httpResponse.getStatusLine();
        int statusCode = statusLine.getStatusCode();
        String reasonPhrase = statusLine.getReasonPhrase();
        ArrayList A0P = AnonymousClass00.A0P();
        String str2 = "application/octet-stream";
        for (org.apache.http.Header header : httpResponse.getAllHeaders()) {
            String name = header.getName();
            String value = header.getValue();
            if (HttpRequestMultipart.CONTENT_TYPE.equalsIgnoreCase(name)) {
                str2 = value;
            }
            C0122Wf.A0O(name, value, A0P);
        }
        HttpEntity entity = httpResponse.getEntity();
        return new Response(str, statusCode, reasonPhrase, A0P, entity != null ? new TypedByteArray(str2, EntityUtils.toByteArray(entity)) : null);
    }

    @Override // retrofit.client.Client
    public Response execute(Request request) throws IOException {
        return parseResponse(request.url, this.client.execute(createRequest(request)));
    }

    public ApacheClient() {
        this(createDefaultClient());
    }

    public HttpResponse execute(HttpClient httpClient, HttpUriRequest httpUriRequest) throws IOException {
        return httpClient.execute(httpUriRequest);
    }
}
