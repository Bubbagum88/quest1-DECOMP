package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import com.squareup.okhttp.internal.Util;
import java.io.IOException;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.C09n;
import kotlin.C0YJ;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class MultipartBuilder {
    public final C0YJ boundary;
    public final List<RequestBody> partBodies;
    public final List<Headers> partHeaders;
    public MediaType type;
    public static final MediaType MIXED = MediaType.parse("multipart/mixed");
    public static final MediaType ALTERNATIVE = MediaType.parse("multipart/alternative");
    public static final MediaType DIGEST = MediaType.parse("multipart/digest");
    public static final MediaType PARALLEL = MediaType.parse("multipart/parallel");
    public static final MediaType FORM = MediaType.parse("multipart/form-data");
    public static final byte[] COLONSPACE = {58, 32};
    public static final byte[] CRLF = {13, 10};
    public static final byte[] DASHDASH = {45, 45};

    public static final class MultipartRequestBody extends RequestBody {
        public final C0YJ boundary;
        public long contentLength = -1;
        public final MediaType contentType;
        public final List<RequestBody> partBodies;
        public final List<Headers> partHeaders;

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(InterfaceC01160Go interfaceC01160Go) throws IOException {
            writeOrCountBytes(interfaceC01160Go, false);
        }

        /* JADX WARN: Multi-variable type inference failed */
        private long writeOrCountBytes(InterfaceC01160Go interfaceC01160Go, boolean z) throws IOException {
            C09n c09n;
            if (z) {
                interfaceC01160Go = new C09n();
                c09n = interfaceC01160Go;
            } else {
                c09n = 0;
            }
            int size = this.partHeaders.size();
            long j = 0;
            for (int i = 0; i < size; i++) {
                Headers headers = this.partHeaders.get(i);
                RequestBody requestBody = this.partBodies.get(i);
                interfaceC01160Go.A72(MultipartBuilder.DASHDASH);
                interfaceC01160Go.A71(this.boundary);
                byte[] bArr = MultipartBuilder.CRLF;
                interfaceC01160Go.A72(bArr);
                if (headers != null) {
                    int length = headers.namesAndValues.length >> 1;
                    for (int i2 = 0; i2 < length; i2++) {
                        interfaceC01160Go.A7B(headers.name(i2));
                        interfaceC01160Go.A72(MultipartBuilder.COLONSPACE);
                        interfaceC01160Go.A7B(headers.value(i2));
                        interfaceC01160Go.A72(bArr);
                    }
                }
                MediaType mediaTypeContentType = requestBody.contentType();
                if (mediaTypeContentType != null) {
                    interfaceC01160Go.A7B("Content-Type: ");
                    interfaceC01160Go.A7B(mediaTypeContentType.toString());
                    interfaceC01160Go.A72(bArr);
                }
                long jContentLength = requestBody.contentLength();
                if (jContentLength != -1) {
                    interfaceC01160Go.A7B("Content-Length: ");
                    interfaceC01160Go.A76(jContentLength);
                    interfaceC01160Go.A72(bArr);
                } else if (z) {
                    c09n.A0A();
                    return -1L;
                }
                interfaceC01160Go.A72(bArr);
                if (z) {
                    j += jContentLength;
                } else {
                    this.partBodies.get(i).writeTo(interfaceC01160Go);
                }
                interfaceC01160Go.A72(bArr);
            }
            byte[] bArr2 = MultipartBuilder.DASHDASH;
            interfaceC01160Go.A72(bArr2);
            interfaceC01160Go.A71(this.boundary);
            interfaceC01160Go.A72(bArr2);
            interfaceC01160Go.A72(MultipartBuilder.CRLF);
            if (!z) {
                return j;
            }
            long j2 = j + c09n.A00;
            c09n.A0A();
            return j2;
        }

        @Override // com.squareup.okhttp.RequestBody
        public long contentLength() throws IOException {
            long j = this.contentLength;
            if (j != -1) {
                return j;
            }
            long jWriteOrCountBytes = writeOrCountBytes(null, true);
            this.contentLength = jWriteOrCountBytes;
            return jWriteOrCountBytes;
        }

        public MultipartRequestBody(MediaType mediaType, C0YJ c0yj, List<Headers> list, List<RequestBody> list2) {
            if (mediaType == null) {
                throw AnonymousClass000.A0I("type == null");
            }
            this.boundary = c0yj;
            StringBuilder sbA0U = AnonymousClass000.A0U();
            sbA0U.append(mediaType);
            sbA0U.append("; boundary=");
            this.contentType = MediaType.parse(AnonymousClass000.A0Q(c0yj.A0A(), sbA0U));
            this.partHeaders = Util.immutableList(list);
            this.partBodies = Util.immutableList(list2);
        }

        @Override // com.squareup.okhttp.RequestBody
        public MediaType contentType() {
            return this.contentType;
        }
    }

    public MultipartBuilder addFormDataPart(String str, String str2) {
        addFormDataPart(str, null, RequestBody.create((MediaType) null, str2));
        return this;
    }

    public MultipartBuilder addPart(RequestBody requestBody) {
        addPart(null, requestBody);
        return this;
    }

    public static StringBuilder appendQuotedString(StringBuilder sb, String str) {
        String str2;
        sb.append('\"');
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == '\n') {
                str2 = "%0A";
            } else if (cCharAt == '\r') {
                str2 = "%0D";
            } else if (cCharAt != '\"') {
                sb.append(cCharAt);
            } else {
                str2 = "%22";
            }
            sb.append(str2);
        }
        sb.append('\"');
        return sb;
    }

    public RequestBody build() {
        if (this.partHeaders.isEmpty()) {
            throw AnonymousClass000.A0H("Multipart body must have at least one part.");
        }
        return new MultipartRequestBody(this.type, this.boundary, this.partHeaders, this.partBodies);
    }

    public MultipartBuilder type(MediaType mediaType) {
        if (mediaType == null) {
            throw AnonymousClass000.A0I("type == null");
        }
        if (!mediaType.type.equals("multipart")) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P("multipart != ", mediaType));
        }
        this.type = mediaType;
        return this;
    }

    public MultipartBuilder(String str) {
        this.type = MIXED;
        this.partHeaders = AnonymousClass000.A0c();
        this.partBodies = AnonymousClass000.A0c();
        this.boundary = C0YJ.A04(str);
    }

    public MultipartBuilder() {
        this(UUID.randomUUID().toString());
    }

    public MultipartBuilder addFormDataPart(String str, String str2, RequestBody requestBody) {
        if (str != null) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y(HttpRequestMultipart.CONTENT_DISPOSITION_FORM_DATA);
            appendQuotedString(sbA0Y, str);
            if (str2 != null) {
                sbA0Y.append("; filename=");
                appendQuotedString(sbA0Y, str2);
            }
            addPart(Headers.of(HttpRequestMultipart.CONTENT_DISPOSITION, sbA0Y.toString()), requestBody);
            return this;
        }
        throw AnonymousClass000.A0I("name == null");
    }

    public MultipartBuilder addPart(Headers headers, RequestBody requestBody) {
        String str;
        if (requestBody != null) {
            if (headers != null) {
                String[] strArr = headers.namesAndValues;
                if (Headers.get(strArr, HttpRequestMultipart.CONTENT_TYPE) == null) {
                    if (Headers.get(strArr, "Content-Length") != null) {
                        str = "Unexpected header: Content-Length";
                    }
                } else {
                    str = "Unexpected header: Content-Type";
                }
                throw AnonymousClass000.A0G(str);
            }
            this.partHeaders.add(headers);
            this.partBodies.add(requestBody);
            return this;
        }
        throw AnonymousClass000.A0I("body == null");
    }
}
