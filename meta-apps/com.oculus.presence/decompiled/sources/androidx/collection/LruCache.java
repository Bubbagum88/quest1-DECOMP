package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.LinkedHashMap;
import java.util.Locale;
import java.util.Map;

/* loaded from: classes.dex */
public class LruCache {
    public int createCount;
    public int evictionCount;
    public int hitCount;
    public final LinkedHashMap map;
    public int maxSize;
    public int missCount;
    public int putCount;
    public int size;

    public Object create(Object obj) {
        return null;
    }

    public final synchronized int createCount() {
        return this.createCount;
    }

    public void entryRemoved(boolean z, Object obj, Object obj2, Object obj3) {
    }

    public final void evictAll() {
        trimToSize(-1);
    }

    public final synchronized int evictionCount() {
        return this.evictionCount;
    }

    public final synchronized int hitCount() {
        return this.hitCount;
    }

    public final synchronized int maxSize() {
        return this.maxSize;
    }

    public final synchronized int missCount() {
        return this.missCount;
    }

    public final synchronized int putCount() {
        return this.putCount;
    }

    public final synchronized int size() {
        return this.size;
    }

    public int sizeOf(Object obj, Object obj2) {
        return 1;
    }

    public final synchronized Map snapshot() {
        return new LinkedHashMap(this.map);
    }

    public final synchronized String toString() {
        int i;
        int i2;
        int i3;
        i = this.hitCount;
        i2 = this.missCount;
        i3 = i + i2;
        return String.format(Locale.US, "LruCache[maxSize=%d,hits=%d,misses=%d,hitRate=%d%%]", Integer.valueOf(this.maxSize), Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3 != 0 ? (i * 100) / i3 : 0));
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004d, code lost:
    
        throw X.AnonymousClass000.A0Z(X.AnonymousClass000.A0k(".sizeOf() is reporting inconsistent results!", X.AnonymousClass000.A0n(X.AnonymousClass000.A0i(r3))));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void trimToSize(int r4) {
        /*
            r3 = this;
        L0:
            monitor-enter(r3)
            int r2 = r3.size     // Catch: java.lang.Throwable -> L4e
            if (r2 < 0) goto L3b
            java.util.LinkedHashMap r1 = r3.map     // Catch: java.lang.Throwable -> L4e
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L4e
            if (r0 == 0) goto Lf
            if (r2 != 0) goto L3b
        Lf:
            if (r2 <= r4) goto L39
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L4e
            if (r0 != 0) goto L39
            java.util.Iterator r0 = X.AnonymousClass002.A0z(r1)     // Catch: java.lang.Throwable -> L4e
            java.util.Map$Entry r0 = X.AnonymousClass000.A17(r0)     // Catch: java.lang.Throwable -> L4e
            java.lang.Object r1 = r0.getKey()     // Catch: java.lang.Throwable -> L4e
            r0.getValue()     // Catch: java.lang.Throwable -> L4e
            java.util.LinkedHashMap r0 = r3.map     // Catch: java.lang.Throwable -> L4e
            r0.remove(r1)     // Catch: java.lang.Throwable -> L4e
            int r1 = r3.size     // Catch: java.lang.Throwable -> L4e
            r0 = 1
            int r1 = r1 - r0
            r3.size = r1     // Catch: java.lang.Throwable -> L4e
            int r0 = r3.evictionCount     // Catch: java.lang.Throwable -> L4e
            int r0 = r0 + 1
            r3.evictionCount = r0     // Catch: java.lang.Throwable -> L4e
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            goto L0
        L39:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            return
        L3b:
            java.lang.String r0 = X.AnonymousClass000.A0i(r3)     // Catch: java.lang.Throwable -> L4e
            java.lang.String r1 = ".sizeOf() is reporting inconsistent results!"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L4e
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)     // Catch: java.lang.Throwable -> L4e
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)     // Catch: java.lang.Throwable -> L4e
            throw r0     // Catch: java.lang.Throwable -> L4e
        L4e:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4e
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.collection.LruCache.trimToSize(int):void");
    }

    public final Object get(Object obj) {
        if (obj == null) {
            throw AnonymousClass001.A0l("key == null");
        }
        synchronized (this) {
            Object obj2 = this.map.get(obj);
            if (obj2 != null) {
                this.hitCount++;
                return obj2;
            }
            this.missCount++;
            return null;
        }
    }

    public final Object put(Object obj, Object obj2) {
        Object put;
        if (obj == null || obj2 == null) {
            throw AnonymousClass001.A0l("key == null || value == null");
        }
        synchronized (this) {
            this.putCount++;
            this.size++;
            put = this.map.put(obj, obj2);
            if (put != null) {
                this.size--;
            }
        }
        trimToSize(this.maxSize);
        return put;
    }

    public final Object remove(Object obj) {
        Object remove;
        if (obj == null) {
            throw AnonymousClass001.A0l("key == null");
        }
        synchronized (this) {
            remove = this.map.remove(obj);
            if (remove != null) {
                this.size--;
            }
        }
        return remove;
    }

    public void resize(int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0X("maxSize <= 0");
        }
        synchronized (this) {
            this.maxSize = i;
        }
        trimToSize(i);
    }

    public LruCache(int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0X("maxSize <= 0");
        }
        this.maxSize = i;
        this.map = new LinkedHashMap(0, 0.75f, true);
    }

    private int safeSizeOf(Object obj, Object obj2) {
        return 1;
    }
}
