package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.C05060gd;
import kotlin.C05230gw;
import kotlin.C0AO;
import kotlin.C0AY;

/* loaded from: classes2.dex */
public abstract class RequestBody {

    /* renamed from: com.squareup.okhttp.RequestBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends RequestBody {
        public final /* synthetic */ C05060gd val$content;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, C05060gd c05060gd) {
            this.val$contentType = mediaType;
            this.val$content = c05060gd;
        }

        @Override // com.squareup.okhttp.RequestBody
        public long contentLength() throws IOException {
            return this.val$content.A07();
        }

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(C0AY c0ay) throws IOException {
            c0ay.A95(this.val$content);
        }

        @Override // com.squareup.okhttp.RequestBody
        public MediaType contentType() {
            return this.val$contentType;
        }
    }

    public long contentLength() throws IOException {
        return -1L;
    }

    public abstract MediaType contentType();

    public abstract void writeTo(C0AY c0ay) throws IOException;

    public static RequestBody create(MediaType mediaType, String str) {
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass000.A0U("; charset=utf-8", sbA0b));
        }
        return create(mediaType, str.getBytes(charset));
    }

    public static RequestBody create(final MediaType mediaType, final byte[] bArr, final int i, final int i2) {
        if (bArr != null) {
            Util.checkOffsetAndCount(bArr.length, i, i2);
            return new RequestBody() { // from class: com.squareup.okhttp.RequestBody.2
                @Override // com.squareup.okhttp.RequestBody
                public long contentLength() {
                    return i2;
                }

                @Override // com.squareup.okhttp.RequestBody
                public void writeTo(C0AY c0ay) throws IOException {
                    c0ay.A97(bArr, i, i2);
                }

                @Override // com.squareup.okhttp.RequestBody
                public MediaType contentType() {
                    return mediaType;
                }
            };
        }
        throw AnonymousClass000.A0K("content == null");
    }

    public static RequestBody create(final MediaType mediaType, final File file) {
        if (file != null) {
            return new RequestBody() { // from class: com.squareup.okhttp.RequestBody.3
                @Override // com.squareup.okhttp.RequestBody
                public void writeTo(C0AY c0ay) throws IOException {
                    try {
                        File file2 = file;
                        if (file2 == null) {
                            throw AnonymousClass000.A0H("file == null");
                        }
                        C0AO c0ao = new C0AO(new FileInputStream(file2), new C05230gw());
                        c0ay.A98(c0ao);
                        Util.closeQuietly(c0ao);
                    } catch (Throwable th) {
                        Util.closeQuietly((Closeable) null);
                        throw th;
                    }
                }

                @Override // com.squareup.okhttp.RequestBody
                public long contentLength() {
                    return file.length();
                }

                @Override // com.squareup.okhttp.RequestBody
                public MediaType contentType() {
                    return mediaType;
                }
            };
        }
        throw AnonymousClass000.A0K("content == null");
    }

    public static RequestBody create(MediaType mediaType, byte[] bArr) {
        return create(mediaType, bArr, 0, bArr.length);
    }

    public static RequestBody create(MediaType mediaType, C05060gd c05060gd) {
        return new AnonymousClass1(mediaType, c05060gd);
    }
}
