package com.squareup.okhttp;

import com.squareup.okhttp.internal.Util;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.C0Ge;
import kotlin.C0YB;
import kotlin.C0YJ;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public abstract class RequestBody {

    /* renamed from: com.squareup.okhttp.RequestBody$1, reason: invalid class name */
    public static class AnonymousClass1 extends RequestBody {
        public final /* synthetic */ C0YJ val$content;
        public final /* synthetic */ MediaType val$contentType;

        public AnonymousClass1(MediaType mediaType, C0YJ c0yj) {
            this.val$contentType = mediaType;
            this.val$content = c0yj;
        }

        @Override // com.squareup.okhttp.RequestBody
        public long contentLength() throws IOException {
            return this.val$content.A07();
        }

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException {
            interfaceC01160Go.A71(this.val$content);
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

    public abstract void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException;

    public static RequestBody create(final MediaType mediaType, final byte[] bArr, final int i, final int i2) {
        if (bArr == null) {
            throw AnonymousClass000.A0I("content == null");
        }
        Util.checkOffsetAndCount(bArr.length, i, i2);
        return new RequestBody() { // from class: com.squareup.okhttp.RequestBody.2
            @Override // com.squareup.okhttp.RequestBody
            public long contentLength() {
                return i2;
            }

            @Override // com.squareup.okhttp.RequestBody
            public void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException {
                interfaceC01160Go.A73(bArr, i, i2);
            }

            @Override // com.squareup.okhttp.RequestBody
            public MediaType contentType() {
                return mediaType;
            }
        };
    }

    public static RequestBody create(final MediaType mediaType, final File file) {
        if (file != null) {
            return new RequestBody() { // from class: com.squareup.okhttp.RequestBody.3
                @Override // com.squareup.okhttp.RequestBody
                public void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException {
                    try {
                        File file2 = file;
                        if (file2 == null) {
                            throw AnonymousClass000.A0G("file == null");
                        }
                        C0Ge c0Ge = new C0Ge(new FileInputStream(file2), new C0YB());
                        interfaceC01160Go.A74(c0Ge);
                        Util.closeQuietly(c0Ge);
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
        throw AnonymousClass000.A0I("content == null");
    }

    public static RequestBody create(MediaType mediaType, String str) {
        Charset charset = Util.UTF_8;
        if (mediaType != null && (charset = mediaType.charset()) == null) {
            charset = Util.UTF_8;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(mediaType);
            mediaType = MediaType.parse(AnonymousClass000.A0Q("; charset=utf-8", sbA0U));
        }
        return create(mediaType, str.getBytes(charset));
    }

    public static RequestBody create(MediaType mediaType, byte[] bArr) {
        return create(mediaType, bArr, 0, bArr.length);
    }

    public static RequestBody create(MediaType mediaType, C0YJ c0yj) {
        return new AnonymousClass1(mediaType, c0yj);
    }
}
