package retrofit.mime;

import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
public class TypedByteArray implements TypedOutput, TypedInput {
    public final byte[] bytes;
    public final String mimeType;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                TypedByteArray typedByteArray = (TypedByteArray) obj;
                if (!Arrays.equals(this.bytes, typedByteArray.bytes) || !this.mimeType.equals(typedByteArray.mimeType)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // retrofit.mime.TypedOutput
    public String fileName() {
        return null;
    }

    public int hashCode() {
        return C04790l0.A02(this.mimeType) + Arrays.hashCode(this.bytes);
    }

    @Override // retrofit.mime.TypedInput
    public InputStream in() throws IOException {
        return new ByteArrayInputStream(this.bytes);
    }

    @Override // retrofit.mime.TypedOutput
    public long length() {
        return this.bytes.length;
    }

    public String toString() {
        return AnonymousClass008.A0B("TypedByteArray[length=", "]", length());
    }

    @Override // retrofit.mime.TypedOutput
    public void writeTo(OutputStream outputStream) throws IOException {
        outputStream.write(this.bytes);
    }

    public TypedByteArray(String str, byte[] bArr) {
        str = str == null ? "application/unknown" : str;
        if (bArr == null) {
            throw AnonymousClass000.A0I("bytes");
        }
        this.mimeType = str;
        this.bytes = bArr;
    }

    public byte[] getBytes() {
        return this.bytes;
    }

    @Override // retrofit.mime.TypedOutput
    public String mimeType() {
        return this.mimeType;
    }
}
