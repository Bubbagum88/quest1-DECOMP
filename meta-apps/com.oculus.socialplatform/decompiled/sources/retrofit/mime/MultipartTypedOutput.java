package retrofit.mime;

import com.facebook.acra.util.HttpRequestMultipart;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.apache.commons.cli.HelpFormatter;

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

    public void addPart(String str, String str2, TypedOutput typedOutput) {
        String str3;
        if (str == null) {
            str3 = "Part name must not be null.";
        } else if (str2 == null) {
            str3 = "Transfer encoding must not be null.";
        } else {
            if (typedOutput != null) {
                MimePart mimePart = new MimePart(str, str2, typedOutput, this.boundary, this.mimeParts.isEmpty());
                this.mimeParts.add(mimePart);
                long size = mimePart.size();
                if (size == -1) {
                    this.length = -1L;
                    return;
                }
                long j = this.length;
                if (j != -1) {
                    this.length = j + size;
                    return;
                }
                return;
            }
            str3 = "Part body must not be null.";
        }
        throw AnonymousClass001.A0O(str3);
    }

    @Override // retrofit.mime.TypedOutput
    public String fileName() {
        return null;
    }

    public static byte[] buildBoundary(String str, boolean z, boolean z2) {
        try {
            StringBuilder A06 = AnonymousClass002.A06(str.length() + 8);
            if (!z) {
                A06.append(HttpRequestMultipart.LINE_FEED);
            }
            A06.append(HelpFormatter.DEFAULT_LONG_OPT_PREFIX);
            A06.append(str);
            if (z2) {
                A06.append(HelpFormatter.DEFAULT_LONG_OPT_PREFIX);
            }
            return AnonymousClass001.A0Z(HttpRequestMultipart.LINE_FEED, A06).getBytes("UTF-8");
        } catch (IOException e) {
            throw C1Ge.A0e("Unable to write multipart boundary", e);
        }
    }

    public static byte[] buildHeader(String str, String str2, TypedOutput typedOutput) {
        try {
            StringBuilder A06 = AnonymousClass002.A06(128);
            A06.append("Content-Disposition: form-data; name=\"");
            A06.append(str);
            String fileName = typedOutput.fileName();
            if (fileName != null) {
                A06.append("\"; filename=\"");
                A06.append(fileName);
            }
            A06.append("\"\r\nContent-Type: ");
            A06.append(typedOutput.mimeType());
            long length = typedOutput.length();
            if (length != -1) {
                A06.append("\r\nContent-Length: ");
                A06.append(length);
            }
            A06.append("\r\nContent-Transfer-Encoding: ");
            A06.append(str2);
            return AnonymousClass001.A0Z("\r\n\r\n", A06).getBytes("UTF-8");
        } catch (IOException e) {
            throw C1Ge.A0e("Unable to write multipart header", e);
        }
    }

    public int getPartCount() {
        return this.mimeParts.size();
    }

    public List<byte[]> getParts() throws IOException {
        ArrayList A0o = AnonymousClass001.A0o(this.mimeParts);
        for (MimePart mimePart : this.mimeParts) {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            mimePart.writeTo(byteArrayOutputStream);
            A0o.add(byteArrayOutputStream.toByteArray());
        }
        return A0o;
    }

    @Override // retrofit.mime.TypedOutput
    public long length() {
        return this.length;
    }

    @Override // retrofit.mime.TypedOutput
    public String mimeType() {
        return C03K.A05("multipart/form-data; boundary=", this.boundary);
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

    public MultipartTypedOutput() {
        this(C1Gc.A0p());
    }

    public void addPart(String str, TypedOutput typedOutput) {
        addPart(str, "binary", typedOutput);
    }
}
