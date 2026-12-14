package oculus.internal.osutils;

import android.util.Log;
import java.io.PrintWriter;
import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes.dex */
public class EventHistory {
    private static final int DEFAULT_LOG_LEVEL = 4;
    private static final int DEFAULT_MAX_CHARS = 128;
    private LinkedList<Entry> mEvents;
    private int mLogLevel;
    private String mLogTag;
    private int mMaxChars;
    private int mMaxEntries;

    private class Entry {
        public String text;
        public double timestamp;

        public Entry(double d, String str) {
            this.timestamp = d;
            this.text = str;
        }

        public String toString(String str, double d) {
            return String.format("%s%.2fs (%.2fs ago) - %s", str, Double.valueOf(this.timestamp), Double.valueOf(d - this.timestamp), this.text);
        }
    }

    public EventHistory(int i, String str) {
        this(i, 128, str, 4);
    }

    public EventHistory(int i, String str, int i2) {
        this(i, 128, str, i2);
    }

    public EventHistory(int i, int i2, String str) {
        this(i, i2, str, 4);
    }

    public EventHistory(int i, int i2, String str, int i3) {
        this.mEvents = new LinkedList<>();
        this.mMaxEntries = i;
        this.mMaxChars = i2;
        this.mLogLevel = i3;
        this.mLogTag = str;
    }

    private static double now() {
        return System.nanoTime() / 1.0E9d;
    }

    public String appendEvent(String str) {
        Entry entry = new Entry(now(), str.substring(0, Math.min(this.mMaxChars, str.length())));
        synchronized (this.mEvents) {
            this.mEvents.addFirst(entry);
            if (this.mEvents.size() > this.mMaxEntries) {
                this.mEvents.removeLast();
            }
        }
        return entry.text;
    }

    public String logError(String str) {
        if (this.mLogLevel <= 6) {
            Log.e(this.mLogTag, str);
        }
        return appendEvent(str);
    }

    public String logWarn(String str) {
        if (this.mLogLevel <= 5) {
            Log.w(this.mLogTag, str);
        }
        return appendEvent(str);
    }

    public String logInfo(String str) {
        if (this.mLogLevel <= 4) {
            Log.i(this.mLogTag, str);
        }
        return appendEvent(str);
    }

    public String logDebug(String str) {
        if (this.mLogLevel <= 3) {
            Log.d(this.mLogTag, str);
        }
        return appendEvent(str);
    }

    public String logVerbose(String str) {
        if (this.mLogLevel <= 2) {
            Log.v(this.mLogTag, str);
        }
        return appendEvent(str);
    }

    public void dump(PrintWriter printWriter, String str) {
        double now = now();
        synchronized (this.mEvents) {
            Iterator<Entry> it = this.mEvents.iterator();
            while (it.hasNext()) {
                printWriter.println(it.next().toString(str, now));
            }
        }
    }
}
