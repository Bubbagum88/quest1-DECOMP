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
import kotlin.AnonymousClass000;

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

    public static byte[] generateMultipartHeader(String str, String str2, String str3) {
        Object[] objArr = new Object[3];
        AnonymousClass000.A1I(objArr, str, str2);
        objArr[2] = str3;
        return String.format("--%s\r\nContent-Disposition: %s\"%s\"\r\nContent-Type: application/binary\r\nContent-Transfer-Encoding: binary\r\n\r\n", objArr).getBytes();
    }

    public static void copyStream(InputStream inputStream, OutputStream outputStream) throws IOException {
        byte[] bArr = new byte[8192];
        while (true) {
            int i = inputStream.read(bArr);
            if (i == -1) {
                return;
            } else {
                outputStream.write(bArr, 0, i);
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

    public void setHeaders(Map<String, String> map) {
        this.mHeaders = map;
    }

    public HttpRequestMultipart(HttpConnectionProvider httpConnectionProvider) {
        this.mConnectionProvider = httpConnectionProvider;
    }

    public static String generateBoundary() {
        return UUID.randomUUID().toString();
    }

    public static byte[] generateMultipartEndFooter(String str) {
        return String.format("--%s--\r\n", AnonymousClass000.A1a(str)).getBytes();
    }

    public void sendPost(URL url, Map<?, ?> map, Map<?, InputStreamField> map2, ACRAResponse aCRAResponse, String str, OutputStreamFactory outputStreamFactory) throws IOException {
        HttpURLConnection connection = this.mConnectionProvider.getConnection(url);
        String string = UUID.randomUUID().toString();
        connection.setRequestMethod(TigonRequest.POST);
        connection.setRequestProperty("User-Agent", str);
        connection.setRequestProperty("Content-Type", String.format(CONTENT_TYPE_FORM_MULTIPART_FORMAT, string));
        Map<String, String> map3 = this.mHeaders;
        if (map3 != null && !map3.isEmpty()) {
            Iterator itA0n = AnonymousClass000.A0n(this.mHeaders);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                connection.setRequestProperty(entryA0p.getKey().toString(), entryA0p.getValue().toString());
            }
        }
        connection.setDoOutput(true);
        connection.setChunkedStreamingMode(0);
        try {
            OutputStream outputStream = connection.getOutputStream();
            try {
                OutputStream outputStreamCreateOutputDecorator = AcraRadioMonitorBridge.createOutputDecorator(outputStream);
                writeAcraData("acra_data", outputStreamCreateOutputDecorator, string, map);
                Iterator itA0n2 = AnonymousClass000.A0n(map2);
                while (itA0n2.hasNext()) {
                    Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
                    InputStreamField inputStreamField = (InputStreamField) entryA0p2.getValue();
                    boolean z = inputStreamField.mSendCompressed;
                    outputStreamCreateOutputDecorator.write(generateMultipartHeader(string, inputStreamField.mSendAsAFile ? CONTENT_DISPOSITION_FILE : CONTENT_DISPOSITION_FORM_DATA, entryA0p2.getKey().toString()));
                    OutputStream outputStreamCreate = outputStreamFactory.create(outputStreamCreateOutputDecorator);
                    copyStream(inputStreamField.mInputStream, outputStreamCreate);
                    if (z) {
                        outputStreamFactory.finish(outputStreamCreate);
                    }
                    outputStreamCreateOutputDecorator.write(LINE_FEED.getBytes());
                }
                outputStreamCreateOutputDecorator.write(generateMultipartEndFooter(string));
                outputStreamCreateOutputDecorator.flush();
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
