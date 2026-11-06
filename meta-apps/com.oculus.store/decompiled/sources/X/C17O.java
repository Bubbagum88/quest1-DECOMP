package X;

import android.content.Context;
import android.os.SystemClock;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.FileChannel;
import java.nio.channels.FileLock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.17O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17O implements AutoCloseable {
    public static final ReentrantLock A04 = new ReentrantLock();
    public final Exception A00;
    public final FileLock A01;
    public final Integer A02;
    public final FileChannel A03;

    public C17O(Exception exc, Integer num, FileChannel fileChannel, FileLock fileLock) {
        this.A01 = fileLock;
        this.A03 = fileChannel;
        this.A02 = num;
        this.A00 = exc;
    }

    public static C17O A00(Context context, boolean z) throws InterruptedException, IOException {
        FileChannel channel;
        A04.lock();
        FileChannel fileChannel = null;
        try {
            channel = new RandomAccessFile(new File(context.getFilesDir(), "deviceconfig_cache_v2.lock"), "rw").getChannel();
        } catch (Exception e) {
            e = e;
        }
        try {
            long jElapsedRealtime = SystemClock.elapsedRealtime() + 500;
            while (true) {
                FileLock fileLockTryLock = channel.tryLock(0L, Long.MAX_VALUE, z);
                if (fileLockTryLock != null) {
                    return new C17O(null, null, channel, fileLockTryLock);
                }
                if (SystemClock.elapsedRealtime() >= jElapsedRealtime) {
                    C18D.A0D("ConfigStorageCacheV2", "Could not acquire %s file lock within %dms", z ? "shared" : "exclusive", 500L);
                    channel.close();
                    return new C17O(null, C1VU.A00, null, null);
                }
                try {
                    Thread.sleep(5L);
                } catch (InterruptedException unused) {
                    Thread.currentThread().interrupt();
                    channel.close();
                    return new C17O(null, C1VU.A01, null, null);
                }
            }
        } catch (Exception e2) {
            e = e2;
            fileChannel = channel;
            C18D.A05("ConfigStorageCacheV2", "FileLock setup failed: %s", e);
            if (fileChannel != null) {
                try {
                    fileChannel.close();
                } catch (Exception unused2) {
                }
            }
            return new C17O(e, C1VU.A0C, null, null);
        }
    }

    public final String A01() {
        Integer num = this.A02;
        if (num == null) {
            return "lock acquired";
        }
        int iIntValue = num.intValue();
        return iIntValue != 0 ? iIntValue != 1 ? iIntValue != 2 ? "unknown failure" : "lock setup failed" : "interrupted while waiting" : AbstractC10410d4.A0M("timed out after ", "ms", 500L);
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        try {
            FileLock fileLock = this.A01;
            if (fileLock != null) {
                try {
                    fileLock.release();
                } catch (Exception e) {
                    C18D.A05("ConfigStorageCacheV2", "Failed to release file lock: %s", e);
                }
            }
            FileChannel fileChannel = this.A03;
            if (fileChannel != null) {
                try {
                    fileChannel.close();
                } catch (Exception e2) {
                    C18D.A05("ConfigStorageCacheV2", "Failed to close lock file channel: %s", e2);
                }
            }
        } finally {
            A04.unlock();
        }
    }
}
