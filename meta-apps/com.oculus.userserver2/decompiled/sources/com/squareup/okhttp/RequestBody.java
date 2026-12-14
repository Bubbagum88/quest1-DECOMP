package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.charset.Charset;
import kotlin.AnonymousClass00;
import kotlin.C0141Zv;
import kotlin.Xf;
import kotlin.ZG;
import kotlin.aK;

/* loaded from: classes2.dex */
public abstract class RequestBody {

    /* renamed from: com.squareup.okhttp.RequestBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends RequestBody {
        public final /* synthetic */ aK val$content;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, aK aKVar) {
            this.val$contentType = mediaType;
            this.val$content = aKVar;
        }

        @Override // com.squareup.okhttp.RequestBody
        public long contentLength() throws IOException {
            return this.val$content.A07();
        }

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(Xf xf) throws IOException {
            xf.A35(this.val$content);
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

    public abstract void writeTo(Xf xf) throws IOException;

    public static RequestBody create(MediaType mediaType, String str) {
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass00.A0G("; charset=utf-8", A0K));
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
                public void writeTo(Xf xf) throws IOException {
                    xf.A37(bArr, i, i2);
                }

                @Override // com.squareup.okhttp.RequestBody
                public MediaType contentType() {
                    return MediaType.this;
                }
            };
        }
        throw AnonymousClass00.A0B("content == null");
    }

    public static RequestBody create(MediaType mediaType, byte[] bArr) {
        return create(mediaType, bArr, 0, bArr.length);
    }

    public static RequestBody create(MediaType mediaType, aK aKVar) {
        return new AnonymousClass1(mediaType, aKVar);
    }

    public static RequestBody create(final MediaType mediaType, final File file) {
        if (file != null) {
            return new RequestBody() { // from class: com.squareup.okhttp.RequestBody.3
                @Override // com.squareup.okhttp.RequestBody
                public void writeTo(Xf xf) throws IOException {
                    try {
                        File file2 = file;
                        if (file2 == null) {
                            throw AnonymousClass00.A08("file == null");
                        }
                        C0141Zv c0141Zv = new C0141Zv(new FileInputStream(file2), new ZG());
                        xf.A38(c0141Zv);
                        Util.closeQuietly(c0141Zv);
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
                    return MediaType.this;
                }
            };
        }
        throw AnonymousClass00.A0B("content == null");
    }
}
