package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09n;
import kotlin.C0Gn;
import kotlin.C0YA;

/* loaded from: classes.dex */
public abstract class ResponseBody implements Closeable {
    public Reader reader;

    /* renamed from: com.squareup.okhttp.ResponseBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends ResponseBody {
        public final /* synthetic */ C0Gn val$content;
        public final /* synthetic */ long val$contentLength;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, long j, C0Gn c0Gn) {
            this.val$contentType = mediaType;
            this.val$contentLength = j;
            this.val$content = c0Gn;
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
        public C0Gn source() {
            return this.val$content;
        }
    }

    public abstract long contentLength() throws IOException;

    public abstract MediaType contentType();

    public abstract C0Gn source() throws IOException;

    public static ResponseBody create(MediaType mediaType, String str) {
        String strA0R;
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass000.A0Q("; charset=utf-8", sbA0U));
        }
        C09n c09n = new C09n();
        int length = str.length();
        if (length < 0) {
            StringBuilder sbA0X = AnonymousClass000.A0X("endIndex < beginIndex: ");
            sbA0X.append(length);
            strA0R = AnonymousClass000.A0R(" < ", sbA0X, 0);
        } else if (length > length) {
            StringBuilder sbA0X2 = AnonymousClass000.A0X("endIndex > string.length: ");
            sbA0X2.append(length);
            strA0R = AnonymousClass000.A0R(" > ", sbA0X2, length);
        } else {
            if (charset != null) {
                if (charset.equals(C0YA.A00)) {
                    c09n.A0I(str, 0, length);
                } else {
                    byte[] bytes = str.substring(0, length).getBytes(charset);
                    c09n.A0M(bytes, 0, bytes.length);
                }
                return new AnonymousClass1(mediaType, c09n.A00, c09n);
            }
            strA0R = "charset == null";
        }
        throw AnonymousClass000.A0G(strA0R);
    }

    public final Reader charStream() throws IOException {
        Reader reader = this.reader;
        if (reader != null) {
            return reader;
        }
        InputStreamReader inputStreamReader = new InputStreamReader(source().A3q(), charset());
        this.reader = inputStreamReader;
        return inputStreamReader;
    }

    private Charset charset() {
        MediaType mediaTypeContentType = contentType();
        Charset charset = Util.UTF_8;
        return mediaTypeContentType != null ? mediaTypeContentType.charset(charset) : charset;
    }

    public final InputStream byteStream() throws IOException {
        return source().A3q();
    }

    public final byte[] bytes() throws IOException {
        String strA02;
        long jContentLength = contentLength();
        if (jContentLength <= 2147483647L) {
            C0Gn c0GnSource = source();
            try {
                byte[] bArrA5N = c0GnSource.A5N();
                Util.closeQuietly(c0GnSource);
                if (jContentLength == -1 || jContentLength == bArrA5N.length) {
                    return bArrA5N;
                }
                strA02 = "Content-Length and stream length disagree";
            } catch (Throwable th) {
                Util.closeQuietly(c0GnSource);
                throw th;
            }
        } else {
            strA02 = AnonymousClass008.A02(jContentLength, "Cannot buffer entire body for content length: ");
        }
        throw AnonymousClass000.A0D(strA02);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        source().close();
    }

    public final String string() throws IOException {
        return new String(bytes(), charset().name());
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        C09n c09n = new C09n();
        c09n.A0L(bArr);
        return new AnonymousClass1(mediaType, bArr.length, c09n);
    }

    public static ResponseBody create(MediaType mediaType, long j, C0Gn c0Gn) {
        if (c0Gn != null) {
            return new AnonymousClass1(mediaType, j, c0Gn);
        }
        throw AnonymousClass000.A0I("source == null");
    }
}
