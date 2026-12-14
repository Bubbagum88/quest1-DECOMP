package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;

@GwtCompatible
/* loaded from: classes.dex */
public final class Stopwatch {
    public long elapsedNanos;
    public boolean isRunning;
    public long startTick;
    public final Ticker ticker = Ticker.SYSTEM_TICKER;

    /* renamed from: com.google.common.base.Stopwatch$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$java$util$concurrent$TimeUnit;

        static {
            int[] iArr = new int[TimeUnit.values().length];
            $SwitchMap$java$util$concurrent$TimeUnit = iArr;
            try {
                iArr[TimeUnit.NANOSECONDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[TimeUnit.MICROSECONDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[TimeUnit.MILLISECONDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[TimeUnit.SECONDS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[TimeUnit.MINUTES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[TimeUnit.HOURS.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[TimeUnit.DAYS.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public static Stopwatch createStarted() {
        Stopwatch stopwatch = new Stopwatch();
        if (!(!stopwatch.isRunning)) {
            throw AnonymousClass001.A0N(String.valueOf("This stopwatch is already running."));
        }
        stopwatch.isRunning = true;
        stopwatch.startTick = System.nanoTime();
        return stopwatch;
    }

    public long elapsed(TimeUnit timeUnit) {
        return timeUnit.convert(this.isRunning ? (System.nanoTime() - this.startTick) + this.elapsedNanos : this.elapsedNanos, TimeUnit.NANOSECONDS);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004d, code lost:
    
        if (r6.convert(r3, r5) > 0) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r9 = this;
            boolean r0 = r9.isRunning
            if (r0 == 0) goto L7b
            long r3 = java.lang.System.nanoTime()
            long r0 = r9.startTick
            long r3 = r3 - r0
            long r0 = r9.elapsedNanos
            long r3 = r3 + r0
        Le:
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.DAYS
            java.util.concurrent.TimeUnit r5 = java.util.concurrent.TimeUnit.NANOSECONDS
            long r1 = r6.convert(r3, r5)
            r7 = 0
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L4f
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.HOURS
            long r1 = r6.convert(r3, r5)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L4f
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.MINUTES
            long r1 = r6.convert(r3, r5)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L4f
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.SECONDS
            long r1 = r6.convert(r3, r5)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L4f
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.MILLISECONDS
            long r1 = r6.convert(r3, r5)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 > 0) goto L4f
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.MICROSECONDS
            long r1 = r6.convert(r3, r5)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            r7 = r5
            if (r0 <= 0) goto L50
        L4f:
            r7 = r6
        L50:
            double r0 = (double) r3
            r2 = 1
            long r4 = r5.convert(r2, r7)
            double r2 = (double) r4
            double r0 = r0 / r2
            java.util.Locale r2 = java.util.Locale.ROOT
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "%.4g"
            java.lang.String r3 = java.lang.String.format(r2, r0, r1)
            java.lang.String r2 = " "
            int[] r1 = com.google.common.base.Stopwatch.AnonymousClass1.$SwitchMap$java$util$concurrent$TimeUnit
            int r0 = r7.ordinal()
            r0 = r1[r0]
            switch(r0) {
                case 1: goto L90;
                case 2: goto L8d;
                case 3: goto L8a;
                case 4: goto L87;
                case 5: goto L84;
                case 6: goto L81;
                case 7: goto L7e;
                default: goto L76;
            }
        L76:
            java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
            throw r0
        L7b:
            long r3 = r9.elapsedNanos
            goto Le
        L7e:
            java.lang.String r0 = "d"
            goto L92
        L81:
            java.lang.String r0 = "h"
            goto L92
        L84:
            java.lang.String r0 = "min"
            goto L92
        L87:
            java.lang.String r0 = "s"
            goto L92
        L8a:
            java.lang.String r0 = "ms"
            goto L92
        L8d:
            java.lang.String r0 = "μs"
            goto L92
        L90:
            java.lang.String r0 = "ns"
        L92:
            java.lang.String r0 = kotlin.C03K.A0C(r3, r2, r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.base.Stopwatch.toString():java.lang.String");
    }

    @CanIgnoreReturnValue
    public Stopwatch stop() {
        long nanoTime = System.nanoTime();
        if (!this.isRunning) {
            throw AnonymousClass001.A0N(String.valueOf("This stopwatch is already stopped."));
        }
        this.isRunning = false;
        this.elapsedNanos += nanoTime - this.startTick;
        return this;
    }
}
