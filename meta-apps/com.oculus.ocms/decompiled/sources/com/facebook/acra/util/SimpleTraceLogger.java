package com.facebook.acra.util;

import android.os.SystemClock;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;

/* loaded from: classes2.dex */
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
            Object[] objArrA1S = C04790l0.A1S();
            objArrA1S[0] = Long.valueOf(this.time);
            objArrA1S[1] = this.trace;
            return String.format(locale, "[%d] %s", objArrA1S);
        }

        public TraceLogLine(String str, long j) {
            this.trace = str;
            this.time = j;
        }
    }

    public synchronized void clear() {
        this.mTrace = new LinkedList();
    }

    public synchronized String toString(int i) {
        StringBuilder sbA0U;
        sbA0U = AnonymousClass000.A0U();
        int i2 = 0;
        int iMax = i <= NO_LIMIT ? 0 : Math.max(this.mTrace.size() - i, 0);
        for (TraceLogLine traceLogLine : this.mTrace) {
            if (i2 >= iMax) {
                sbA0U.append(traceLogLine.toString());
                sbA0U.append('\n');
            }
            i2++;
        }
        return sbA0U.toString();
    }

    public SimpleTraceLogger(int i) {
        this.mTraceCountLimit = i;
        clear();
    }

    public void append(String str, Object... objArr) {
        append(String.format(str, objArr));
    }

    public void append(String str) {
        synchronized (this) {
            if (this.mTraceCountLimit > NO_LIMIT && this.mTrace.size() == this.mTraceCountLimit) {
                this.mTrace.remove();
            }
            this.mTrace.offer(new TraceLogLine(str, SystemClock.uptimeMillis()));
        }
    }

    public synchronized String toString() {
        return toString(NO_LIMIT);
    }
}
