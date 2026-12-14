package com.facebook.acra.util;

import android.os.SystemClock;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;
import kotlin.AnonymousClass00;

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
            return String.format(Locale.US, "[%d] %s", Long.valueOf(this.time), this.trace);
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
        StringBuilder A0K;
        A0K = AnonymousClass00.A0K();
        int i2 = 0;
        int max = i <= NO_LIMIT ? 0 : Math.max(this.mTrace.size() - i, 0);
        for (TraceLogLine traceLogLine : this.mTrace) {
            if (i2 >= max) {
                A0K.append(traceLogLine.toString());
                A0K.append('\n');
            }
            i2++;
        }
        return A0K.toString();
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
