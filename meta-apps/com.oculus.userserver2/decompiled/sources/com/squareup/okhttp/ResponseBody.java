package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.Reader;
import java.nio.charset.Charset;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.a9;
import kotlin.aP;
import kotlin.ab;

/* loaded from: classes2.dex */
public abstract class ResponseBody implements Closeable {
    public Reader reader;

    /* renamed from: com.squareup.okhttp.ResponseBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends ResponseBody {
        public final /* synthetic */ ab val$content;
        public final /* synthetic */ long val$contentLength;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, long j, ab abVar) {
            this.val$contentType = mediaType;
            this.val$contentLength = j;
            this.val$content = abVar;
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
        public ab source() {
            return this.val$content;
        }
    }

    public abstract long contentLength() throws IOException;

    public abstract MediaType contentType();

    public abstract ab source() throws IOException;

    public static ResponseBody create(MediaType mediaType, String str) {
        String A0C;
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass00.A0G("; charset=utf-8", A0K));
        }
        aP A01 = aP.A01();
        int length = str.length();
        if (length < 0) {
            StringBuilder A0N = AnonymousClass00.A0N("endIndex < beginIndex: ");
            A0N.append(length);
            A0C = C0122Wf.A0C(" < ", A0N, 0);
        } else if (length > length) {
            StringBuilder A0N2 = AnonymousClass00.A0N("endIndex > string.length: ");
            A0N2.append(length);
            A0C = C0122Wf.A0C(" > ", A0N2, length);
        } else {
            if (charset != null) {
                if (charset.equals(a9.A00)) {
                    A01.A0H(str, 0, length);
                } else {
                    byte[] bytes = str.substring(0, length).getBytes(charset);
                    A01.A0K(bytes, 0, bytes.length);
                }
                return new AnonymousClass1(mediaType, A01.A00, A01);
            }
            A0C = "charset == null";
        }
        throw AnonymousClass00.A08(A0C);
    }

    public final Reader charStream() throws IOException {
        Reader reader = this.reader;
        if (reader != null) {
            return reader;
        }
        InputStreamReader inputStreamReader = new InputStreamReader(source().A1W(), charset());
        this.reader = inputStreamReader;
        return inputStreamReader;
    }

    private Charset charset() {
        MediaType contentType = contentType();
        Charset charset = Util.UTF_8;
        return contentType != null ? contentType.charset(charset) : charset;
    }

    public final InputStream byteStream() throws IOException {
        return source().A1W();
    }

    public final byte[] bytes() throws IOException {
        String A00;
        long contentLength = contentLength();
        if (contentLength <= 2147483647L) {
            ab source = source();
            try {
                byte[] A2K = source.A2K();
                Util.closeQuietly(source);
                if (contentLength == -1 || contentLength == A2K.length) {
                    return A2K;
                }
                A00 = "Content-Length and stream length disagree";
            } catch (Throwable th) {
                Util.closeQuietly(source);
                throw th;
            }
        } else {
            A00 = C0Z.A00(contentLength, "Cannot buffer entire body for content length: ");
        }
        throw C0122Wf.A05(A00);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        source().close();
    }

    public final String string() throws IOException {
        return new String(bytes(), charset().name());
    }

    public static ResponseBody create(MediaType mediaType, byte[] bArr) {
        aP A01 = aP.A01();
        A01.A0J(bArr);
        return new AnonymousClass1(mediaType, bArr.length, A01);
    }

    public static ResponseBody create(MediaType mediaType, long j, ab abVar) {
        if (abVar != null) {
            return new AnonymousClass1(mediaType, j, abVar);
        }
        throw AnonymousClass00.A0B("source == null");
    }
}
