package okhttp3;

import X.AnonymousClass000;
import X.C06920gn;
import java.util.List;
import java.util.UUID;
import okhttp3.Headers;
import okhttp3.internal.Util;
import okio.Buffer;
import okio.BufferedSink;
import okio.ByteString;

/* loaded from: classes2.dex */
public final class MultipartBody extends RequestBody {
    public final ByteString boundary;
    public long contentLength = -1;
    public final MediaType contentType;
    public final MediaType originalType;
    public final List parts;
    public static final MediaType MIXED = MediaType.get("multipart/mixed");
    public static final MediaType ALTERNATIVE = MediaType.get("multipart/alternative");
    public static final MediaType DIGEST = MediaType.get("multipart/digest");
    public static final MediaType PARALLEL = MediaType.get("multipart/parallel");
    public static final MediaType FORM = MediaType.get("multipart/form-data");
    public static final byte[] COLONSPACE = {58, 32};
    public static final byte[] CRLF = {13, 10};
    public static final byte[] DASHDASH = {45, 45};

    public final class Builder {
        public final ByteString boundary;
        public final List parts;
        public MediaType type;

        public Builder addPart(Part part) {
            if (part == null) {
                throw AnonymousClass000.A0I("part == null");
            }
            this.parts.add(part);
            return this;
        }

        public MultipartBody build() {
            if (this.parts.isEmpty()) {
                throw AnonymousClass000.A0G("Multipart body must have at least one part.");
            }
            return new MultipartBody(this.boundary, this.type, this.parts);
        }

        public Builder setType(MediaType mediaType) {
            if (mediaType == null) {
                throw AnonymousClass000.A0I("type == null");
            }
            if (!mediaType.type.equals("multipart")) {
                throw AnonymousClass000.A0E(AnonymousClass000.A0O("multipart != ", mediaType));
            }
            this.type = mediaType;
            return this;
        }

        public Builder(String str) {
            this.type = MultipartBody.MIXED;
            this.parts = AnonymousClass000.A0i();
            this.boundary = ByteString.encodeUtf8(str);
        }

        public Builder addFormDataPart(String str, String str2, RequestBody requestBody) {
            addPart(Part.createFormData(str, str2, requestBody));
            return this;
        }

        public Builder() {
            this(UUID.randomUUID().toString());
        }

        public Builder addFormDataPart(String str, String str2) {
            addPart(Part.createFormData(str, str2));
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

    public final class Part {
        public final RequestBody body;
        public final Headers headers;

        public static Part create(RequestBody requestBody) {
            return create(null, requestBody);
        }

        public static Part createFormData(String str, String str2, RequestBody requestBody) {
            if (str == null) {
                throw AnonymousClass000.A0I("name == null");
            }
            StringBuilder A0h = AnonymousClass000.A0h("form-data; name=");
            MultipartBody.appendQuotedString(A0h, str);
            if (str2 != null) {
                A0h.append("; filename=");
                MultipartBody.appendQuotedString(A0h, str2);
            }
            Headers.Builder builder = new Headers.Builder();
            builder.addUnsafeNonAscii("Content-Disposition", A0h.toString());
            return create(new Headers(builder), requestBody);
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
                    if (Headers.get(strArr, "Content-Type") == null) {
                        if (Headers.get(strArr, "Content-Length") != null) {
                            str = "Unexpected header: Content-Length";
                        }
                    } else {
                        str = "Unexpected header: Content-Type";
                    }
                    throw AnonymousClass000.A0E(str);
                }
                return new Part(headers, requestBody);
            }
            throw AnonymousClass000.A0I("body == null");
        }

        public static Part createFormData(String str, String str2) {
            return createFormData(str, null, RequestBody.create((MediaType) null, str2));
        }
    }

    @Override // okhttp3.RequestBody
    public void writeTo(BufferedSink bufferedSink) {
        writeOrCountBytes(bufferedSink, false);
    }

    public static void appendQuotedString(StringBuilder sb, String str) {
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
    }

    /* JADX WARN: Multi-variable type inference failed */
    private long writeOrCountBytes(BufferedSink bufferedSink, boolean z) {
        Buffer buffer;
        if (z) {
            bufferedSink = C06920gn.A0d();
            buffer = bufferedSink;
        } else {
            buffer = 0;
        }
        int size = this.parts.size();
        long j = 0;
        for (int i = 0; i < size; i++) {
            Part part = (Part) this.parts.get(i);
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
    public long contentLength() {
        long j = this.contentLength;
        if (j != -1) {
            return j;
        }
        long writeOrCountBytes = writeOrCountBytes(null, true);
        this.contentLength = writeOrCountBytes;
        return writeOrCountBytes;
    }

    public Part part(int i) {
        return (Part) this.parts.get(i);
    }

    public int size() {
        return this.parts.size();
    }

    public MultipartBody(ByteString byteString, MediaType mediaType, List list) {
        this.boundary = byteString;
        this.originalType = mediaType;
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(mediaType);
        A0e.append("; boundary=");
        this.contentType = MediaType.get(AnonymousClass000.A0P(byteString.utf8(), A0e));
        this.parts = Util.immutableList(list);
    }

    @Override // okhttp3.RequestBody
    public MediaType contentType() {
        return this.contentType;
    }

    public List parts() {
        return this.parts;
    }

    public MediaType type() {
        return this.originalType;
    }
}
