package com.facebook.soloader;

import android.util.Log;
import com.facebook.soloader.s;
import java.io.DataOutput;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;

/* loaded from: classes.dex */
final class t implements Runnable {
    final /* synthetic */ File a;
    final /* synthetic */ byte[] b;
    final /* synthetic */ s.b c;
    final /* synthetic */ File d;
    final /* synthetic */ k e;
    final /* synthetic */ s f;

    t(s sVar, File file, byte[] bArr, s.b bVar, File file2, k kVar) {
        this.f = sVar;
        this.a = file;
        this.b = bArr;
        this.c = bVar;
        this.d = file2;
        this.e = kVar;
    }

    /* JADX WARN: Finally extract failed */
    @Override // java.lang.Runnable
    public final void run() {
        try {
            try {
                Log.v("fb-UnpackingSoSource", "starting syncer worker");
                RandomAccessFile randomAccessFile = new RandomAccessFile(this.a, "rw");
                try {
                    randomAccessFile.write(this.b);
                    randomAccessFile.setLength(randomAccessFile.getFilePointer());
                    randomAccessFile.close();
                    randomAccessFile = new RandomAccessFile(new File(this.f.b, "dso_manifest"), "rw");
                    try {
                        this.c.a((DataOutput) randomAccessFile);
                        randomAccessFile.close();
                        SysUtil.b(this.f.b);
                        s.a(this.d, (byte) 1);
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
                Log.v("fb-UnpackingSoSource", "releasing dso store lock for " + this.f.b + " (from syncer thread)");
                this.e.close();
            }
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }
}
