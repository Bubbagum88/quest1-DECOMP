package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.Xf;
import kotlin.aK;
import kotlin.aP;

/* loaded from: classes2.dex */
public final class MultipartBuilder {
    public final aK boundary;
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
        public final aK boundary;
        public long contentLength = -1;
        public final MediaType contentType;
        public final List<RequestBody> partBodies;
        public final List<Headers> partHeaders;

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(Xf xf) throws IOException {
            writeOrCountBytes(xf, false);
        }

        /* JADX WARN: Multi-variable type inference failed */
        private long writeOrCountBytes(Xf xf, boolean z) throws IOException {
            aP aPVar;
            if (z) {
                xf = aP.A01();
                aPVar = xf;
            } else {
                aPVar = 0;
            }
            int size = this.partHeaders.size();
            long j = 0;
            for (int i = 0; i < size; i++) {
                Headers headers = this.partHeaders.get(i);
                RequestBody requestBody = this.partBodies.get(i);
                xf.A36(MultipartBuilder.DASHDASH);
                xf.A35(this.boundary);
                byte[] bArr = MultipartBuilder.CRLF;
                xf.A36(bArr);
                if (headers != null) {
                    int length = headers.namesAndValues.length >> 1;
                    for (int i2 = 0; i2 < length; i2++) {
                        xf.A3F(headers.name(i2));
                        xf.A36(MultipartBuilder.COLONSPACE);
                        xf.A3F(headers.value(i2));
                        xf.A36(bArr);
                    }
                }
                MediaType contentType = requestBody.contentType();
                if (contentType != null) {
                    xf.A3F("Content-Type: ");
                    xf.A3F(contentType.toString());
                    xf.A36(bArr);
                }
                long contentLength = requestBody.contentLength();
                if (contentLength != -1) {
                    xf.A3F("Content-Length: ");
                    xf.A3A(contentLength);
                    xf.A36(bArr);
                } else if (z) {
                    aPVar.A0A();
                    return -1L;
                }
                xf.A36(bArr);
                if (z) {
                    j += contentLength;
                } else {
                    this.partBodies.get(i).writeTo(xf);
                }
                xf.A36(bArr);
            }
            byte[] bArr2 = MultipartBuilder.DASHDASH;
            xf.A36(bArr2);
            xf.A35(this.boundary);
            xf.A36(bArr2);
            xf.A36(MultipartBuilder.CRLF);
            if (!z) {
                return j;
            }
            long j2 = j + aPVar.A00;
            aPVar.A0A();
            return j2;
        }

        @Override // com.squareup.okhttp.RequestBody
        public long contentLength() throws IOException {
            long j = this.contentLength;
            if (j != -1) {
                return j;
            }
            long writeOrCountBytes = writeOrCountBytes(null, true);
            this.contentLength = writeOrCountBytes;
            return writeOrCountBytes;
        }

        public MultipartRequestBody(MediaType mediaType, aK aKVar, List<Headers> list, List<RequestBody> list2) {
            if (mediaType == null) {
                throw AnonymousClass00.A0B("type == null");
            }
            this.boundary = aKVar;
            StringBuilder A0K = AnonymousClass00.A0K();
            A0K.append(mediaType);
            A0K.append("; boundary=");
            this.contentType = MediaType.parse(AnonymousClass00.A0G(aKVar.A0A(), A0K));
            this.partHeaders = C0122Wf.A0I(list);
            this.partBodies = C0122Wf.A0I(list2);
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
            char charAt = str.charAt(i);
            if (charAt == '\n') {
                str2 = "%0A";
            } else if (charAt == '\r') {
                str2 = "%0D";
            } else if (charAt != '\"') {
                sb.append(charAt);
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
            throw AnonymousClass00.A0A("Multipart body must have at least one part.");
        }
        return new MultipartRequestBody(this.type, this.boundary, this.partHeaders, this.partBodies);
    }

    public MultipartBuilder type(MediaType mediaType) {
        if (mediaType == null) {
            throw AnonymousClass00.A0B("type == null");
        }
        if (!mediaType.type.equals("multipart")) {
            throw AnonymousClass00.A08(C0122Wf.A0B("multipart != ", mediaType));
        }
        this.type = mediaType;
        return this;
    }

    public MultipartBuilder(String str) {
        this.type = MIXED;
        this.partHeaders = AnonymousClass00.A0P();
        this.partBodies = AnonymousClass00.A0P();
        this.boundary = aK.A04(str);
    }

    public MultipartBuilder() {
        this(UUID.randomUUID().toString());
    }

    public MultipartBuilder addFormDataPart(String str, String str2, RequestBody requestBody) {
        if (str != null) {
            StringBuilder A0N = AnonymousClass00.A0N(HttpRequestMultipart.CONTENT_DISPOSITION_FORM_DATA);
            appendQuotedString(A0N, str);
            if (str2 != null) {
                A0N.append("; filename=");
                appendQuotedString(A0N, str2);
            }
            addPart(Headers.of(HttpRequestMultipart.CONTENT_DISPOSITION, A0N.toString()), requestBody);
            return this;
        }
        throw AnonymousClass00.A0B("name == null");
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
                throw AnonymousClass00.A08(str);
            }
            this.partHeaders.add(headers);
            this.partBodies.add(requestBody);
            return this;
        }
        throw AnonymousClass00.A0B("body == null");
    }
}
