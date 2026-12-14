package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Iterator;
import java.util.Map;
import java.util.UUID;
import java.util.zip.GZIPOutputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HttpRequestMultipart {
    public static final String CONTENT_DISPOSITION = "Content-Disposition";
    public static final String CONTENT_DISPOSITION_FILE = "form-data; filename=\"file\"; name=";
    public static final String CONTENT_DISPOSITION_FORM_DATA = "form-data; name=";
    public static final String CONTENT_TRANSFER_ENCODING = "Content-Transfer-Encoding";
    public static final String CONTENT_TRANSFER_ENCODING_BINARY = "binary";
    public static final String CONTENT_TYPE = "Content-Type";
    public static final String CONTENT_TYPE_APP_BINARY = "application/binary";
    public static final String CONTENT_TYPE_FORM_MULTIPART_FORMAT = "multipart/form-data;boundary=%s";
    public static final String LINE_FEED = "\r\n";
    public static final int STREAM_BLOCK_SIZE = 8192;
    public static final String USER_AGENT = "User-Agent";
    public HttpConnectionProvider mConnectionProvider;

    @Nullable
    public Map<String, String> mHeaders;

    public static void copyStream(InputStream inputStream, OutputStream outputStream) throws IOException {
        byte[] bArr = new byte[STREAM_BLOCK_SIZE];
        while (true) {
            int read = inputStream.read(bArr);
            if (read == -1) {
                return;
            } else {
                outputStream.write(bArr, 0, read);
            }
        }
    }

    public static void writeAcraData(String str, OutputStream outputStream, String str2, Map<?, ?> map) throws IOException {
        outputStream.write(generateMultipartHeader(str2, CONTENT_DISPOSITION_FORM_DATA, str));
        GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(outputStream);
        HttpRequest.encodeParameters(map, gZIPOutputStream);
        gZIPOutputStream.finish();
        outputStream.write(LINE_FEED.getBytes());
    }

    public HttpRequestMultipart(HttpConnectionProvider httpConnectionProvider) {
        this.mConnectionProvider = httpConnectionProvider;
    }

    public static String generateBoundary() {
        return UUID.randomUUID().toString();
    }

    public static byte[] generateMultipartEndFooter(String str) {
        return String.format("--%s--\r\n", str).getBytes();
    }

    public static byte[] generateMultipartHeader(String str, String str2, String str3) {
        return String.format("--%s\r\nContent-Disposition: %s\"%s\"\r\nContent-Type: application/binary\r\nContent-Transfer-Encoding: binary\r\n\r\n", str, str2, str3).getBytes();
    }

    public void setHeaders(Map<String, String> map) {
        this.mHeaders = map;
    }

    public void sendPost(URL url, Map<?, ?> map, Map<?, InputStreamField> map2, ACRAResponse aCRAResponse, String str, OutputStreamFactory outputStreamFactory) throws IOException {
        HttpURLConnection connection = this.mConnectionProvider.getConnection(url);
        String uuid = UUID.randomUUID().toString();
        connection.setRequestMethod(TigonRequest.POST);
        connection.setRequestProperty(USER_AGENT, str);
        connection.setRequestProperty(CONTENT_TYPE, String.format(CONTENT_TYPE_FORM_MULTIPART_FORMAT, uuid));
        Map<String, String> map3 = this.mHeaders;
        if (map3 != null && !map3.isEmpty()) {
            Iterator A0S = AnonymousClass00.A0S(this.mHeaders);
            while (A0S.hasNext()) {
                Map.Entry A0T = AnonymousClass00.A0T(A0S);
                connection.setRequestProperty(A0T.getKey().toString(), A0T.getValue().toString());
            }
        }
        connection.setDoOutput(true);
        connection.setChunkedStreamingMode(0);
        try {
            OutputStream outputStream = connection.getOutputStream();
            try {
                OutputStream createOutputDecorator = AcraRadioMonitorBridge.createOutputDecorator(outputStream);
                writeAcraData("acra_data", createOutputDecorator, uuid, map);
                Iterator A0S2 = AnonymousClass00.A0S(map2);
                while (A0S2.hasNext()) {
                    Map.Entry A0T2 = AnonymousClass00.A0T(A0S2);
                    InputStreamField inputStreamField = (InputStreamField) A0T2.getValue();
                    boolean z = inputStreamField.mSendCompressed;
                    createOutputDecorator.write(generateMultipartHeader(uuid, inputStreamField.mSendAsAFile ? CONTENT_DISPOSITION_FILE : CONTENT_DISPOSITION_FORM_DATA, A0T2.getKey().toString()));
                    OutputStream create = outputStreamFactory.create(createOutputDecorator);
                    copyStream(inputStreamField.mInputStream, create);
                    if (z) {
                        outputStreamFactory.finish(create);
                    }
                    createOutputDecorator.write(LINE_FEED.getBytes());
                }
                createOutputDecorator.write(generateMultipartEndFooter(uuid));
                createOutputDecorator.flush();
                aCRAResponse.mStatus = connection.getResponseCode();
                connection.getInputStream().close();
                if (outputStream != null) {
                    outputStream.close();
                }
            } catch (Throwable th) {
                if (outputStream != null) {
                    try {
                        outputStream.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } finally {
            connection.disconnect();
        }
    }
}
