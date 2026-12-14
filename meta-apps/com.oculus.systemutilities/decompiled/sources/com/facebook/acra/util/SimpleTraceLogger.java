package com.facebook.acra.util;

import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;

/* loaded from: classes.dex */
public final class SimpleTraceLogger {
    public static int NO_LIMIT;
    private Queue<TraceLogLine> mTrace;
    protected final int mTraceCountLimit = 20;

    protected static class TraceLogLine {
        public final String toString() {
            Locale locale = Locale.US;
            throw null;
        }
    }

    public SimpleTraceLogger(int i) {
        clear();
    }

    public final synchronized String toString() {
        return toString(NO_LIMIT);
    }

    public final synchronized String toString(int i) {
        StringBuilder sb;
        sb = new StringBuilder();
        int i2 = 0;
        int max = i <= NO_LIMIT ? 0 : Math.max(this.mTrace.size() - i, 0);
        for (TraceLogLine traceLogLine : this.mTrace) {
            if (i2 >= max) {
                throw null;
            }
            i2++;
        }
        return sb.toString();
    }

    private synchronized void clear() {
        this.mTrace = new LinkedList();
    }
}
