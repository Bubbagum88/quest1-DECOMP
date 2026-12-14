package com.facebook.soloader;

import java.io.Closeable;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.channels.FileLock;

/* loaded from: classes.dex */
public final class j implements Closeable {

    /* renamed from: a, reason: collision with root package name */
    private FileOutputStream f66a;
    private FileLock b;

    private j(File file, boolean z) {
        FileLock fileLock;
        this.f66a = new FileOutputStream(file);
        try {
            if (z) {
                try {
                    fileLock = this.f66a.getChannel().tryLock();
                } catch (IOException unused) {
                    fileLock = null;
                }
            } else {
                fileLock = this.f66a.getChannel().lock();
            }
            if (fileLock == null) {
            }
            this.b = fileLock;
        } finally {
            this.f66a.close();
        }
    }

    public static j a(File file) {
        return new j(file, false);
    }

    public static j b(File file) {
        j jVar = new j(file, true);
        if (jVar.b != null) {
            return jVar;
        }
        jVar.close();
        return null;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        try {
            if (this.b != null) {
                this.b.release();
            }
        } finally {
            this.f66a.close();
        }
    }
}
