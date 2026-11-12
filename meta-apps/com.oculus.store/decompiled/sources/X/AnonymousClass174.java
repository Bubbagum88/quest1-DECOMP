package X;

import java.io.File;
import java.io.IOException;
import java.util.UUID;

/* renamed from: X.174, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass174 extends AbstractC233316y<File> {
    public final C17M<File> A00;
    public final File A01;
    public final String A02;

    public AnonymousClass174(C232616r c232616r, C233216x c233216x, C17M c17m, C17V c17v, File file, int i) {
        super(c232616r, c233216x, c17v, i);
        this.A01 = file;
        this.A00 = c17m;
        this.A02 = UUID.randomUUID().toString();
    }

    public static C17Q A00(C17G c17g, AnonymousClass174 anonymousClass174, File file) throws IOException {
        File parentFile = file.getParentFile();
        if (parentFile == null || parentFile.isDirectory() || parentFile.mkdirs()) {
            return new C17Q(c17g, anonymousClass174, file);
        }
        StringBuilder sb = new StringBuilder("Unable to create parent directories for: ");
        sb.append(file);
        throw new IOException(sb.toString());
    }
}
