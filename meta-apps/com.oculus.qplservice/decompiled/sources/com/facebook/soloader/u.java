package com.facebook.soloader;

import com.facebook.soloader.t;
import java.io.DataOutput;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;

/* compiled from: UnpackingSoSource.java */
/* loaded from: classes.dex */
final class u implements Runnable {
    final /* synthetic */ File a;
    final /* synthetic */ byte[] b;
    final /* synthetic */ t.b c;
    final /* synthetic */ File d;
    final /* synthetic */ k e;
    final /* synthetic */ Boolean f;
    final /* synthetic */ t g;

    u(t tVar, File file, byte[] bArr, t.b bVar, File file2, k kVar, Boolean bool) {
        this.g = tVar;
        this.a = file;
        this.b = bArr;
        this.c = bVar;
        this.d = file2;
        this.e = kVar;
        this.f = bool;
    }

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        try {
            try {
                RandomAccessFile randomAccessFile = new RandomAccessFile(this.a, "rw");
                try {
                    randomAccessFile.write(this.b);
                    randomAccessFile.setLength(randomAccessFile.getFilePointer());
                    randomAccessFile.close();
                    randomAccessFile = new RandomAccessFile(new File(this.g.b, "dso_manifest"), "rw");
                    try {
                        this.c.a((DataOutput) randomAccessFile);
                        randomAccessFile.close();
                        SysUtil.b(this.g.b);
                        t.a(this.d, (byte) 1);
                    } finally {
                        try {
                            randomAccessFile.close();
                        } catch (Throwable unused) {
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            } finally {
                StringBuilder sb = new StringBuilder("releasing dso store lock for ");
                sb.append(this.g.b);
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
