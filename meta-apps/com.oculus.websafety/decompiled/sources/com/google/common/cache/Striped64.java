package com.google.common.cache;

import java.util.Random;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;

/* loaded from: classes.dex */
abstract class Striped64 extends Number {
    volatile transient long base;
    volatile transient int busy;
    volatile transient Cell[] cells;
    static final ThreadLocal<int[]> threadHashCode = new ThreadLocal<>();
    static final Random rng = new Random();
    static final int NCPU = Runtime.getRuntime().availableProcessors();
    private static final AtomicLongFieldUpdater<Striped64> baseUpdater = AtomicLongFieldUpdater.newUpdater(Striped64.class, "base");
    private static final AtomicIntegerFieldUpdater<Striped64> busyUpdater = AtomicIntegerFieldUpdater.newUpdater(Striped64.class, "busy");

    abstract long fn(long j, long j2);

    static final class Cell {
        private static final AtomicLongFieldUpdater<Cell> valueUpdater = AtomicLongFieldUpdater.newUpdater(Cell.class, "value");
        volatile long value;

        Cell(long j) {
            this.value = j;
        }

        final boolean cas(long j, long j2) {
            return valueUpdater.compareAndSet(this, j, j2);
        }
    }

    Striped64() {
    }

    final boolean casBase(long j, long j2) {
        return baseUpdater.compareAndSet(this, j, j2);
    }

    final boolean casBusy() {
        return busyUpdater.compareAndSet(this, 0, 1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:96:0x008d, code lost:
    
        if (r16.cells != r9) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x008f, code lost:
    
        r8 = new com.google.common.cache.Striped64.Cell[r10 << 1];
        java.lang.System.arraycopy(r9, 0, r8, 0, r10);
        r16.cells = r8;
     */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00e4 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0022 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final void retryUpdate(long r17, int[] r19, boolean r20) {
        /*
            Method dump skipped, instructions count: 229
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.cache.Striped64.retryUpdate(long, int[], boolean):void");
    }
}
