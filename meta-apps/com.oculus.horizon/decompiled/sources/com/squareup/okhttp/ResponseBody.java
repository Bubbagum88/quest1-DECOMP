package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C06P;
import kotlin.C0AW;
import kotlin.C0gx;

/* loaded from: classes2.dex */
public abstract class ResponseBody implements Closeable {
    public Reader reader;

    /* renamed from: com.squareup.okhttp.ResponseBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends ResponseBody {
        public final /* synthetic */ C0AW val$content;
        public final /* synthetic */ long val$contentLength;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, long j, C0AW c0aw) {
            this.val$contentType = mediaType;
            this.val$contentLength = j;
            this.val$content = c0aw;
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
        public C0AW source() {
            return this.val$content;
        }
    }

    public abstract long contentLength() throws IOException;

    public abstract MediaType contentType();

    public abstract C0AW source() throws IOException;

    public static ResponseBody create(MediaType mediaType, String str) {
        String strA07;
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass000.A0U("; charset=utf-8", sbA0b));
        }
        C06P c06p = new C06P();
        int length = str.length();
        if (length < 0) {
            strA07 = C003303x.A07("endIndex < beginIndex: ", " < ", length, 0);
        } else if (length > length) {
            strA07 = C003303x.A07("endIndex > string.length: ", " > ", length, length);
        } else {
            if (charset != null) {
                if (charset.equals(C0gx.A00)) {
                    c06p.A0J(str, 0, length);
                } else {
                    byte[] bytes = str.substring(0, length).getBytes(charset);
                    c06p.A0N(bytes, 0, bytes.length);
                }
                return new AnonymousClass1(mediaType, c06p.A00, c06p);
            }
            strA07 = "charset == null";
        }
        throw AnonymousClass000.A0H(strA07);
    }

    public final Reader charStream() throws IOException {
        Reader reader = this.reader;
        if (reader != null) {
            return reader;
        }
        InputStreamReader inputStreamReader = new InputStreamReader(source().A44(), charset());
        this.reader = inputStreamReader;
        return inputStreamReader;
    }

    private Charset charset() {
        MediaType mediaTypeContentType = contentType();
        Charset charset = Util.UTF_8;
        return mediaTypeContentType != null ? mediaTypeContentType.charset(charset) : charset;
    }

    public final InputStream byteStream() throws IOException {
        return source().A44();
    }

    public final byte[] bytes() throws IOException {
        String strA01;
        long jContentLength = contentLength();
        if (jContentLength <= 2147483647L) {
            C0AW c0awSource = source();
            try {
                byte[] bArrA6m = c0awSource.A6m();
                Util.closeQuietly(c0awSource);
                if (jContentLength == -1 || jContentLength == bArrA6m.length) {
                    return bArrA6m;
                }
                strA01 = "Content-Length and stream length disagree";
            } catch (Throwable th) {
                Util.closeQuietly(c0awSource);
                throw th;
            }
        } else {
            strA01 = C003303x.A01(jContentLength, "Cannot buffer entire body for content length: ");
        }
        throw AnonymousClass000.A0E(strA01);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        source().close();
    }

    public final String string() throws IOException {
        return new String(bytes(), charset().name());
    }

    public static ResponseBody create(MediaType mediaType, long j, C0AW c0aw) {
        if (c0aw != null) {
            return new AnonymousClass1(mediaType, j, c0aw);
        }
        throw AnonymousClass000.A0K("source == null");
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        C06P c06p = new C06P();
        c06p.A0M(bArr);
        return new AnonymousClass1(mediaType, bArr.length, c06p);
    }
}
