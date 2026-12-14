package kotlin.concurrent;

import X.AnonymousClass000;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import kotlin.jvm.functions.Function0;

/* loaded from: classes.dex */
public final class LocksKt {
    public static final Object read(ReentrantReadWriteLock reentrantReadWriteLock, Function0 function0) {
        AnonymousClass000.A1L(reentrantReadWriteLock, function0);
        ReentrantReadWriteLock.ReadLock readLock = reentrantReadWriteLock.readLock();
        readLock.lock();
        try {
            return function0.invoke();
        } finally {
            readLock.unlock();
        }
    }

    public static final Object withLock(Lock lock, Function0 function0) {
        AnonymousClass000.A1L(lock, function0);
        lock.lock();
        try {
            return function0.invoke();
        } finally {
            lock.unlock();
        }
    }

    public static final Object write(ReentrantReadWriteLock reentrantReadWriteLock, Function0 function0) {
        AnonymousClass000.A1L(reentrantReadWriteLock, function0);
        ReentrantReadWriteLock.ReadLock readLock = reentrantReadWriteLock.readLock();
        int i = 0;
        int readHoldCount = reentrantReadWriteLock.getWriteHoldCount() == 0 ? reentrantReadWriteLock.getReadHoldCount() : 0;
        for (int i2 = 0; i2 < readHoldCount; i2++) {
            readLock.unlock();
        }
        ReentrantReadWriteLock.WriteLock writeLock = reentrantReadWriteLock.writeLock();
        writeLock.lock();
        try {
            return function0.invoke();
        } finally {
            while (i < readHoldCount) {
                readLock.lock();
                i++;
            }
            writeLock.unlock();
        }
    }
}
