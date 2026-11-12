package X;

import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;

/* renamed from: X.17N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17N extends C17M<File>.BatchLock {
    public FileLock A00;
    public final File A01;
    public final FileChannel A02;
    public final /* synthetic */ C17P A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C17N(C17P c17p, File file) throws IOException {
        super(c17p, file);
        this.A03 = c17p;
        File parentFile = file.getParentFile();
        parentFile.getClass();
        if (!parentFile.isDirectory() && !file.getParentFile().mkdirs()) {
            throw AnonymousClass000.A0T(AnonymousClass003.A0c("Unable to create parent directories for: ", file));
        }
        File fileA0R = AnonymousClass000.A0R(file.getParentFile(), AbstractC10410d4.A0G(file.getName(), ".lock"));
        this.A01 = fileA0R;
        this.A02 = new RandomAccessFile(fileA0R, "rw").getChannel();
    }
}
