package okhttp3;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.IOException;
import java.util.Collections;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okio.Buffer;
import okio.BufferedSink;
import okio.ByteString;

/* loaded from: classes.dex */
public final class MultipartBody extends RequestBody {
    public final ByteString boundary;
    public long contentLength = -1;
    public final MediaType contentType;
    public final MediaType originalType;
    public final List<Part> parts;
    public static final MediaType MIXED = MediaType.parse("multipart/mixed");
    public static final MediaType ALTERNATIVE = MediaType.parse("multipart/alternative");
    public static final MediaType DIGEST = MediaType.parse("multipart/digest");
    public static final MediaType PARALLEL = MediaType.parse("multipart/parallel");
    public static final MediaType FORM = MediaType.parse("multipart/form-data");
    public static final byte[] COLONSPACE = {58, 32};
    public static final byte[] CRLF = {13, 10};
    public static final byte[] DASHDASH = {45, 45};

    public static final class Builder {
        public final ByteString boundary;
        public final List<Part> parts;
        public MediaType type;

        public Builder addPart(Part part) {
            if (part == null) {
                throw AnonymousClass001.A0O("part == null");
            }
            this.parts.add(part);
            return this;
        }

        public MultipartBody build() {
            if (this.parts.isEmpty()) {
                throw AnonymousClass001.A0N("Multipart body must have at least one part.");
            }
            return new MultipartBody(this.boundary, this.type, this.parts);
        }

        public Builder setType(MediaType mediaType) {
            if (mediaType == null) {
                throw AnonymousClass001.A0O("type == null");
            }
            if (!mediaType.type.equals("multipart")) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Y("multipart != ", mediaType));
            }
            this.type = mediaType;
            return this;
        }

        public Builder(String str) {
            this.type = MultipartBody.MIXED;
            this.parts = AnonymousClass001.A0m();
            this.boundary = ByteString.encodeUtf8(str);
        }

        public Builder addFormDataPart(String str, String str2) {
            addPart(Part.createFormData(str, str2));
            return this;
        }

        public Builder() {
            this(UUID.randomUUID().toString());
        }

        public Builder addFormDataPart(String str, String str2, RequestBody requestBody) {
            addPart(Part.createFormData(str, str2, requestBody));
            return this;
        }

        public Builder addPart(Headers headers, RequestBody requestBody) {
            addPart(Part.create(headers, requestBody));
            return this;
        }

        public Builder addPart(RequestBody requestBody) {
            addPart(Part.create(null, requestBody));
            return this;
        }
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) throws IOException {
        writeOrCountBytes(bufferedSink, false);
    }

    public static final class Part {
        public final RequestBody body;
        public final Headers headers;

        public static Part create(RequestBody requestBody) {
            return create(null, requestBody);
        }

        public static Part createFormData(String str, String str2) {
            return createFormData(str, null, RequestBody.create((MediaType) null, str2));
        }

        public Part(Headers headers, RequestBody requestBody) {
            this.headers = headers;
            this.body = requestBody;
        }

        public RequestBody body() {
            return this.body;
        }

        public Headers headers() {
            return this.headers;
        }

        public static Part create(Headers headers, RequestBody requestBody) {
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
                    throw AnonymousClass001.A0M(str);
                }
                return new Part(headers, requestBody);
            }
            throw AnonymousClass001.A0O("body == null");
        }

        public static Part createFormData(String str, String str2, RequestBody requestBody) {
            if (str != null) {
                StringBuilder A0j = AnonymousClass001.A0j(HttpRequestMultipart.CONTENT_DISPOSITION_FORM_DATA);
                MultipartBody.appendQuotedString(A0j, str);
                if (str2 != null) {
                    A0j.append("; filename=");
                    MultipartBody.appendQuotedString(A0j, str2);
                }
                return create(Headers.of(HttpRequestMultipart.CONTENT_DISPOSITION, A0j.toString()), requestBody);
            }
            throw AnonymousClass001.A0O("name == null");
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

    /* JADX WARN: Multi-variable type inference failed */
    private long writeOrCountBytes(BufferedSink bufferedSink, boolean z) throws IOException {
        Buffer buffer;
        if (z) {
            bufferedSink = AnonymousClass001.A12();
            buffer = bufferedSink;
        } else {
            buffer = 0;
        }
        int size = this.parts.size();
        long j = 0;
        for (int i = 0; i < size; i++) {
            Part part = this.parts.get(i);
            Headers headers = part.headers;
            RequestBody requestBody = part.body;
            bufferedSink.write(DASHDASH);
            bufferedSink.write(this.boundary);
            byte[] bArr = CRLF;
            bufferedSink.write(bArr);
            if (headers != null) {
                int length = headers.namesAndValues.length >> 1;
                for (int i2 = 0; i2 < length; i2++) {
                    int i3 = i2 << 1;
                    bufferedSink.writeUtf8(headers.namesAndValues[i3]).write(COLONSPACE).writeUtf8(headers.namesAndValues[i3 + 1]).write(bArr);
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
                requestBody.writeTo(bufferedSink);
            }
            bufferedSink.write(bArr);
        }
        byte[] bArr2 = DASHDASH;
        bufferedSink.write(bArr2);
        bufferedSink.write(this.boundary);
        bufferedSink.write(bArr2);
        bufferedSink.write(CRLF);
        if (!z) {
            return j;
        }
        long j2 = j + buffer.size;
        buffer.clear();
        return j2;
    }

    public String boundary() {
        return this.boundary.utf8();
    }

    @Override // okhttp3.RequestBody
    public long contentLength() throws IOException {
        long j = this.contentLength;
        if (j != -1) {
            return j;
        }
        long writeOrCountBytes = writeOrCountBytes(null, true);
        this.contentLength = writeOrCountBytes;
        return writeOrCountBytes;
    }

    public Part part(int i) {
        return this.parts.get(i);
    }

    public int size() {
        return this.parts.size();
    }

    public MultipartBody(ByteString byteString, MediaType mediaType, List<Part> list) {
        this.boundary = byteString;
        this.originalType = mediaType;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(mediaType);
        A0g.append("; boundary=");
        this.contentType = MediaType.parse(AnonymousClass001.A0Z(byteString.utf8(), A0g));
        this.parts = Collections.unmodifiableList(AnonymousClass002.A07(list));
    }

    @Override // okhttp3.RequestBody
    public MediaType contentType() {
        return this.contentType;
    }

    public List<Part> parts() {
        return this.parts;
    }

    public MediaType type() {
        return this.originalType;
    }
}
