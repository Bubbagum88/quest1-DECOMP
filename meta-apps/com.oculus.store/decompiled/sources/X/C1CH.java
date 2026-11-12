package X;

import java.io.File;
import java.nio.channels.FileChannel;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1CH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1CH {
    public static final Map<String, Lock> A03 = new HashMap();
    public FileChannel A00;
    public final File A01;
    public final Lock A02;

    public C1CH(File file, String str) {
        Lock lock;
        this.A01 = file != null ? new File(file, AbstractC10410d4.A0G(str, ".lck")) : null;
        Map<String, Lock> map = A03;
        synchronized (map) {
            Lock reentrantLock = map.get(str);
            if (reentrantLock == null) {
                reentrantLock = new ReentrantLock();
                map.put(str, reentrantLock);
            }
            lock = reentrantLock;
        }
        this.A02 = lock;
    }
}
