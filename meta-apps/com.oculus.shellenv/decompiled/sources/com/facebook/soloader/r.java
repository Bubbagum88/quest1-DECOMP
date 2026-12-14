package com.facebook.soloader;

import com.facebook.soloader.q;
import java.io.DataOutput;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;

/* loaded from: classes.dex */
final class r implements Runnable {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ File f73a;
    private /* synthetic */ byte[] b;
    private /* synthetic */ q.b c;
    private /* synthetic */ File d;
    private /* synthetic */ j e;
    private /* synthetic */ Boolean f;
    private /* synthetic */ q g;

    r(q qVar, File file, byte[] bArr, q.b bVar, File file2, j jVar, Boolean bool) {
        this.g = qVar;
        this.f73a = file;
        this.b = bArr;
        this.c = bVar;
        this.d = file2;
        this.e = jVar;
        this.f = bool;
    }

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        try {
            try {
                RandomAccessFile randomAccessFile = new RandomAccessFile(this.f73a, "rw");
                try {
                    randomAccessFile.write(this.b);
                    randomAccessFile.setLength(randomAccessFile.getFilePointer());
                    randomAccessFile.close();
                    RandomAccessFile randomAccessFile2 = new RandomAccessFile(new File(this.g.f57a, "dso_manifest"), "rw");
                    try {
                        this.c.a((DataOutput) randomAccessFile2);
                        randomAccessFile2.close();
                        SysUtil.b(this.g.f57a);
                        q.b(this.d, (byte) 1);
                    } catch (Throwable th) {
                        try {
                            randomAccessFile2.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (Throwable th2) {
                    try {
                        randomAccessFile.close();
                    } catch (Throwable unused2) {
                    }
                    throw th2;
                }
            } finally {
                StringBuilder sb = new StringBuilder("releasing dso store lock for ");
                sb.append(this.g.f57a);
                sb.append(" (from syncer thread)");
                this.e.close();
            }
        } catch (IOException e) {
            if (!this.f.booleanValue()) {
                throw new RuntimeException(e);
            }
        }
    }
}
