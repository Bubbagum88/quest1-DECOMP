package retrofit.client;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class UrlConnectionClient implements Client {
    public static final int CHUNK_SIZE = 4096;

    public static class TypedInputStream implements TypedInput {
        public final long length;
        public final String mimeType;
        public final InputStream stream;

        @Override // retrofit.mime.TypedInput
        public InputStream in() throws IOException {
            return this.stream;
        }

        @Override // retrofit.mime.TypedInput
        public long length() {
            return this.length;
        }

        @Override // retrofit.mime.TypedInput
        public String mimeType() {
            return this.mimeType;
        }

        public TypedInputStream(String str, long j, InputStream inputStream) {
            this.mimeType = str;
            this.length = j;
            this.stream = inputStream;
        }
    }

    public HttpURLConnection openConnection(Request request) throws IOException {
        HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(request.url).openConnection();
        httpURLConnection.setConnectTimeout(15000);
        httpURLConnection.setReadTimeout(Defaults.READ_TIMEOUT_MILLIS);
        return httpURLConnection;
    }

    public void prepareRequest(HttpURLConnection httpURLConnection, Request request) throws IOException {
        httpURLConnection.setRequestMethod(request.method);
        httpURLConnection.setDoInput(true);
        for (Header header : request.headers) {
            httpURLConnection.addRequestProperty(header.name, header.value);
        }
        TypedOutput typedOutput = request.body;
        if (typedOutput != null) {
            httpURLConnection.setDoOutput(true);
            httpURLConnection.addRequestProperty(HttpRequestMultipart.CONTENT_TYPE, typedOutput.mimeType());
            long length = typedOutput.length();
            if (length != -1) {
                httpURLConnection.setFixedLengthStreamingMode((int) length);
                httpURLConnection.addRequestProperty("Content-Length", String.valueOf(length));
            } else {
                httpURLConnection.setChunkedStreamingMode(4096);
            }
            typedOutput.writeTo(httpURLConnection.getOutputStream());
        }
    }

    @Override // retrofit.client.Client
    public Response execute(Request request) throws IOException {
        HttpURLConnection openConnection = openConnection(request);
        prepareRequest(openConnection, request);
        return readResponse(openConnection);
    }

    public Response readResponse(HttpURLConnection httpURLConnection) throws IOException {
        int responseCode = httpURLConnection.getResponseCode();
        String responseMessage = httpURLConnection.getResponseMessage();
        if (responseMessage == null) {
            responseMessage = "";
        }
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator A0t = AnonymousClass001.A0t(httpURLConnection.getHeaderFields());
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0f = AnonymousClass001.A0f(A0w);
            Iterator it = ((List) A0w.getValue()).iterator();
            while (it.hasNext()) {
                C1Gf.A0b(A0f, AnonymousClass001.A0d(it), A0m);
            }
        }
        return new Response(httpURLConnection.getURL().toString(), responseCode, responseMessage, A0m, new TypedInputStream(httpURLConnection.getContentType(), httpURLConnection.getContentLength(), responseCode >= 400 ? httpURLConnection.getErrorStream() : httpURLConnection.getInputStream()));
    }
}
