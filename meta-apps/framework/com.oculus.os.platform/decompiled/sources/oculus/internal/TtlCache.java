package oculus.internal;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.function.Function;

/* loaded from: classes.dex */
public class TtlCache<K, V> {
    private final ConcurrentHashMap<K, Object> mBarrier;
    private final HashMap<K, Ttl<V>> mCache;
    private final int mCapacity;
    private final ReentrantReadWriteLock mLock;
    private final long mTtlDurationNsec;

    public TtlCache(int i, long j) {
        this(i, j, TimeUnit.SECONDS);
    }

    public TtlCache(int i, long j, TimeUnit timeUnit) {
        this.mBarrier = new ConcurrentHashMap<>();
        this.mLock = new ReentrantReadWriteLock();
        this.mCapacity = i;
        this.mCache = new HashMap<>(i);
        this.mTtlDurationNsec = TimeUnit.NANOSECONDS.convert(j, timeUnit);
    }

    public V get(Object obj) {
        this.mLock.readLock().lock();
        try {
            Ttl<V> ttl = this.mCache.get(obj);
            if (ttl == null || ttl.valid()) {
                return ttl != null ? ttl.mValue : null;
            }
            this.mLock.readLock().unlock();
            this.mLock.writeLock().lock();
            try {
                this.mCache.remove(obj, ttl);
                return null;
            } finally {
                this.mLock.writeLock().unlock();
            }
        } finally {
            this.mLock.readLock().unlock();
        }
    }

    public V put(K k, V v) {
        Ttl<V> ttl = new Ttl<>(v, this.mTtlDurationNsec);
        this.mLock.writeLock().lock();
        try {
            Ttl<V> remove = this.mCache.remove(k);
            if (this.mCache.size() == this.mCapacity) {
                cleanLocked(1);
            }
            this.mCache.put(k, ttl);
            return (remove == null || !remove.valid()) ? null : remove.mValue;
        } finally {
            this.mLock.writeLock().unlock();
        }
    }

    public V computeIfAbsent(K k, Function<? super K, ? extends V> function) {
        while (true) {
            this.mLock.readLock().lock();
            try {
                Ttl<V> ttl = this.mCache.get(k);
                if (ttl != null && ttl.valid()) {
                    return ttl.mValue;
                }
                this.mLock.readLock().unlock();
                Object obj = new Object();
                Object putIfAbsent = this.mBarrier.putIfAbsent(k, obj);
                if (putIfAbsent == null) {
                    try {
                        if (!containsKey(k)) {
                            V apply = function.apply(k);
                            put(k, apply);
                            synchronized (obj) {
                                this.mBarrier.remove(k);
                                obj.notifyAll();
                            }
                            return apply;
                        }
                        synchronized (obj) {
                            this.mBarrier.remove(k);
                            obj.notifyAll();
                        }
                    } catch (Throwable th) {
                        synchronized (obj) {
                            this.mBarrier.remove(k);
                            obj.notifyAll();
                            throw th;
                        }
                    }
                } else {
                    synchronized (putIfAbsent) {
                        while (this.mBarrier.get(k) == putIfAbsent) {
                            try {
                                putIfAbsent.wait();
                            } catch (InterruptedException e) {
                                return null;
                            }
                        }
                    }
                }
            } finally {
                this.mLock.readLock().unlock();
            }
        }
    }

    public void clear() {
        this.mLock.writeLock().lock();
        try {
            this.mCache.clear();
        } finally {
            this.mLock.writeLock().unlock();
        }
    }

    public int size() {
        this.mLock.readLock().lock();
        try {
            return this.mCache.size();
        } finally {
            this.mLock.readLock().unlock();
        }
    }

    public boolean isEmpty() {
        this.mLock.readLock().lock();
        try {
            return this.mCache.isEmpty();
        } finally {
            this.mLock.readLock().unlock();
        }
    }

    public boolean containsKey(Object obj) {
        this.mLock.readLock().lock();
        try {
            Ttl<V> ttl = this.mCache.get(obj);
            this.mLock.readLock().unlock();
            if (ttl == null || ttl.valid()) {
                return ttl != null;
            }
            this.mLock.writeLock().lock();
            try {
                this.mCache.remove(obj, ttl);
                return false;
            } finally {
                this.mLock.writeLock().unlock();
            }
        } catch (Throwable th) {
            this.mLock.readLock().unlock();
            throw th;
        }
    }

    private void cleanLocked(int i) {
        Iterator<Map.Entry<K, Ttl<V>>> it = this.mCache.entrySet().iterator();
        long nanoTime = System.nanoTime();
        long j = Long.MAX_VALUE;
        K k = null;
        int i2 = 0;
        while (it.hasNext() && i2 < i) {
            Map.Entry<K, Ttl<V>> next = it.next();
            if (!next.getValue().validAfter(nanoTime)) {
                it.remove();
                i2++;
            } else if (next.getValue().mAccessNsec < j) {
                k = next.getKey();
                j = next.getValue().mAccessNsec;
            }
        }
        if (i2 < i) {
            this.mCache.remove(k);
        }
    }

    private static class Ttl<V> {
        long mAccessNsec = System.nanoTime();
        final long mExpiryNsec;
        final V mValue;

        Ttl(V v, long j) {
            this.mValue = v;
            this.mExpiryNsec = this.mAccessNsec + j;
        }

        boolean valid() {
            this.mAccessNsec = System.nanoTime();
            return this.mAccessNsec < this.mExpiryNsec;
        }

        boolean validAfter(long j) {
            return j < this.mExpiryNsec;
        }
    }
}
