package kotlin;

import java.io.Closeable;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.channels.FileLock;
import javax.annotation.Nullable;

/* renamed from: X.0kh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05850kh implements Closeable {
    public FileOutputStream A00;

    @Nullable
    public FileLock A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        try {
            FileLock fileLock = this.A01;
            if (fileLock != null) {
                fileLock.release();
            }
        } finally {
            this.A00.close();
        }
    }

    public C05850kh(File file, boolean z) throws IOException {
        FileLock fileLockTryLock;
        FileOutputStream fileOutputStream = new FileOutputStream(file);
        this.A00 = fileOutputStream;
        try {
            if (z) {
                try {
                    fileLockTryLock = fileOutputStream.getChannel().tryLock();
                } catch (IOException unused) {
                    fileLockTryLock = null;
                }
            } else {
                fileLockTryLock = fileOutputStream.getChannel().lock();
            }
            if (fileLockTryLock == null) {
            }
            this.A01 = fileLockTryLock;
        } finally {
            this.A00.close();
        }
    }
}
