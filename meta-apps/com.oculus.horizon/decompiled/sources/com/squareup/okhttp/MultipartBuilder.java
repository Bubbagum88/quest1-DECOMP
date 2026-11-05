package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C05060gd;
import kotlin.C06P;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0AY;

/* loaded from: classes2.dex */
public final class MultipartBuilder {
    public final C05060gd boundary;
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
        public final C05060gd boundary;
        public long contentLength = -1;
        public final MediaType contentType;
        public final List<RequestBody> partBodies;
        public final List<Headers> partHeaders;

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(C0AY c0ay) throws IOException {
            writeOrCountBytes(c0ay, false);
        }

        /* JADX WARN: Multi-variable type inference failed */
        private long writeOrCountBytes(C0AY c0ay, boolean z) throws IOException {
            C06P c06p;
            if (z) {
                c0ay = new C06P();
                c06p = c0ay;
            } else {
                c06p = 0;
            }
            int size = this.partHeaders.size();
            long j = 0;
            for (int i = 0; i < size; i++) {
                Headers headers = this.partHeaders.get(i);
                RequestBody requestBody = this.partBodies.get(i);
                c0ay.A96(MultipartBuilder.DASHDASH);
                c0ay.A95(this.boundary);
                byte[] bArr = MultipartBuilder.CRLF;
                c0ay.A96(bArr);
                if (headers != null) {
                    int length = headers.namesAndValues.length >> 1;
                    for (int i2 = 0; i2 < length; i2++) {
                        c0ay.A9H(headers.name(i2));
                        c0ay.A96(MultipartBuilder.COLONSPACE);
                        c0ay.A9H(headers.value(i2));
                        c0ay.A96(bArr);
                    }
                }
                MediaType mediaTypeContentType = requestBody.contentType();
                if (mediaTypeContentType != null) {
                    c0ay.A9H("Content-Type: ");
                    c0ay.A9H(mediaTypeContentType.toString());
                    c0ay.A96(bArr);
                }
                long jContentLength = requestBody.contentLength();
                if (jContentLength != -1) {
                    c0ay.A9H("Content-Length: ");
                    c0ay.A9B(jContentLength);
                    c0ay.A96(bArr);
                } else if (z) {
                    c06p.A0B();
                    return -1L;
                }
                c0ay.A96(bArr);
                if (z) {
                    j += jContentLength;
                } else {
                    this.partBodies.get(i).writeTo(c0ay);
                }
                c0ay.A96(bArr);
            }
            byte[] bArr2 = MultipartBuilder.DASHDASH;
            c0ay.A96(bArr2);
            c0ay.A95(this.boundary);
            c0ay.A96(bArr2);
            c0ay.A96(MultipartBuilder.CRLF);
            if (!z) {
                return j;
            }
            long j2 = j + c06p.A00;
            c06p.A0B();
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

        public MultipartRequestBody(MediaType mediaType, C05060gd c05060gd, List<Headers> list, List<RequestBody> list2) {
            if (mediaType == null) {
                throw AnonymousClass000.A0K("type == null");
            }
            this.boundary = c05060gd;
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append(mediaType);
            sbA0b.append("; boundary=");
            this.contentType = MediaType.parse(AnonymousClass000.A0U(c05060gd.A0A(), sbA0b));
            this.partHeaders = AnonymousClass000.A0o(list);
            this.partBodies = AnonymousClass000.A0o(list2);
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

    public MultipartBuilder addPart(Headers headers, RequestBody requestBody) {
        String str;
        if (requestBody == null) {
            throw AnonymousClass000.A0K("body == null");
        }
        if (headers != null) {
            String[] strArr = headers.namesAndValues;
            if (Headers.get(strArr, "Content-Type") == null) {
                str = Headers.get(strArr, "Content-Length") != null ? "Unexpected header: Content-Length" : "Unexpected header: Content-Type";
            }
            throw AnonymousClass000.A0H(str);
        }
        this.partHeaders.add(headers);
        this.partBodies.add(requestBody);
        return this;
    }

    public RequestBody build() {
        if (this.partHeaders.isEmpty()) {
            throw AnonymousClass000.A0J("Multipart body must have at least one part.");
        }
        return new MultipartRequestBody(this.type, this.boundary, this.partHeaders, this.partBodies);
    }

    public MultipartBuilder type(MediaType mediaType) {
        if (mediaType == null) {
            throw AnonymousClass000.A0K("type == null");
        }
        if (!mediaType.type.equals("multipart")) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0T("multipart != ", mediaType));
        }
        this.type = mediaType;
        return this;
    }

    public MultipartBuilder(String str) {
        this.type = MIXED;
        this.partHeaders = AnonymousClass000.A0j();
        this.partBodies = AnonymousClass000.A0j();
        this.boundary = C05060gd.A04(str);
    }

    public MultipartBuilder() {
        this(C08530qc.A0f());
    }

    public MultipartBuilder addFormDataPart(String str, String str2, RequestBody requestBody) {
        if (str != null) {
            StringBuilder sbA0f = AnonymousClass000.A0f(HttpRequestMultipart.CONTENT_DISPOSITION_FORM_DATA);
            appendQuotedString(sbA0f, str);
            if (str2 != null) {
                sbA0f.append("; filename=");
                appendQuotedString(sbA0f, str2);
            }
            String[] strArrA1b = C08540qd.A1b();
            strArrA1b[0] = HttpRequestMultipart.CONTENT_DISPOSITION;
            strArrA1b[1] = sbA0f.toString();
            addPart(Headers.of(strArrA1b), requestBody);
            return this;
        }
        throw AnonymousClass000.A0K("name == null");
    }

    public MultipartBuilder addPart(RequestBody requestBody) {
        addPart(null, requestBody);
        return this;
    }
}
