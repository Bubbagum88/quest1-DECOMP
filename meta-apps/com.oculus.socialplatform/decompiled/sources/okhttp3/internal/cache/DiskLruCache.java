package okhttp3.internal.cache;

import java.io.Closeable;
import java.io.EOFException;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.Flushable;
import java.io.IOException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.concurrent.Executor;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import okhttp3.internal.Util;
import okhttp3.internal.io.FileSystem;
import okhttp3.internal.platform.Platform;
import okio.BufferedSink;
import okio.Okio;
import okio.RealBufferedSink;
import okio.RealBufferedSource;
import okio.Sink;
import okio.Source;

/* loaded from: classes.dex */
public final class DiskLruCache implements Closeable, Flushable {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final long ANY_SEQUENCE_NUMBER = -1;
    public static final String CLEAN = "CLEAN";
    public static final String DIRTY = "DIRTY";
    public static final String JOURNAL_FILE = "journal";
    public static final String JOURNAL_FILE_BACKUP = "journal.bkp";
    public static final String JOURNAL_FILE_TEMP = "journal.tmp";
    public static final Pattern LEGAL_KEY_PATTERN = Pattern.compile("[a-z0-9_-]{1,120}");
    public static final String MAGIC = "libcore.io.DiskLruCache";
    public static final String READ = "READ";
    public static final String REMOVE = "REMOVE";
    public static final String VERSION_1 = "1";
    public final int appVersion;
    public boolean closed;
    public final File directory;
    public final Executor executor;
    public final FileSystem fileSystem;
    public boolean hasJournalErrors;
    public boolean initialized;
    public final File journalFile;
    public final File journalFileBackup;
    public final File journalFileTmp;
    public BufferedSink journalWriter;
    public long maxSize;
    public boolean mostRecentRebuildFailed;
    public boolean mostRecentTrimFailed;
    public int redundantOpCount;
    public final int valueCount;
    public long size = 0;
    public final LinkedHashMap<String, Entry> lruEntries = new LinkedHashMap<>(0, 0.75f, true);
    public long nextSequenceNumber = 0;
    public final Runnable cleanupRunnable = new Runnable() { // from class: okhttp3.internal.cache.DiskLruCache.1
        @Override // java.lang.Runnable
        public void run() {
            synchronized (DiskLruCache.this) {
                DiskLruCache diskLruCache = DiskLruCache.this;
                if (!(AnonymousClass001.A1P(diskLruCache.initialized ? 1 : 0) | diskLruCache.closed)) {
                    try {
                        diskLruCache.trimToSize();
                    } catch (IOException unused) {
                        DiskLruCache.this.mostRecentTrimFailed = true;
                    }
                    try {
                        DiskLruCache diskLruCache2 = DiskLruCache.this;
                        if (diskLruCache2.journalRebuildRequired()) {
                            diskLruCache2.rebuildJournal();
                            DiskLruCache.this.redundantOpCount = 0;
                        }
                    } catch (IOException unused2) {
                        DiskLruCache diskLruCache3 = DiskLruCache.this;
                        diskLruCache3.mostRecentRebuildFailed = true;
                        diskLruCache3.journalWriter = new RealBufferedSink(new Okio.AnonymousClass3());
                    }
                }
            }
        }
    };

    public final class Editor {
        public boolean done;
        public final Entry entry;
        public final boolean[] written;

        public Editor(Entry entry) {
            this.entry = entry;
            this.written = entry.readable ? null : new boolean[DiskLruCache.this.valueCount];
        }

        public void abort() throws IOException {
            synchronized (DiskLruCache.this) {
                if (this.done) {
                    throw AnonymousClass002.A03();
                }
                if (this.entry.currentEditor == this) {
                    DiskLruCache.this.completeEdit(this, false);
                }
                this.done = true;
            }
        }

        public void abortUnlessCommitted() {
            synchronized (DiskLruCache.this) {
                if (!this.done && this.entry.currentEditor == this) {
                    try {
                        DiskLruCache.this.completeEdit(this, false);
                    } catch (IOException unused) {
                    }
                }
            }
        }

        public void commit() throws IOException {
            synchronized (DiskLruCache.this) {
                if (this.done) {
                    throw AnonymousClass002.A03();
                }
                if (this.entry.currentEditor == this) {
                    DiskLruCache.this.completeEdit(this, true);
                }
                this.done = true;
            }
        }

        public void detach() {
            if (this.entry.currentEditor != this) {
                return;
            }
            int i = 0;
            while (true) {
                DiskLruCache diskLruCache = DiskLruCache.this;
                if (i >= diskLruCache.valueCount) {
                    this.entry.currentEditor = null;
                    return;
                } else {
                    try {
                        diskLruCache.fileSystem.delete(this.entry.dirtyFiles[i]);
                    } catch (IOException unused) {
                    }
                    i++;
                }
            }
        }

        public Sink newSink(int i) {
            Okio.AnonymousClass3 anonymousClass3;
            synchronized (DiskLruCache.this) {
                if (this.done) {
                    throw AnonymousClass002.A03();
                }
                Entry entry = this.entry;
                if (entry.currentEditor != this) {
                    anonymousClass3 = new Okio.AnonymousClass3();
                } else {
                    if (!entry.readable) {
                        this.written[i] = true;
                    }
                    try {
                        return new FaultHidingSink(DiskLruCache.this.fileSystem.sink(entry.dirtyFiles[i])) { // from class: okhttp3.internal.cache.DiskLruCache.Editor.1
                            @Override // okhttp3.internal.cache.FaultHidingSink
                            public void onException(IOException iOException) {
                                synchronized (DiskLruCache.this) {
                                    Editor.this.detach();
                                }
                            }
                        };
                    } catch (FileNotFoundException unused) {
                        anonymousClass3 = new Okio.AnonymousClass3();
                    }
                }
                return anonymousClass3;
            }
        }

        public Source newSource(int i) {
            synchronized (DiskLruCache.this) {
                if (this.done) {
                    throw AnonymousClass002.A03();
                }
                Entry entry = this.entry;
                if (!entry.readable || entry.currentEditor != this) {
                    return null;
                }
                try {
                    return DiskLruCache.this.fileSystem.source(entry.cleanFiles[i]);
                } catch (FileNotFoundException unused) {
                    return null;
                }
            }
        }
    }

    public final class Entry {
        public final File[] cleanFiles;
        public Editor currentEditor;
        public final File[] dirtyFiles;
        public final String key;
        public final long[] lengths;
        public boolean readable;
        public long sequenceNumber;

        public void setLengths(String[] strArr) throws IOException {
            int length = strArr.length;
            if (length != DiskLruCache.this.valueCount) {
                invalidLengths(strArr);
                throw null;
            }
            for (int i = 0; i < length; i++) {
                try {
                    this.lengths[i] = Long.parseLong(strArr[i]);
                } catch (NumberFormatException unused) {
                    invalidLengths(strArr);
                    throw null;
                }
            }
        }

        public Entry(String str) {
            this.key = str;
            int i = DiskLruCache.this.valueCount;
            this.lengths = new long[i];
            this.cleanFiles = new File[i];
            this.dirtyFiles = new File[i];
            StringBuilder A0j = AnonymousClass001.A0j(str);
            A0j.append('.');
            int length = A0j.length();
            for (int i2 = 0; i2 < DiskLruCache.this.valueCount; i2++) {
                A0j.append(i2);
                this.cleanFiles[i2] = AnonymousClass002.A01(DiskLruCache.this.directory, A0j.toString());
                A0j.append(".tmp");
                this.dirtyFiles[i2] = AnonymousClass002.A01(DiskLruCache.this.directory, A0j.toString());
                A0j.setLength(length);
            }
        }

        private IOException invalidLengths(String[] strArr) throws IOException {
            throw AnonymousClass001.A0J(AnonymousClass001.A0Z(Arrays.toString(strArr), AnonymousClass001.A0i("unexpected journal line: ")));
        }

        public Snapshot snapshot() {
            if (!Thread.holdsLock(DiskLruCache.this)) {
                throw AnonymousClass001.A0K();
            }
            Source[] sourceArr = new Source[DiskLruCache.this.valueCount];
            long[] jArr = (long[]) this.lengths.clone();
            int i = 0;
            int i2 = 0;
            while (true) {
                try {
                    DiskLruCache diskLruCache = DiskLruCache.this;
                    if (i2 >= diskLruCache.valueCount) {
                        return diskLruCache.new Snapshot(this.key, this.sequenceNumber, sourceArr, jArr);
                    }
                    sourceArr[i2] = diskLruCache.fileSystem.source(this.cleanFiles[i2]);
                    i2++;
                } catch (FileNotFoundException unused) {
                    while (true) {
                        DiskLruCache diskLruCache2 = DiskLruCache.this;
                        if (i >= diskLruCache2.valueCount || sourceArr[i] == null) {
                            try {
                                diskLruCache2.removeEntry(this);
                                return null;
                            } catch (IOException unused2) {
                                return null;
                            }
                        }
                        Util.closeQuietly(sourceArr[i]);
                        i++;
                    }
                }
            }
        }

        public void writeLengths(BufferedSink bufferedSink) throws IOException {
            for (long j : this.lengths) {
                bufferedSink.writeByte(32).writeDecimalLong(j);
            }
        }
    }

    public final class Snapshot implements Closeable {
        public final String key;
        public final long[] lengths;
        public final long sequenceNumber;
        public final Source[] sources;

        public Snapshot(String str, long j, Source[] sourceArr, long[] jArr) {
            this.key = str;
            this.sequenceNumber = j;
            this.sources = sourceArr;
            this.lengths = jArr;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            for (Source source : this.sources) {
                Util.closeQuietly(source);
            }
        }

        public Editor edit() throws IOException {
            return DiskLruCache.this.edit(this.key, this.sequenceNumber);
        }

        public long getLength(int i) {
            return this.lengths[i];
        }

        public Source getSource(int i) {
            return this.sources[i];
        }

        public String key() {
            return this.key;
        }
    }

    private synchronized void checkNotClosed() {
        if (isClosed()) {
            throw AnonymousClass001.A0N("cache is closed");
        }
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public synchronized void close() throws IOException {
        if (this.initialized && !this.closed) {
            for (Entry entry : (Entry[]) this.lruEntries.values().toArray(new Entry[this.lruEntries.size()])) {
                if (entry.currentEditor != null) {
                    entry.currentEditor.abort();
                }
            }
            trimToSize();
            this.journalWriter.close();
            this.journalWriter = null;
        }
        this.closed = true;
    }

    public synchronized void completeEdit(Editor editor, boolean z) throws IOException {
        Entry entry = editor.entry;
        if (entry.currentEditor != editor) {
            throw AnonymousClass002.A03();
        }
        if (z && !entry.readable) {
            for (int i = 0; i < this.valueCount; i++) {
                if (!editor.written[i]) {
                    editor.abort();
                    throw AnonymousClass001.A0N(C03K.A03("Newly created entry didn't create value for index ", i));
                }
                if (!this.fileSystem.exists(entry.dirtyFiles[i])) {
                    editor.abort();
                    break;
                }
            }
        }
        for (int i2 = 0; i2 < this.valueCount; i2++) {
            File file = entry.dirtyFiles[i2];
            if (!z) {
                this.fileSystem.delete(file);
            } else if (this.fileSystem.exists(file)) {
                File file2 = entry.cleanFiles[i2];
                this.fileSystem.rename(file, file2);
                long j = entry.lengths[i2];
                long size = this.fileSystem.size(file2);
                entry.lengths[i2] = size;
                this.size = (this.size - j) + size;
            }
        }
        this.redundantOpCount++;
        entry.currentEditor = null;
        if (entry.readable || z) {
            entry.readable = true;
            AnonymousClass001.A1I("CLEAN", this.journalWriter, 32);
            this.journalWriter.writeUtf8(entry.key);
            entry.writeLengths(this.journalWriter);
            this.journalWriter.writeByte(10);
            if (z) {
                long j2 = this.nextSequenceNumber;
                this.nextSequenceNumber = 1 + j2;
                entry.sequenceNumber = j2;
            }
        } else {
            this.lruEntries.remove(entry.key);
            AnonymousClass001.A1I("REMOVE", this.journalWriter, 32);
            this.journalWriter.writeUtf8(entry.key);
            this.journalWriter.writeByte(10);
        }
        this.journalWriter.flush();
        if (this.size > this.maxSize || journalRebuildRequired()) {
            this.executor.execute(this.cleanupRunnable);
        }
    }

    public synchronized void evictAll() throws IOException {
        initialize();
        for (Entry entry : (Entry[]) this.lruEntries.values().toArray(new Entry[this.lruEntries.size()])) {
            removeEntry(entry);
        }
        this.mostRecentTrimFailed = false;
    }

    @Override // java.io.Flushable
    public synchronized void flush() throws IOException {
        if (this.initialized) {
            checkNotClosed();
            trimToSize();
            this.journalWriter.flush();
        }
    }

    public synchronized Snapshot get(String str) throws IOException {
        Snapshot snapshot;
        initialize();
        checkNotClosed();
        validateKey(str);
        Entry entry = this.lruEntries.get(str);
        if (entry == null || !entry.readable || (snapshot = entry.snapshot()) == null) {
            return null;
        }
        this.redundantOpCount++;
        this.journalWriter.writeUtf8("READ").writeByte(32).writeUtf8(str).writeByte(10);
        if (journalRebuildRequired()) {
            this.executor.execute(this.cleanupRunnable);
        }
        return snapshot;
    }

    public synchronized long getMaxSize() {
        return this.maxSize;
    }

    public synchronized void initialize() throws IOException {
        if (!this.initialized) {
            if (this.fileSystem.exists(this.journalFileBackup)) {
                if (this.fileSystem.exists(this.journalFile)) {
                    this.fileSystem.delete(this.journalFileBackup);
                } else {
                    this.fileSystem.rename(this.journalFileBackup, this.journalFile);
                }
            }
            if (this.fileSystem.exists(this.journalFile)) {
                try {
                    readJournal();
                    processJournal();
                    this.initialized = true;
                } catch (IOException e) {
                    Platform platform = Platform.PLATFORM;
                    StringBuilder A0g = AnonymousClass001.A0g();
                    A0g.append("DiskLruCache ");
                    A0g.append(this.directory);
                    A0g.append(" is corrupt: ");
                    A0g.append(e.getMessage());
                    platform.log(5, AnonymousClass001.A0Z(", removing", A0g), e);
                    try {
                        delete();
                    } finally {
                        this.closed = false;
                    }
                }
            }
            rebuildJournal();
            this.initialized = true;
        }
    }

    public synchronized boolean isClosed() {
        return this.closed;
    }

    public synchronized void rebuildJournal() throws IOException {
        BufferedSink bufferedSink = this.journalWriter;
        if (bufferedSink != null) {
            bufferedSink.close();
        }
        RealBufferedSink realBufferedSink = new RealBufferedSink(this.fileSystem.sink(this.journalFileTmp));
        try {
            realBufferedSink.writeUtf8("libcore.io.DiskLruCache").writeByte(10);
            AnonymousClass001.A1I("1", realBufferedSink, 10);
            realBufferedSink.writeDecimalLong(this.appVersion).writeByte(10);
            realBufferedSink.writeDecimalLong(this.valueCount).writeByte(10);
            realBufferedSink.writeByte(10);
            Iterator A0s = AnonymousClass001.A0s(this.lruEntries);
            while (A0s.hasNext()) {
                Entry entry = (Entry) A0s.next();
                if (entry.currentEditor != null) {
                    AnonymousClass001.A1I("DIRTY", realBufferedSink, 32);
                    realBufferedSink.writeUtf8(entry.key);
                } else {
                    AnonymousClass001.A1I("CLEAN", realBufferedSink, 32);
                    realBufferedSink.writeUtf8(entry.key);
                    entry.writeLengths(realBufferedSink);
                }
                realBufferedSink.writeByte(10);
            }
            realBufferedSink.close();
            if (this.fileSystem.exists(this.journalFile)) {
                this.fileSystem.rename(this.journalFile, this.journalFileBackup);
            }
            this.fileSystem.rename(this.journalFileTmp, this.journalFile);
            this.fileSystem.delete(this.journalFileBackup);
            this.journalWriter = newJournalWriter();
            this.hasJournalErrors = false;
            this.mostRecentRebuildFailed = false;
        } catch (Throwable th) {
            realBufferedSink.close();
            throw th;
        }
    }

    public synchronized boolean remove(String str) throws IOException {
        initialize();
        checkNotClosed();
        validateKey(str);
        Entry entry = this.lruEntries.get(str);
        if (entry == null) {
            return false;
        }
        boolean removeEntry = removeEntry(entry);
        if (removeEntry && this.size <= this.maxSize) {
            this.mostRecentTrimFailed = false;
        }
        return removeEntry;
    }

    public synchronized void setMaxSize(long j) {
        this.maxSize = j;
        if (this.initialized) {
            this.executor.execute(this.cleanupRunnable);
        }
    }

    public synchronized long size() throws IOException {
        initialize();
        return this.size;
    }

    public synchronized Iterator<Snapshot> snapshots() throws IOException {
        initialize();
        return new Iterator<Snapshot>() { // from class: okhttp3.internal.cache.DiskLruCache.3
            public final Iterator<Entry> delegate;
            public Snapshot nextSnapshot;
            public Snapshot removeSnapshot;

            {
                this.delegate = AnonymousClass002.A07(DiskLruCache.this.lruEntries.values()).iterator();
            }

            @Override // java.util.Iterator
            public boolean hasNext() {
                if (this.nextSnapshot != null) {
                    return true;
                }
                synchronized (DiskLruCache.this) {
                    if (!DiskLruCache.this.closed) {
                        while (this.delegate.hasNext()) {
                            Snapshot snapshot = this.delegate.next().snapshot();
                            if (snapshot != null) {
                                this.nextSnapshot = snapshot;
                                return true;
                            }
                        }
                    }
                    return false;
                }
            }

            @Override // java.util.Iterator
            public void remove() {
                Snapshot snapshot = this.removeSnapshot;
                if (snapshot == null) {
                    throw AnonymousClass001.A0N("remove() before next()");
                }
                try {
                    DiskLruCache.this.remove(snapshot.key);
                } catch (IOException unused) {
                } catch (Throwable th) {
                    this.removeSnapshot = null;
                    throw th;
                }
                this.removeSnapshot = null;
            }

            @Override // java.util.Iterator
            public Snapshot next() {
                if (!hasNext()) {
                    throw AnonymousClass002.A08();
                }
                Snapshot snapshot = this.nextSnapshot;
                this.removeSnapshot = snapshot;
                this.nextSnapshot = null;
                return snapshot;
            }
        };
    }

    public static DiskLruCache create(FileSystem fileSystem, File file, int i, int i2, long j) {
        String str;
        if (j <= 0) {
            str = "maxSize <= 0";
        } else {
            if (i2 > 0) {
                return new DiskLruCache(fileSystem, file, i, i2, j, new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new Util.AnonymousClass1("OkHttp DiskLruCache", true)));
            }
            str = "valueCount <= 0";
        }
        throw AnonymousClass001.A0M(str);
    }

    private BufferedSink newJournalWriter() throws FileNotFoundException {
        return new RealBufferedSink(new FaultHidingSink(this.fileSystem.appendingSink(this.journalFile)) { // from class: okhttp3.internal.cache.DiskLruCache.2
            public static final /* synthetic */ boolean $assertionsDisabled = false;

            @Override // okhttp3.internal.cache.FaultHidingSink
            public void onException(IOException iOException) {
                DiskLruCache.this.hasJournalErrors = true;
            }
        });
    }

    private void processJournal() throws IOException {
        this.fileSystem.delete(this.journalFileTmp);
        Iterator A0s = AnonymousClass001.A0s(this.lruEntries);
        while (A0s.hasNext()) {
            Entry entry = (Entry) A0s.next();
            int i = 0;
            if (entry.currentEditor != null) {
                entry.currentEditor = null;
                while (i < this.valueCount) {
                    this.fileSystem.delete(entry.cleanFiles[i]);
                    this.fileSystem.delete(entry.dirtyFiles[i]);
                    i++;
                }
                A0s.remove();
            } else {
                while (i < this.valueCount) {
                    this.size += entry.lengths[i];
                    i++;
                }
            }
        }
    }

    private void readJournal() throws IOException {
        RealBufferedSource realBufferedSource = new RealBufferedSource(this.fileSystem.source(this.journalFile));
        try {
            String readUtf8LineStrict = realBufferedSource.readUtf8LineStrict();
            String readUtf8LineStrict2 = realBufferedSource.readUtf8LineStrict();
            String readUtf8LineStrict3 = realBufferedSource.readUtf8LineStrict();
            String readUtf8LineStrict4 = realBufferedSource.readUtf8LineStrict();
            String readUtf8LineStrict5 = realBufferedSource.readUtf8LineStrict();
            if (!"libcore.io.DiskLruCache".equals(readUtf8LineStrict) || !"1".equals(readUtf8LineStrict2) || !Integer.toString(this.appVersion).equals(readUtf8LineStrict3) || !Integer.toString(this.valueCount).equals(readUtf8LineStrict4) || !"".equals(readUtf8LineStrict5)) {
                StringBuilder A0g = AnonymousClass001.A0g();
                AnonymousClass001.A1E("unexpected journal header: [", readUtf8LineStrict, ", ", A0g);
                AnonymousClass001.A1E(readUtf8LineStrict2, ", ", readUtf8LineStrict4, A0g);
                A0g.append(", ");
                A0g.append(readUtf8LineStrict5);
                throw AnonymousClass001.A0J(AnonymousClass001.A0Z("]", A0g));
            }
            int i = 0;
            while (true) {
                try {
                    readJournalLine(realBufferedSource.readUtf8LineStrict());
                    i++;
                } catch (EOFException unused) {
                    this.redundantOpCount = i - this.lruEntries.size();
                    if (realBufferedSource.exhausted()) {
                        this.journalWriter = newJournalWriter();
                    } else {
                        rebuildJournal();
                    }
                    Util.closeQuietly(realBufferedSource);
                    return;
                }
            }
        } catch (Throwable th) {
            Util.closeQuietly(realBufferedSource);
            throw th;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0077, code lost:
    
        if (r4 == (-1)) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void readJournalLine(java.lang.String r8) throws java.io.IOException {
        /*
            r7 = this;
            r1 = 32
            int r2 = r8.indexOf(r1)
            java.lang.String r6 = "unexpected journal line: "
            r5 = -1
            if (r2 == r5) goto L85
            int r0 = r2 + 1
            int r4 = r8.indexOf(r1, r0)
            if (r4 != r5) goto L28
            java.lang.String r1 = r8.substring(r0)
            r0 = 6
            if (r2 != r0) goto L2c
            java.lang.String r0 = "REMOVE"
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L2c
            java.util.LinkedHashMap<java.lang.String, okhttp3.internal.cache.DiskLruCache$Entry> r0 = r7.lruEntries
            r0.remove(r1)
            return
        L28:
            java.lang.String r1 = r8.substring(r0, r4)
        L2c:
            java.util.LinkedHashMap<java.lang.String, okhttp3.internal.cache.DiskLruCache$Entry> r0 = r7.lruEntries
            java.lang.Object r3 = r0.get(r1)
            okhttp3.internal.cache.DiskLruCache$Entry r3 = (okhttp3.internal.cache.DiskLruCache.Entry) r3
            if (r3 != 0) goto L40
            okhttp3.internal.cache.DiskLruCache$Entry r3 = new okhttp3.internal.cache.DiskLruCache$Entry
            r3.<init>(r1)
            java.util.LinkedHashMap<java.lang.String, okhttp3.internal.cache.DiskLruCache$Entry> r0 = r7.lruEntries
            r0.put(r1, r3)
        L40:
            r1 = 5
            if (r4 == r5) goto L63
            if (r2 != r1) goto L75
            java.lang.String r0 = "CLEAN"
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L75
            r2 = 1
            int r0 = r4 + 1
            java.lang.String r1 = r8.substring(r0)
            java.lang.String r0 = " "
            java.lang.String[] r1 = r1.split(r0)
            r3.readable = r2
            r0 = 0
            r3.currentEditor = r0
            r3.setLengths(r1)
            return
        L63:
            if (r2 != r1) goto L79
            java.lang.String r0 = "DIRTY"
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L85
            okhttp3.internal.cache.DiskLruCache$Editor r0 = new okhttp3.internal.cache.DiskLruCache$Editor
            r0.<init>(r3)
            r3.currentEditor = r0
            return
        L75:
            if (r4 == r5) goto L63
            if (r4 != r5) goto L85
        L79:
            r0 = 4
            if (r2 != r0) goto L85
            java.lang.String r0 = "READ"
            boolean r0 = r8.startsWith(r0)
            if (r0 == 0) goto L85
            return
        L85:
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r6)
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r8, r0)
            java.io.IOException r0 = kotlin.AnonymousClass001.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.DiskLruCache.readJournalLine(java.lang.String):void");
    }

    private void validateKey(String str) {
        if (!LEGAL_KEY_PATTERN.matcher(str).matches()) {
            throw AnonymousClass001.A0M(C03K.A0C("keys must match regex [a-z0-9_-]{1,120}: \"", str, "\""));
        }
    }

    public Editor edit(String str) throws IOException {
        return edit(str, -1L);
    }

    public boolean journalRebuildRequired() {
        int i = this.redundantOpCount;
        return i >= 2000 && i >= this.lruEntries.size();
    }

    public boolean removeEntry(Entry entry) throws IOException {
        Editor editor = entry.currentEditor;
        if (editor != null) {
            editor.detach();
        }
        for (int i = 0; i < this.valueCount; i++) {
            this.fileSystem.delete(entry.cleanFiles[i]);
            long j = this.size;
            long[] jArr = entry.lengths;
            this.size = j - jArr[i];
            jArr[i] = 0;
        }
        this.redundantOpCount++;
        this.journalWriter.writeUtf8("REMOVE").writeByte(32).writeUtf8(entry.key).writeByte(10);
        this.lruEntries.remove(entry.key);
        if (journalRebuildRequired()) {
            this.executor.execute(this.cleanupRunnable);
        }
        return true;
    }

    public void trimToSize() throws IOException {
        while (this.size > this.maxSize) {
            removeEntry((Entry) AnonymousClass001.A0s(this.lruEntries).next());
        }
        this.mostRecentTrimFailed = false;
    }

    public DiskLruCache(FileSystem fileSystem, File file, int i, int i2, long j, Executor executor) {
        this.fileSystem = fileSystem;
        this.directory = file;
        this.appVersion = i;
        this.journalFile = AnonymousClass002.A01(file, "journal");
        this.journalFileTmp = AnonymousClass002.A01(file, "journal.tmp");
        this.journalFileBackup = AnonymousClass002.A01(file, "journal.bkp");
        this.valueCount = i2;
        this.maxSize = j;
        this.executor = executor;
    }

    public void delete() throws IOException {
        close();
        this.fileSystem.deleteContents(this.directory);
    }

    public File getDirectory() {
        return this.directory;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0022, code lost:
    
        if (r3 != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized okhttp3.internal.cache.DiskLruCache.Editor edit(java.lang.String r7, long r8) throws java.io.IOException {
        /*
            r6 = this;
            monitor-enter(r6)
            r6.initialize()     // Catch: java.lang.Throwable -> L6e
            r6.checkNotClosed()     // Catch: java.lang.Throwable -> L6e
            r6.validateKey(r7)     // Catch: java.lang.Throwable -> L6e
            java.util.LinkedHashMap<java.lang.String, okhttp3.internal.cache.DiskLruCache$Entry> r0 = r6.lruEntries     // Catch: java.lang.Throwable -> L6e
            java.lang.Object r3 = r0.get(r7)     // Catch: java.lang.Throwable -> L6e
            okhttp3.internal.cache.DiskLruCache$Entry r3 = (okhttp3.internal.cache.DiskLruCache.Entry) r3     // Catch: java.lang.Throwable -> L6e
            r4 = -1
            r2 = 0
            int r0 = (r8 > r4 ? 1 : (r8 == r4 ? 0 : -1))
            if (r0 == 0) goto L22
            if (r3 == 0) goto L6c
            long r0 = r3.sequenceNumber     // Catch: java.lang.Throwable -> L6e
            int r4 = (r0 > r8 ? 1 : (r0 == r8 ? 0 : -1))
            if (r4 == 0) goto L24
            goto L6c
        L22:
            if (r3 == 0) goto L29
        L24:
            okhttp3.internal.cache.DiskLruCache$Editor r0 = r3.currentEditor     // Catch: java.lang.Throwable -> L6e
            if (r0 == 0) goto L29
            goto L6c
        L29:
            boolean r0 = r6.mostRecentTrimFailed     // Catch: java.lang.Throwable -> L6e
            if (r0 != 0) goto L65
            boolean r0 = r6.mostRecentRebuildFailed     // Catch: java.lang.Throwable -> L6e
            if (r0 != 0) goto L65
            okio.BufferedSink r1 = r6.journalWriter     // Catch: java.lang.Throwable -> L6e
            java.lang.String r0 = "DIRTY"
            okio.BufferedSink r1 = r1.writeUtf8(r0)     // Catch: java.lang.Throwable -> L6e
            r0 = 32
            okio.BufferedSink r0 = r1.writeByte(r0)     // Catch: java.lang.Throwable -> L6e
            okio.BufferedSink r1 = r0.writeUtf8(r7)     // Catch: java.lang.Throwable -> L6e
            r0 = 10
            r1.writeByte(r0)     // Catch: java.lang.Throwable -> L6e
            okio.BufferedSink r0 = r6.journalWriter     // Catch: java.lang.Throwable -> L6e
            r0.flush()     // Catch: java.lang.Throwable -> L6e
            boolean r0 = r6.hasJournalErrors     // Catch: java.lang.Throwable -> L6e
            if (r0 != 0) goto L6c
            if (r3 != 0) goto L5d
            okhttp3.internal.cache.DiskLruCache$Entry r3 = new okhttp3.internal.cache.DiskLruCache$Entry     // Catch: java.lang.Throwable -> L6e
            r3.<init>(r7)     // Catch: java.lang.Throwable -> L6e
            java.util.LinkedHashMap<java.lang.String, okhttp3.internal.cache.DiskLruCache$Entry> r0 = r6.lruEntries     // Catch: java.lang.Throwable -> L6e
            r0.put(r7, r3)     // Catch: java.lang.Throwable -> L6e
        L5d:
            okhttp3.internal.cache.DiskLruCache$Editor r2 = new okhttp3.internal.cache.DiskLruCache$Editor     // Catch: java.lang.Throwable -> L6e
            r2.<init>(r3)     // Catch: java.lang.Throwable -> L6e
            r3.currentEditor = r2     // Catch: java.lang.Throwable -> L6e
            goto L6c
        L65:
            java.util.concurrent.Executor r1 = r6.executor     // Catch: java.lang.Throwable -> L6e
            java.lang.Runnable r0 = r6.cleanupRunnable     // Catch: java.lang.Throwable -> L6e
            r1.execute(r0)     // Catch: java.lang.Throwable -> L6e
        L6c:
            monitor-exit(r6)
            return r2
        L6e:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.cache.DiskLruCache.edit(java.lang.String, long):okhttp3.internal.cache.DiskLruCache$Editor");
    }
}
