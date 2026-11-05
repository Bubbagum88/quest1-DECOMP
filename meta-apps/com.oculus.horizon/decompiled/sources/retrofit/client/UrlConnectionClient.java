package retrofit.client;

import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class UrlConnectionClient implements Client {
    public static final int CHUNK_SIZE = 4096;

    public static class TypedInputStream implements TypedInput {
        public final long length;
        public final String mimeType;
        public final InputStream stream;

        public TypedInputStream(String str, long j, InputStream inputStream) {
            this.mimeType = str;
            this.length = j;
            this.stream = inputStream;
        }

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
            httpURLConnection.addRequestProperty("Content-Type", typedOutput.mimeType());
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
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator itA0n = AnonymousClass000.A0n(httpURLConnection.getHeaderFields());
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            Iterator it = ((List) entryA0p.getValue()).iterator();
            while (it.hasNext()) {
                C08540qd.A1P(strA0a, AnonymousClass000.A0Z(it), arrayListA0j);
            }
        }
        return new Response(httpURLConnection.getURL().toString(), responseCode, responseMessage, arrayListA0j, new TypedInputStream(httpURLConnection.getContentType(), httpURLConnection.getContentLength(), responseCode >= 400 ? httpURLConnection.getErrorStream() : httpURLConnection.getInputStream()));
    }
}
