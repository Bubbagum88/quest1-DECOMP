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
import kotlin.AnonymousClass000;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes.dex */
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
        httpURLConnection.setReadTimeout(20000);
        return httpURLConnection;
    }

    public void prepareRequest(HttpURLConnection httpURLConnection, Request request) throws IOException {
        httpURLConnection.setRequestMethod(request.method);
        httpURLConnection.setDoInput(true);
        for (Header header : request.headers) {
            httpURLConnection.addRequestProperty(header.name, header.value);
        }
        TypedOutput body = request.getBody();
        if (body != null) {
            httpURLConnection.setDoOutput(true);
            httpURLConnection.addRequestProperty(HttpRequestMultipart.CONTENT_TYPE, body.mimeType());
            long length = body.length();
            if (length != -1) {
                httpURLConnection.setFixedLengthStreamingMode((int) length);
                httpURLConnection.addRequestProperty("Content-Length", String.valueOf(length));
            } else {
                httpURLConnection.setChunkedStreamingMode(4096);
            }
            body.writeTo(httpURLConnection.getOutputStream());
        }
    }

    @Override // retrofit.client.Client
    public Response execute(Request request) throws IOException {
        HttpURLConnection httpURLConnectionOpenConnection = openConnection(request);
        prepareRequest(httpURLConnectionOpenConnection, request);
        return readResponse(httpURLConnectionOpenConnection);
    }

    public Response readResponse(HttpURLConnection httpURLConnection) throws IOException {
        int responseCode = httpURLConnection.getResponseCode();
        String responseMessage = httpURLConnection.getResponseMessage();
        if (responseMessage == null) {
            responseMessage = "";
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator itA0g = AnonymousClass000.A0g(httpURLConnection.getHeaderFields());
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String str = (String) entryA0h.getKey();
            Iterator it = ((List) entryA0h.getValue()).iterator();
            while (it.hasNext()) {
                arrayListA0c.add(new Header(str, AnonymousClass000.A0T(it)));
            }
        }
        return new Response(httpURLConnection.getURL().toString(), responseCode, responseMessage, arrayListA0c, new TypedInputStream(httpURLConnection.getContentType(), httpURLConnection.getContentLength(), responseCode >= 400 ? httpURLConnection.getErrorStream() : httpURLConnection.getInputStream()));
    }
}
