package retrofit.mime;

import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.HttpRequestMultipart;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public final class MultipartTypedOutput implements TypedOutput {
    public static final String DEFAULT_TRANSFER_ENCODING = "binary";
    public final String boundary;
    public final byte[] footer;
    public long length;
    public final List<MimePart> mimeParts;

    public static final class MimePart {
        public final TypedOutput body;
        public final String boundary;
        public boolean isBuilt;
        public final boolean isFirst;
        public final String name;
        public byte[] partBoundary;
        public byte[] partHeader;
        public final String transferEncoding;

        private void build() {
            if (this.isBuilt) {
                return;
            }
            this.partBoundary = MultipartTypedOutput.buildBoundary(this.boundary, this.isFirst, false);
            this.partHeader = MultipartTypedOutput.buildHeader(this.name, this.transferEncoding, this.body);
            this.isBuilt = true;
        }

        public MimePart(String str, String str2, TypedOutput typedOutput, String str3, boolean z) {
            this.name = str;
            this.transferEncoding = str2;
            this.body = typedOutput;
            this.isFirst = z;
            this.boundary = str3;
        }

        public long size() {
            build();
            if (this.body.length() > -1) {
                return this.body.length() + this.partBoundary.length + this.partHeader.length;
            }
            return -1L;
        }

        public void writeTo(OutputStream outputStream) throws IOException {
            build();
            outputStream.write(this.partBoundary);
            outputStream.write(this.partHeader);
            this.body.writeTo(outputStream);
        }
    }

    @Override // retrofit.mime.TypedOutput
    public String fileName() {
        return null;
    }

    public static byte[] buildBoundary(String str, boolean z, boolean z2) {
        try {
            StringBuilder sb = new StringBuilder(str.length() + 8);
            if (!z) {
                sb.append(HttpRequestMultipart.LINE_FEED);
            }
            sb.append("--");
            sb.append(str);
            if (z2) {
                sb.append("--");
            }
            return AnonymousClass000.A0Q(HttpRequestMultipart.LINE_FEED, sb).getBytes(LogCatCollector.UTF_8_ENCODING);
        } catch (IOException e) {
            throw new RuntimeException("Unable to write multipart boundary", e);
        }
    }

    public static byte[] buildHeader(String str, String str2, TypedOutput typedOutput) {
        try {
            StringBuilder sb = new StringBuilder(128);
            sb.append("Content-Disposition: form-data; name=\"");
            sb.append(str);
            String strFileName = typedOutput.fileName();
            if (strFileName != null) {
                sb.append("\"; filename=\"");
                sb.append(strFileName);
            }
            sb.append("\"\r\nContent-Type: ");
            sb.append(typedOutput.mimeType());
            long length = typedOutput.length();
            if (length != -1) {
                sb.append("\r\nContent-Length: ");
                sb.append(length);
            }
            sb.append("\r\nContent-Transfer-Encoding: ");
            sb.append(str2);
            return AnonymousClass000.A0Q("\r\n\r\n", sb).getBytes(LogCatCollector.UTF_8_ENCODING);
        } catch (IOException e) {
            throw new RuntimeException("Unable to write multipart header", e);
        }
    }

    public void addPart(String str, TypedOutput typedOutput) {
        addPart(str, "binary", typedOutput);
    }

    public int getPartCount() {
        return this.mimeParts.size();
    }

    public List<byte[]> getParts() throws IOException {
        ArrayList arrayListA0z = C04780kz.A0z(this.mimeParts);
        for (MimePart mimePart : this.mimeParts) {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            mimePart.writeTo(byteArrayOutputStream);
            arrayListA0z.add(byteArrayOutputStream.toByteArray());
        }
        return arrayListA0z;
    }

    @Override // retrofit.mime.TypedOutput
    public String mimeType() {
        return AnonymousClass008.A06("multipart/form-data; boundary=", this.boundary);
    }

    @Override // retrofit.mime.TypedOutput
    public void writeTo(OutputStream outputStream) throws IOException {
        Iterator<MimePart> it = this.mimeParts.iterator();
        while (it.hasNext()) {
            it.next().writeTo(outputStream);
        }
        outputStream.write(this.footer);
    }

    public MultipartTypedOutput(String str) {
        this.mimeParts = new LinkedList();
        this.boundary = str;
        this.footer = buildBoundary(str, false, true);
        this.length = r0.length;
    }

    @Override // retrofit.mime.TypedOutput
    public long length() {
        return this.length;
    }

    public MultipartTypedOutput() {
        this(UUID.randomUUID().toString());
    }

    public void addPart(String str, String str2, TypedOutput typedOutput) {
        String str3;
        if (str != null) {
            if (str2 != null) {
                if (typedOutput != null) {
                    MimePart mimePart = new MimePart(str, str2, typedOutput, this.boundary, this.mimeParts.isEmpty());
                    this.mimeParts.add(mimePart);
                    long size = mimePart.size();
                    if (size == -1) {
                        this.length = -1L;
                        return;
                    }
                    long j = this.length;
                    if (j == -1) {
                        return;
                    }
                    this.length = j + size;
                    return;
                }
                str3 = "Part body must not be null.";
            } else {
                str3 = "Transfer encoding must not be null.";
            }
        } else {
            str3 = "Part name must not be null.";
        }
        throw AnonymousClass000.A0I(str3);
    }
}
