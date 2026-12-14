package okhttp3.internal.cache;

import java.io.Closeable;
import java.io.File;
import java.io.Flushable;
import java.io.IOException;
import java.util.LinkedHashMap;
import java.util.concurrent.Executor;
import java.util.regex.Pattern;
import okhttp3.internal.io.FileSystem;
import okio.BufferedSink;

/* loaded from: classes.dex */
public abstract class DiskLruCache implements Closeable, Flushable {
    public static final Pattern LEGAL_KEY_PATTERN = Pattern.compile("[a-z0-9_-]{1,120}");
    public final Runnable cleanupRunnable;
    public boolean closed;
    public final Executor executor;
    public final FileSystem fileSystem;
    public boolean initialized;
    public BufferedSink journalWriter;
    public final LinkedHashMap<String, Entry> lruEntries;
    public long maxSize;
    public boolean mostRecentTrimFailed;
    public long nextSequenceNumber;
    public int redundantOpCount;
    public long size;
    public final int valueCount;

    public final class Editor {
        public boolean done;
        public final Entry entry;
        public final /* synthetic */ DiskLruCache this$0;
        public final boolean[] written;

        public abstract void abort() throws IOException;

        public abstract void detach();
    }

    public final class Entry {
        public final File[] cleanFiles;
        public Editor currentEditor;
        public final File[] dirtyFiles;
        public final String key;
        public final long[] lengths;
        public boolean readable;
        public long sequenceNumber;

        public abstract void writeLengths(BufferedSink bufferedSink) throws IOException;
    }

    private synchronized void checkNotClosed() {
        throw null;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract synchronized void close() throws IOException;

    public abstract synchronized void completeEdit(Editor editor, boolean z) throws IOException;

    @Override // java.io.Flushable
    public abstract synchronized void flush() throws IOException;

    public abstract synchronized boolean isClosed();

    public abstract boolean journalRebuildRequired();

    public abstract boolean removeEntry(Entry entry) throws IOException;

    public abstract void trimToSize() throws IOException;
}
