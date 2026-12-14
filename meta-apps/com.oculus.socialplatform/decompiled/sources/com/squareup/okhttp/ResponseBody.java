package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okio.Buffer;
import okio.BufferedSource;

/* loaded from: classes2.dex */
public abstract class ResponseBody implements Closeable {
    public Reader reader;

    /* renamed from: com.squareup.okhttp.ResponseBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends ResponseBody {
        public final /* synthetic */ BufferedSource val$content;
        public final /* synthetic */ long val$contentLength;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, long j, BufferedSource bufferedSource) {
            this.val$contentType = mediaType;
            this.val$contentLength = j;
            this.val$content = bufferedSource;
        }

        @Override // com.squareup.okhttp.ResponseBody
        public long contentLength() {
            return this.val$contentLength;
        }

        @Override // com.squareup.okhttp.ResponseBody
        public MediaType contentType() {
            return this.val$contentType;
        }

        @Override // com.squareup.okhttp.ResponseBody
        public BufferedSource source() {
            return this.val$content;
        }
    }

    public abstract long contentLength() throws IOException;

    public abstract MediaType contentType();

    public abstract BufferedSource source() throws IOException;

    public static ResponseBody create(MediaType mediaType, long j, BufferedSource bufferedSource) {
        if (bufferedSource != null) {
            return new AnonymousClass1(mediaType, j, bufferedSource);
        }
        throw AnonymousClass001.A0O("source == null");
    }

    public final Reader charStream() throws IOException {
        Reader reader = this.reader;
        if (reader != null) {
            return reader;
        }
        InputStreamReader inputStreamReader = new InputStreamReader(source().inputStream(), charset());
        this.reader = inputStreamReader;
        return inputStreamReader;
    }

    private Charset charset() {
        MediaType contentType = contentType();
        Charset charset = Util.UTF_8;
        return contentType != null ? contentType.charset(charset) : charset;
    }

    public final InputStream byteStream() throws IOException {
        return source().inputStream();
    }

    public final byte[] bytes() throws IOException {
        String A04;
        long contentLength = contentLength();
        if (contentLength <= 2147483647L) {
            BufferedSource source = source();
            try {
                byte[] readByteArray = source.readByteArray();
                Util.closeQuietly(source);
                if (contentLength == -1 || contentLength == readByteArray.length) {
                    return readByteArray;
                }
                A04 = "Content-Length and stream length disagree";
            } catch (Throwable th) {
                Util.closeQuietly(source);
                throw th;
            }
        } else {
            A04 = C03K.A04("Cannot buffer entire body for content length: ", contentLength);
        }
        throw AnonymousClass001.A0J(A04);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        source().close();
    }

    public final String string() throws IOException {
        return new String(bytes(), charset().name());
    }

    public static ResponseBody create(MediaType mediaType, String str) {
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass001.A0Z("; charset=utf-8", A0g));
        }
        Buffer A12 = AnonymousClass001.A12();
        A12.writeString(str, charset);
        return new AnonymousClass1(mediaType, A12.size, A12);
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        Buffer A12 = AnonymousClass001.A12();
        A12.write(bArr);
        return new AnonymousClass1(mediaType, bArr.length, A12);
    }
}
