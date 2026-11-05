package kotlin;

import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;

/* renamed from: X.1fE, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1fE {
    public final File A00;
    public final OutputStream A01;

    public C1fE(File file) throws IOException {
        File fileCreateTempFile = File.createTempFile("NanoHTTPD-", "", file);
        this.A00 = fileCreateTempFile;
        this.A01 = new FileOutputStream(fileCreateTempFile);
    }
}
