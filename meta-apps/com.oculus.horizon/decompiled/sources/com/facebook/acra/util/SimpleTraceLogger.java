package com.facebook.acra.util;

import android.os.SystemClock;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public class SimpleTraceLogger {
    public static int NO_LIMIT = 0;
    public static final String TAG = "SimpleTraceLogger";
    public Queue<TraceLogLine> mTrace;
    public final int mTraceCountLimit;

    public static class TraceLogLine {
        public final long time;
        public final String trace;

        public String toString() {
            Locale locale = Locale.US;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = Long.valueOf(this.time);
            objArrA1Z[1] = this.trace;
            return String.format(locale, "[%d] %s", objArrA1Z);
        }

        public TraceLogLine(String str, long j) {
            this.trace = str;
            this.time = j;
        }
    }

    public void append(String str) {
        synchronized (this) {
            if (this.mTraceCountLimit > NO_LIMIT && this.mTrace.size() == this.mTraceCountLimit) {
                this.mTrace.remove();
            }
            this.mTrace.offer(new TraceLogLine(str, SystemClock.uptimeMillis()));
        }
    }

    public synchronized void clear() {
        this.mTrace = new LinkedList();
    }

    public synchronized String toString(int i) {
        StringBuilder sbA0b;
        sbA0b = AnonymousClass000.A0b();
        int i2 = 0;
        int iMax = i <= NO_LIMIT ? 0 : Math.max(this.mTrace.size() - i, 0);
        for (TraceLogLine traceLogLine : this.mTrace) {
            if (i2 >= iMax) {
                sbA0b.append(traceLogLine.toString());
                sbA0b.append('\n');
            }
            i2++;
        }
        return sbA0b.toString();
    }

    public SimpleTraceLogger(int i) {
        this.mTraceCountLimit = i;
        clear();
    }

    public void append(String str, Object... objArr) {
        append(String.format(str, objArr));
    }

    public synchronized String toString() {
        return toString(NO_LIMIT);
    }
}
