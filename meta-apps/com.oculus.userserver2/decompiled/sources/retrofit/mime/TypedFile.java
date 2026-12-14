package retrofit.mime;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;

/* loaded from: classes2.dex */
public class TypedFile implements TypedOutput, TypedInput {
    public static final int BUFFER_SIZE = 4096;
    public final File file;
    public final String mimeType;

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof TypedFile) {
            return this.file.equals(((TypedFile) obj).file);
        }
        return false;
    }

    @Override // retrofit.mime.TypedOutput
    public String fileName() {
        return this.file.getName();
    }

    public int hashCode() {
        return this.file.hashCode();
    }

    @Override // retrofit.mime.TypedInput
    public InputStream in() throws IOException {
        return new FileInputStream(this.file);
    }

    @Override // retrofit.mime.TypedOutput
    public long length() {
        return this.file.length();
    }

    public String toString() {
        return C0Z.A05(this.file.getAbsolutePath(), " (", mimeType(), ")");
    }

    @Override // retrofit.mime.TypedOutput
    public void writeTo(OutputStream outputStream) throws IOException {
        byte[] bArr = new byte[4096];
        FileInputStream fileInputStream = new FileInputStream(this.file);
        while (true) {
            try {
                int read = fileInputStream.read(bArr);
                if (read == -1) {
                    return;
                } else {
                    outputStream.write(bArr, 0, read);
                }
            } finally {
                fileInputStream.close();
            }
        }
    }

    public TypedFile(String str, File file) {
        String str2;
        if (str == null) {
            str2 = "mimeType";
        } else {
            if (file != null) {
                this.mimeType = str;
                this.file = file;
                return;
            }
            str2 = "file";
        }
        throw AnonymousClass00.A0B(str2);
    }

    public void moveTo(TypedFile typedFile) throws IOException {
        String str;
        if (!mimeType().equals(typedFile.mimeType())) {
            str = "Type mismatch.";
        } else if (this.file.renameTo(typedFile.file)) {
            return;
        } else {
            str = "Rename failed!";
        }
        throw C0122Wf.A05(str);
    }

    public File file() {
        return this.file;
    }

    @Override // retrofit.mime.TypedOutput
    public String mimeType() {
        return this.mimeType;
    }
}
