package com.facebook.soloader;

import java.io.Closeable;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.channels.FileLock;
import javax.annotation.Nullable;

/* compiled from: FileLocker.java */
/* loaded from: classes.dex */
public final class k implements Closeable {
    private FileOutputStream a;

    @Nullable
    private FileLock b;

    public static k a(File file) {
        return new k(file, false);
    }

    @Nullable
    public static k b(File file) {
        k kVar = new k(file, true);
        if (kVar.b != null) {
            return kVar;
        }
        kVar.close();
        return null;
    }

    private k(File file, boolean z) {
        FileLock fileLock;
        this.a = new FileOutputStream(file);
        try {
            if (z) {
                try {
                    fileLock = this.a.getChannel().tryLock();
                } catch (IOException unused) {
                    fileLock = null;
                }
            } else {
                fileLock = this.a.getChannel().lock();
            }
            if (fileLock == null) {
            }
            this.b = fileLock;
        } finally {
            this.a.close();
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        try {
            if (this.b != null) {
                this.b.release();
            }
        } finally {
            this.a.close();
        }
    }
}
