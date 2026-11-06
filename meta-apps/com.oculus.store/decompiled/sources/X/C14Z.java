package X;

import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.FileChannel;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.14Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14Z {
    public static final C21220yL A00() {
        if (C21220yL.A06 == null) {
            synchronized (C21220yL.class) {
                if (C21220yL.A06 == null) {
                    C21220yL.A06 = new C21220yL();
                }
            }
        }
        C21220yL c21220yL = C21220yL.A06;
        C12060fs.A0O(c21220yL);
        return c21220yL;
    }

    public static final void A01(InterfaceC21240yN interfaceC21240yN, File file, int i) {
        C227914g c227914g = (C227914g) interfaceC21240yN;
        String strA0O = AbstractC10410d4.A0O(file.getAbsolutePath(), "/qpl_v2_", String.valueOf(i));
        ReentrantLock reentrantLock = c227914g.A04;
        reentrantLock.lock();
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(strA0O, "rw");
            try {
                reentrantLock.lock();
                try {
                    randomAccessFile.seek(0L);
                    randomAccessFile.writeInt(3);
                    randomAccessFile.writeInt(12016);
                    randomAccessFile.writeInt(-1);
                    randomAccessFile.writeInt(-1);
                    c227914g.A03 = randomAccessFile.getChannel().map(FileChannel.MapMode.READ_WRITE, 0L, 16L).asIntBuffer();
                    FileChannel channel = randomAccessFile.getChannel();
                    FileChannel.MapMode mapMode = FileChannel.MapMode.READ_WRITE;
                    c227914g.A01 = new C228014i(channel.map(mapMode, 16L, 12000L));
                    c227914g.A02 = new C227714e(randomAccessFile.getChannel().map(mapMode, 12016L, 6166L));
                } catch (IOException unused) {
                } catch (Throwable th) {
                    reentrantLock.unlock();
                    throw th;
                }
                reentrantLock.unlock();
                randomAccessFile.close();
            } finally {
            }
        } catch (Throwable unused2) {
        }
        reentrantLock.unlock();
    }
}
