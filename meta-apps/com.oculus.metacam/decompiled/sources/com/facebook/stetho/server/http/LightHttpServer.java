package com.facebook.stetho.server.http;

import android.net.LocalSocket;
import android.net.Uri;
import androidx.annotation.Nullable;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.stetho.server.LeakyBufferedInputStream;
import com.facebook.stetho.server.SocketLike;
import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.EOFException;
import java.io.IOException;
import java.io.OutputStream;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class LightHttpServer {
    public final HandlerRegistry mHandlerRegistry;

    public static class HttpMessageReader {
        public final BufferedInputStream mIn;
        public final StringBuilder mBuffer = new StringBuilder();
        public final NewLineDetector mNewLineDetector = new NewLineDetector();

        public static class NewLineDetector {
            public int state = 1;

            public void accept(char c) {
                int i = this.state;
                if (i == 1) {
                    if (c != '\r') {
                        return;
                    }
                    this.state = 2;
                    return;
                }
                if (i == 2) {
                    if (c == '\n') {
                        this.state = 3;
                        return;
                    } else {
                        this.state = 1;
                        return;
                    }
                }
                if (i != 3) {
                    throw new IllegalArgumentException("Unknown state: " + i);
                }
                if (c == '\r') {
                    this.state = 2;
                } else {
                    this.state = 1;
                }
            }
        }

        public HttpMessageReader(BufferedInputStream bufferedInputStream) {
            this.mIn = bufferedInputStream;
        }

        @Nullable
        public String readLine() throws IOException {
            while (true) {
                int read = this.mIn.read();
                if (read < 0) {
                    return null;
                }
                char c = (char) read;
                NewLineDetector newLineDetector = this.mNewLineDetector;
                newLineDetector.accept(c);
                int i = newLineDetector.state;
                if (i == 1) {
                    this.mBuffer.append(c);
                } else if (i != 2 && i == 3) {
                    StringBuilder sb = this.mBuffer;
                    String sb2 = sb.toString();
                    sb.setLength(0);
                    return sb2;
                }
            }
        }
    }

    public static class HttpMessageWriter {
        public static final byte[] CRLF = HttpRequestMultipart.LINE_FEED.getBytes();
        public final BufferedOutputStream mOut;

        public HttpMessageWriter(BufferedOutputStream bufferedOutputStream) {
            this.mOut = bufferedOutputStream;
        }

        public void writeLine(String str) throws IOException {
            int length = str.length();
            for (int i = 0; i < length; i++) {
                this.mOut.write(str.charAt(i));
            }
            this.mOut.write(CRLF);
        }
    }

    public LightHttpServer(HandlerRegistry handlerRegistry) {
        this.mHandlerRegistry = handlerRegistry;
    }

    private boolean dispatchToHandler(SocketLike socketLike, LightHttpRequest lightHttpRequest, LightHttpResponse lightHttpResponse) throws IOException {
        HttpHandler lookup = this.mHandlerRegistry.lookup(lightHttpRequest.uri.getPath());
        if (lookup == null) {
            lightHttpResponse.code = 404;
            lightHttpResponse.reasonPhrase = "Not found";
            lightHttpResponse.body = LightHttpBody.create("No handler found\n", "text/plain");
            return true;
        }
        try {
            return lookup.handleRequest(socketLike, lightHttpRequest, lightHttpResponse);
        } catch (RuntimeException e) {
            lightHttpResponse.code = 500;
            lightHttpResponse.reasonPhrase = "Internal Server Error";
            StringWriter stringWriter = new StringWriter();
            PrintWriter printWriter = new PrintWriter(stringWriter);
            try {
                e.printStackTrace(printWriter);
                printWriter.close();
                lightHttpResponse.body = LightHttpBody.create(stringWriter.toString(), "text/plain");
                return true;
            } catch (Throwable th) {
                printWriter.close();
                throw th;
            }
        }
    }

    public static void readHeaders(LightHttpMessage lightHttpMessage, HttpMessageReader httpMessageReader) throws IOException {
        while (true) {
            String readLine = httpMessageReader.readLine();
            if (readLine != null) {
                if ("".equals(readLine)) {
                    return;
                }
                String[] split = readLine.split(": ", 2);
                if (split.length == 2) {
                    String str = split[0];
                    String str2 = split[1];
                    lightHttpMessage.headerNames.add(str);
                    lightHttpMessage.headerValues.add(str2);
                } else {
                    throw new IOException("Malformed header: " + readLine);
                }
            } else {
                throw new EOFException();
            }
        }
    }

    @Nullable
    public static LightHttpRequest readRequestMessage(LightHttpRequest lightHttpRequest, HttpMessageReader httpMessageReader) throws IOException {
        lightHttpRequest.reset();
        String readLine = httpMessageReader.readLine();
        if (readLine == null) {
            return null;
        }
        String[] split = readLine.split(" ", 3);
        if (split.length == 3) {
            lightHttpRequest.method = split[0];
            lightHttpRequest.uri = Uri.parse(split[1]);
            lightHttpRequest.protocol = split[2];
            readHeaders(lightHttpRequest, httpMessageReader);
            return lightHttpRequest;
        }
        throw new IOException("Invalid request line: " + readLine);
    }

    public void serve(SocketLike socketLike) throws IOException {
        LeakyBufferedInputStream leakyBufferedInputStream = new LeakyBufferedInputStream(socketLike.getInput(), ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        LocalSocket localSocket = socketLike.mSocket;
        OutputStream outputStream = localSocket.getOutputStream();
        HttpMessageReader httpMessageReader = new HttpMessageReader(leakyBufferedInputStream);
        HttpMessageWriter httpMessageWriter = new HttpMessageWriter(new BufferedOutputStream(outputStream));
        SocketLike socketLike2 = new SocketLike(localSocket, leakyBufferedInputStream);
        LightHttpRequest lightHttpRequest = new LightHttpRequest();
        LightHttpResponse lightHttpResponse = new LightHttpResponse();
        while (true) {
            LightHttpRequest readRequestMessage = readRequestMessage(lightHttpRequest, httpMessageReader);
            if (readRequestMessage != null) {
                lightHttpResponse.reset();
                if (dispatchToHandler(socketLike2, readRequestMessage, lightHttpResponse)) {
                    LightHttpBody lightHttpBody = lightHttpResponse.body;
                    if (lightHttpBody != null) {
                        lightHttpResponse.addHeader(HttpRequestMultipart.CONTENT_TYPE, lightHttpBody.contentType());
                        lightHttpResponse.addHeader("Content-Length", String.valueOf(lightHttpBody.contentLength()));
                    }
                    writeResponseMessage(lightHttpResponse, httpMessageWriter);
                    LightHttpBody lightHttpBody2 = lightHttpResponse.body;
                    if (lightHttpBody2 != null) {
                        lightHttpBody2.writeTo(outputStream);
                    }
                } else {
                    return;
                }
            } else {
                return;
            }
        }
    }

    public static void writeResponseMessage(LightHttpResponse lightHttpResponse, HttpMessageWriter httpMessageWriter) throws IOException {
        httpMessageWriter.writeLine("HTTP/1.1 " + lightHttpResponse.code + " " + lightHttpResponse.reasonPhrase);
        ArrayList<String> arrayList = lightHttpResponse.headerNames;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            httpMessageWriter.writeLine(arrayList.get(i) + ": " + lightHttpResponse.headerValues.get(i));
        }
        BufferedOutputStream bufferedOutputStream = httpMessageWriter.mOut;
        bufferedOutputStream.write(HttpMessageWriter.CRLF);
        bufferedOutputStream.flush();
    }
}
