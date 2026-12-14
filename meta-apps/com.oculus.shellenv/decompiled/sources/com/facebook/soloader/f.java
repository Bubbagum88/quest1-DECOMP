package com.facebook.soloader;

import java.io.File;
import java.io.FileInputStream;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;

/* loaded from: classes.dex */
public final class f implements e {

    /* renamed from: a, reason: collision with root package name */
    private File f58a;
    private FileInputStream b;
    private FileChannel c;

    public f(File file) {
        this.f58a = file;
        a();
    }

    @Override // com.facebook.soloader.e
    public final int a(ByteBuffer byteBuffer, long j) {
        return this.c.read(byteBuffer, j);
    }

    public final void a() {
        this.b = new FileInputStream(this.f58a);
        this.c = this.b.getChannel();
    }

    @Override // java.nio.channels.Channel, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.b.close();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return this.c.isOpen();
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) {
        return this.c.read(byteBuffer);
    }

    @Override // java.nio.channels.WritableByteChannel
    public final int write(ByteBuffer byteBuffer) {
        return this.c.write(byteBuffer);
    }
}
