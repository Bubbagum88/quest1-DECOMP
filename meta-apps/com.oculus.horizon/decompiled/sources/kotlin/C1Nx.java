package kotlin;

import com.facebook.fbuploader.Content;
import java.io.File;
import java.util.Map;

/* renamed from: X.1Nx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Nx {
    public long A00;
    public final File A01;
    public final String A02;
    public final Map<String, Content.DigestInfo> A03 = AnonymousClass000.A0l();

    public C1Nx(File file, String str) {
        this.A01 = file;
        file.getAbsolutePath();
        this.A00 = this.A01.length();
        this.A02 = str;
    }
}
