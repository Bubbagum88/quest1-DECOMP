package com.facebook.acra.util;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Iterator;
import java.util.Map;
import java.util.zip.GZIPOutputStream;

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
    public Map mHeaders;

    public static void copyStream(InputStream inputStream, OutputStream outputStream) {
        byte[] bArr = new byte[8192];
        while (true) {
            int read = inputStream.read(bArr);
            if (read == -1) {
                return;
            } else {
                outputStream.write(bArr, 0, read);
            }
        }
    }

    public static void writeAcraData(String str, OutputStream outputStream, String str2, Map map) {
        outputStream.write(generateMultipartHeader(str2, "form-data; name=", str));
        GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(outputStream);
        HttpRequest.encodeParameters(map, gZIPOutputStream);
        gZIPOutputStream.finish();
        outputStream.write("\r\n".getBytes());
    }

    public void sendPost(URL url, Map map, Map map2, ACRAResponse aCRAResponse, String str, OutputStreamFactory outputStreamFactory) {
        HttpURLConnection connection = this.mConnectionProvider.getConnection(url);
        String A0Q = AnonymousClass003.A0Q();
        connection.setRequestMethod("POST");
        connection.setRequestProperty("User-Agent", str);
        connection.setRequestProperty("Content-Type", String.format("multipart/form-data;boundary=%s", A0Q));
        Map map3 = this.mHeaders;
        if (map3 != null && !map3.isEmpty()) {
            Iterator A12 = AnonymousClass000.A12(this.mHeaders);
            while (A12.hasNext()) {
                AnonymousClass002.A1M(connection, AnonymousClass000.A17(A12));
            }
        }
        connection.setDoOutput(true);
        connection.setChunkedStreamingMode(0);
        try {
            OutputStream outputStream = connection.getOutputStream();
            try {
                OutputStream createOutputDecorator = AcraRadioMonitorBridge.createOutputDecorator(outputStream);
                writeAcraData("acra_data", createOutputDecorator, A0Q, map);
                Iterator A122 = AnonymousClass000.A12(map2);
                while (A122.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A122);
                    InputStreamField inputStreamField = (InputStreamField) A17.getValue();
                    boolean z = inputStreamField.mSendCompressed;
                    createOutputDecorator.write(generateMultipartHeader(A0Q, inputStreamField.mSendAsAFile ? "form-data; filename=\"file\"; name=" : "form-data; name=", A17.getKey().toString()));
                    OutputStream create = outputStreamFactory.create(createOutputDecorator);
                    copyStream(inputStreamField.mInputStream, create);
                    if (z) {
                        outputStreamFactory.finish(create);
                    }
                    createOutputDecorator.write("\r\n".getBytes());
                }
                createOutputDecorator.write(generateMultipartEndFooter(A0Q));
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

    public void setHeaders(Map map) {
        this.mHeaders = map;
    }

    public HttpRequestMultipart(HttpConnectionProvider httpConnectionProvider) {
        this.mConnectionProvider = httpConnectionProvider;
    }

    public static String generateBoundary() {
        return AnonymousClass003.A0Q();
    }

    public static byte[] generateMultipartEndFooter(String str) {
        return String.format("--%s--\r\n", str).getBytes();
    }

    public static byte[] generateMultipartHeader(String str, String str2, String str3) {
        return String.format("--%s\r\nContent-Disposition: %s\"%s\"\r\nContent-Type: application/binary\r\nContent-Transfer-Encoding: binary\r\n\r\n", str, str2, str3).getBytes();
    }
}
