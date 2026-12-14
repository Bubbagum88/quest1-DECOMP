package kotlin;

import java.io.Closeable;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.channels.FileLock;
import javax.annotation.Nullable;

/* renamed from: X.16h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C069816h implements Closeable {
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

    /* JADX WARN: Code restructure failed: missing block: B:5:0x001f, code lost:
    
        if (r1 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C069816h(java.io.File r3, boolean r4) throws java.io.IOException {
        /*
            r2 = this;
            r2.<init>()
            java.io.FileOutputStream r0 = new java.io.FileOutputStream
            r0.<init>(r3)
            r2.A00 = r0
            if (r4 == 0) goto L17
            java.nio.channels.FileChannel r0 = r0.getChannel()     // Catch: java.io.IOException -> L15 java.lang.Throwable -> L29
            java.nio.channels.FileLock r1 = r0.tryLock()     // Catch: java.io.IOException -> L15 java.lang.Throwable -> L29
            goto L1f
        L15:
            r1 = 0
            goto L21
        L17:
            java.nio.channels.FileChannel r0 = r0.getChannel()     // Catch: java.lang.Throwable -> L29
            java.nio.channels.FileLock r1 = r0.lock()     // Catch: java.lang.Throwable -> L29
        L1f:
            if (r1 != 0) goto L26
        L21:
            java.io.FileOutputStream r0 = r2.A00
            r0.close()
        L26:
            r2.A01 = r1
            return
        L29:
            r1 = move-exception
            java.io.FileOutputStream r0 = r2.A00
            r0.close()
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C069816h.<init>(java.io.File, boolean):void");
    }
}
