package com.squareup.okhttp;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import okio.Buffer;
import okio.BufferedSink;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class MultipartBuilder {
    public final ByteString boundary;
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
        public final ByteString boundary;
        public long contentLength = -1;
        public final MediaType contentType;
        public final List<RequestBody> partBodies;
        public final List<Headers> partHeaders;

        @Override // com.squareup.okhttp.RequestBody
        public void writeTo(BufferedSink bufferedSink) throws IOException {
            writeOrCountBytes(bufferedSink, false);
        }

        /* JADX WARN: Multi-variable type inference failed */
        private long writeOrCountBytes(BufferedSink bufferedSink, boolean z) throws IOException {
            Buffer buffer;
            if (z) {
                bufferedSink = AnonymousClass001.A12();
                buffer = bufferedSink;
            } else {
                buffer = 0;
            }
            int size = this.partHeaders.size();
            long j = 0;
            for (int i = 0; i < size; i++) {
                Headers headers = this.partHeaders.get(i);
                RequestBody requestBody = this.partBodies.get(i);
                bufferedSink.write(MultipartBuilder.DASHDASH);
                bufferedSink.write(this.boundary);
                byte[] bArr = MultipartBuilder.CRLF;
                bufferedSink.write(bArr);
                if (headers != null) {
                    int length = headers.namesAndValues.length >> 1;
                    for (int i2 = 0; i2 < length; i2++) {
                        bufferedSink.writeUtf8(headers.name(i2)).write(MultipartBuilder.COLONSPACE).writeUtf8(headers.value(i2)).write(bArr);
                    }
                }
                MediaType contentType = requestBody.contentType();
                if (contentType != null) {
                    bufferedSink.writeUtf8("Content-Type: ").writeUtf8(contentType.toString()).write(bArr);
                }
                long contentLength = requestBody.contentLength();
                if (contentLength != -1) {
                    bufferedSink.writeUtf8("Content-Length: ").writeDecimalLong(contentLength).write(bArr);
                } else if (z) {
                    buffer.clear();
                    return -1L;
                }
                bufferedSink.write(bArr);
                if (z) {
                    j += contentLength;
                } else {
                    this.partBodies.get(i).writeTo(bufferedSink);
                }
                bufferedSink.write(bArr);
            }
            byte[] bArr2 = MultipartBuilder.DASHDASH;
            bufferedSink.write(bArr2);
            bufferedSink.write(this.boundary);
            bufferedSink.write(bArr2);
            bufferedSink.write(MultipartBuilder.CRLF);
            if (!z) {
                return j;
            }
            long j2 = j + buffer.size;
            buffer.clear();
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

        @Override // com.squareup.okhttp.RequestBody
        public MediaType contentType() {
            return this.contentType;
        }

        public MultipartRequestBody(MediaType mediaType, ByteString byteString, List<Headers> list, List<RequestBody> list2) {
            if (mediaType == null) {
                throw AnonymousClass001.A0O("type == null");
            }
            this.boundary = byteString;
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append(mediaType);
            A0g.append("; boundary=");
            this.contentType = MediaType.parse(AnonymousClass001.A0Z(byteString.utf8(), A0g));
            this.partHeaders = Collections.unmodifiableList(AnonymousClass002.A07(list));
            this.partBodies = Collections.unmodifiableList(AnonymousClass002.A07(list2));
        }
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

    public MultipartBuilder addFormDataPart(String str, String str2, RequestBody requestBody) {
        if (str == null) {
            throw AnonymousClass001.A0O("name == null");
        }
        StringBuilder A0j = AnonymousClass001.A0j(HttpRequestMultipart.CONTENT_DISPOSITION_FORM_DATA);
        appendQuotedString(A0j, str);
        if (str2 != null) {
            A0j.append("; filename=");
            appendQuotedString(A0j, str2);
        }
        addPart(Headers.of(HttpRequestMultipart.CONTENT_DISPOSITION, A0j.toString()), requestBody);
        return this;
    }

    public MultipartBuilder addPart(Headers headers, RequestBody requestBody) {
        String str;
        if (requestBody == null) {
            throw AnonymousClass001.A0O("body == null");
        }
        if (headers != null) {
            String[] strArr = headers.namesAndValues;
            if (Headers.get(strArr, HttpRequestMultipart.CONTENT_TYPE) == null) {
                str = Headers.get(strArr, "Content-Length") != null ? "Unexpected header: Content-Length" : "Unexpected header: Content-Type";
            }
            throw AnonymousClass001.A0M(str);
        }
        this.partHeaders.add(headers);
        this.partBodies.add(requestBody);
        return this;
    }

    public RequestBody build() {
        if (this.partHeaders.isEmpty()) {
            throw AnonymousClass001.A0N("Multipart body must have at least one part.");
        }
        return new MultipartRequestBody(this.type, this.boundary, this.partHeaders, this.partBodies);
    }

    public MultipartBuilder type(MediaType mediaType) {
        if (mediaType == null) {
            throw AnonymousClass001.A0O("type == null");
        }
        if (!mediaType.type.equals("multipart")) {
            throw C1Gc.A0j(mediaType, "multipart != ");
        }
        this.type = mediaType;
        return this;
    }

    public MultipartBuilder(String str) {
        this.type = MIXED;
        this.partHeaders = AnonymousClass001.A0m();
        this.partBodies = AnonymousClass001.A0m();
        this.boundary = ByteString.encodeUtf8(str);
    }

    public MultipartBuilder() {
        this(C1Gc.A0p());
    }

    public MultipartBuilder addFormDataPart(String str, String str2) {
        addFormDataPart(str, null, RequestBody.create((MediaType) null, str2));
        return this;
    }

    public MultipartBuilder addPart(RequestBody requestBody) {
        addPart(null, requestBody);
        return this;
    }
}
