package com.squareup.okhttp.internal;

import com.squareup.okhttp.internal.Util;
import com.squareup.okhttp.internal.io.FileSystem;
import java.io.Closeable;
import java.io.EOFException;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.concurrent.Executor;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass008;
import kotlin.C004409j;
import kotlin.C09i;
import kotlin.C09n;
import kotlin.C0YB;
import kotlin.C0YC;
import kotlin.C0YD;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public final class DiskLruCache implements Closeable {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public static final long ANY_SEQUENCE_NUMBER = -1;
    public static final String CLEAN = "CLEAN";
    public static final String DIRTY = "DIRTY";
    public static final String JOURNAL_FILE = "journal";
    public static final String JOURNAL_FILE_BACKUP = "journal.bkp";
    public static final String JOURNAL_FILE_TEMP = "journal.tmp";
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
    public InterfaceC01160Go journalWriter;
    public long maxSize;
    public int redundantOpCount;
    public final int valueCount;
    public static final Pattern LEGAL_KEY_PATTERN = Pattern.compile("[a-z0-9_-]{1,120}");
    public static final C0YD NULL_SINK = new C0YD() { // from class: com.squareup.okhttp.internal.DiskLruCache.4
        @Override // kotlin.C0YD, java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
        public void close() throws IOException {
        }

        @Override // kotlin.C0YD, java.io.Flushable
        public void flush() throws IOException {
        }

        @Override // kotlin.C0YD
        public C0YB timeout() {
            return C0YB.NONE;
        }

        @Override // kotlin.C0YD
        public void write(C09n c09n, long j) throws IOException {
            c09n.A6O(j);
        }
    };
    public long size = 0;
    public final LinkedHashMap<String, Entry> lruEntries = new LinkedHashMap<>(0, 0.75f, true);
    public long nextSequenceNumber = 0;
    public final Runnable cleanupRunnable = new Runnable() { // from class: com.squareup.okhttp.internal.DiskLruCache.1
        @Override // java.lang.Runnable
        public void run() {
            synchronized (DiskLruCache.this) {
                DiskLruCache diskLruCache = DiskLruCache.this;
                if (!(AnonymousClass000.A1B(diskLruCache.initialized ? 1 : 0) | diskLruCache.closed)) {
                    try {
                        diskLruCache.trimToSize();
                        DiskLruCache diskLruCache2 = DiskLruCache.this;
                        if (diskLruCache2.journalRebuildRequired()) {
                            diskLruCache2.rebuildJournal();
                            DiskLruCache.this.redundantOpCount = 0;
                        }
                    } catch (IOException e) {
                        throw new RuntimeException(e);
                    }
                }
            }
        }
    };

    public final class Editor {
        public boolean committed;
        public final Entry entry;
        public boolean hasErrors;
        public final boolean[] written;

        public Editor(Entry entry) {
            this.entry = entry;
            this.written = entry.readable ? null : new boolean[DiskLruCache.this.valueCount];
        }

        public void abort() throws IOException {
            synchronized (DiskLruCache.this) {
                DiskLruCache.this.completeEdit(this, false);
            }
        }

        public void abortUnlessCommitted() {
            synchronized (DiskLruCache.this) {
                if (!this.committed) {
                    try {
                        DiskLruCache.this.completeEdit(this, false);
                    } catch (IOException unused) {
                    }
                }
            }
        }

        public void commit() throws IOException {
            synchronized (DiskLruCache.this) {
                if (this.hasErrors) {
                    DiskLruCache.this.completeEdit(this, false);
                    DiskLruCache.this.removeEntry(this.entry);
                } else {
                    DiskLruCache.this.completeEdit(this, true);
                }
                this.committed = true;
            }
        }

        public C0YD newSink(int i) throws IOException {
            C0YD c0yd;
            synchronized (DiskLruCache.this) {
                Entry entry = this.entry;
                if (entry.currentEditor != this) {
                    throw new IllegalStateException();
                }
                if (!entry.readable) {
                    this.written[i] = true;
                }
                try {
                    c0yd = new FaultHidingSink(DiskLruCache.this.fileSystem.sink(entry.dirtyFiles[i])) { // from class: com.squareup.okhttp.internal.DiskLruCache.Editor.1
                        @Override // com.squareup.okhttp.internal.FaultHidingSink
                        public void onException(IOException iOException) {
                            synchronized (DiskLruCache.this) {
                                Editor.this.hasErrors = true;
                            }
                        }
                    };
                } catch (FileNotFoundException unused) {
                    c0yd = DiskLruCache.NULL_SINK;
                }
            }
            return c0yd;
        }

        public C0YC newSource(int i) throws IOException {
            synchronized (DiskLruCache.this) {
                Entry entry = this.entry;
                if (entry.currentEditor != this) {
                    throw new IllegalStateException();
                }
                if (!entry.readable) {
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

        /* JADX INFO: Access modifiers changed from: private */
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
            StringBuilder sbA0Y = AnonymousClass000.A0Y(str);
            sbA0Y.append('.');
            int length = sbA0Y.length();
            for (int i2 = 0; i2 < DiskLruCache.this.valueCount; i2++) {
                sbA0Y.append(i2);
                this.cleanFiles[i2] = new File(DiskLruCache.this.directory, sbA0Y.toString());
                sbA0Y.append(".tmp");
                this.dirtyFiles[i2] = new File(DiskLruCache.this.directory, sbA0Y.toString());
                sbA0Y.setLength(length);
            }
        }

        private IOException invalidLengths(String[] strArr) throws IOException {
            throw AnonymousClass000.A0D(AnonymousClass000.A0Q(Arrays.toString(strArr), AnonymousClass000.A0X("unexpected journal line: ")));
        }

        public Snapshot snapshot() throws IOException {
            if (!Thread.holdsLock(DiskLruCache.this)) {
                throw AnonymousClass000.A0E();
            }
            C0YC[] c0ycArr = new C0YC[DiskLruCache.this.valueCount];
            long[] jArr = (long[]) this.lengths.clone();
            int i = 0;
            while (true) {
                try {
                    DiskLruCache diskLruCache = DiskLruCache.this;
                    if (i >= diskLruCache.valueCount) {
                        return diskLruCache.new Snapshot(this.key, this.sequenceNumber, c0ycArr, jArr);
                    }
                    c0ycArr[i] = diskLruCache.fileSystem.source(this.cleanFiles[i]);
                    i++;
                } catch (FileNotFoundException unused) {
                    for (int i2 = 0; i2 < DiskLruCache.this.valueCount && c0ycArr[i2] != null; i2++) {
                        Util.closeQuietly(c0ycArr[i2]);
                    }
                    return null;
                }
            }
        }

        public void writeLengths(InterfaceC01160Go interfaceC01160Go) throws IOException {
            for (long j : this.lengths) {
                interfaceC01160Go.A75(32);
                interfaceC01160Go.A76(j);
            }
        }
    }

    public final class Snapshot implements Closeable {
        public final String key;
        public final long[] lengths;
        public final long sequenceNumber;
        public final C0YC[] sources;

        public Snapshot(String str, long j, C0YC[] c0ycArr, long[] jArr) {
            this.key = str;
            this.sequenceNumber = j;
            this.sources = c0ycArr;
            this.lengths = jArr;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            for (C0YC c0yc : this.sources) {
                Util.closeQuietly(c0yc);
            }
        }

        public Editor edit() throws IOException {
            return DiskLruCache.this.edit(this.key, this.sequenceNumber);
        }

        public long getLength(int i) {
            return this.lengths[i];
        }

        public C0YC getSource(int i) {
            return this.sources[i];
        }

        public String key() {
            return this.key;
        }
    }

    private synchronized void checkNotClosed() {
        if (isClosed()) {
            throw AnonymousClass000.A0H("cache is closed");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0031 A[Catch: all -> 0x00ee, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0025, B:17:0x002a, B:41:0x00e0, B:42:0x00ed, B:18:0x002d, B:20:0x0031, B:22:0x0037, B:24:0x003f, B:26:0x0062, B:25:0x005d, B:27:0x0065, B:29:0x0077, B:31:0x0097, B:33:0x00be, B:35:0x00cb, B:37:0x00d1, B:32:0x00a1, B:40:0x00da), top: B:46:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0077 A[Catch: all -> 0x00ee, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0025, B:17:0x002a, B:41:0x00e0, B:42:0x00ed, B:18:0x002d, B:20:0x0031, B:22:0x0037, B:24:0x003f, B:26:0x0062, B:25:0x005d, B:27:0x0065, B:29:0x0077, B:31:0x0097, B:33:0x00be, B:35:0x00cb, B:37:0x00d1, B:32:0x00a1, B:40:0x00da), top: B:46:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00a1 A[Catch: all -> 0x00ee, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0025, B:17:0x002a, B:41:0x00e0, B:42:0x00ed, B:18:0x002d, B:20:0x0031, B:22:0x0037, B:24:0x003f, B:26:0x0062, B:25:0x005d, B:27:0x0065, B:29:0x0077, B:31:0x0097, B:33:0x00be, B:35:0x00cb, B:37:0x00d1, B:32:0x00a1, B:40:0x00da), top: B:46:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00d1 A[Catch: all -> 0x00ee, TRY_LEAVE, TryCatch #0 {, blocks: (B:3:0x0001, B:7:0x000a, B:10:0x000f, B:12:0x0013, B:14:0x0019, B:16:0x0025, B:17:0x002a, B:41:0x00e0, B:42:0x00ed, B:18:0x002d, B:20:0x0031, B:22:0x0037, B:24:0x003f, B:26:0x0062, B:25:0x005d, B:27:0x0065, B:29:0x0077, B:31:0x0097, B:33:0x00be, B:35:0x00cb, B:37:0x00d1, B:32:0x00a1, B:40:0x00da), top: B:46:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void completeEdit(com.squareup.okhttp.internal.DiskLruCache.Editor r9, boolean r10) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 241
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.DiskLruCache.completeEdit(com.squareup.okhttp.internal.DiskLruCache$Editor, boolean):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void rebuildJournal() throws IOException {
        InterfaceC01160Go interfaceC01160Go = this.journalWriter;
        if (interfaceC01160Go != null) {
            interfaceC01160Go.close();
        }
        C004409j c004409j = new C004409j(this.fileSystem.sink(this.journalFileTmp));
        try {
            c004409j.A7B(MAGIC);
            c004409j.A75(10);
            c004409j.A7B(VERSION_1);
            c004409j.A75(10);
            c004409j.A76(this.appVersion);
            c004409j.A75(10);
            c004409j.A76(this.valueCount);
            c004409j.A75(10);
            c004409j.A75(10);
            for (Entry entry : this.lruEntries.values()) {
                if (entry.currentEditor != null) {
                    c004409j.A7B(DIRTY);
                    c004409j.A75(32);
                    c004409j.A7B(entry.key);
                } else {
                    c004409j.A7B(CLEAN);
                    c004409j.A75(32);
                    c004409j.A7B(entry.key);
                    entry.writeLengths(c004409j);
                }
                c004409j.A75(10);
            }
            c004409j.close();
            if (this.fileSystem.exists(this.journalFile)) {
                this.fileSystem.rename(this.journalFile, this.journalFileBackup);
            }
            this.fileSystem.rename(this.journalFileTmp, this.journalFile);
            this.fileSystem.delete(this.journalFileBackup);
            this.journalWriter = newJournalWriter();
            this.hasJournalErrors = false;
        } catch (Throwable th) {
            c004409j.close();
            throw th;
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

    public synchronized void evictAll() throws IOException {
        initialize();
        for (Entry entry : (Entry[]) this.lruEntries.values().toArray(new Entry[this.lruEntries.size()])) {
            removeEntry(entry);
        }
    }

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
        InterfaceC01160Go interfaceC01160Go = this.journalWriter;
        interfaceC01160Go.A7B(READ);
        interfaceC01160Go.A75(32);
        interfaceC01160Go.A7B(str);
        interfaceC01160Go.A75(10);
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
                    StringBuilder sbA0U = AnonymousClass000.A0U();
                    sbA0U.append("DiskLruCache ");
                    sbA0U.append(this.directory);
                    sbA0U.append(" is corrupt: ");
                    sbA0U.append(e.getMessage());
                    System.out.println(AnonymousClass000.A0Q(", removing", sbA0U));
                    delete();
                    this.closed = false;
                }
            } else {
                rebuildJournal();
                this.initialized = true;
            }
        }
    }

    public synchronized boolean isClosed() {
        return this.closed;
    }

    public synchronized boolean remove(String str) throws IOException {
        Entry entry;
        initialize();
        checkNotClosed();
        validateKey(str);
        entry = this.lruEntries.get(str);
        return entry == null ? false : removeEntry(entry);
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
        return new Iterator<Snapshot>() { // from class: com.squareup.okhttp.internal.DiskLruCache.3
            public final Iterator<Entry> delegate;
            public Snapshot nextSnapshot;
            public Snapshot removeSnapshot;

            {
                this.delegate = new ArrayList(DiskLruCache.this.lruEntries.values()).iterator();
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
                    throw AnonymousClass000.A0H("remove() before next()");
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

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // java.util.Iterator
            public Snapshot next() {
                if (!hasNext()) {
                    throw AnonymousClass000.A0i();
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
        throw AnonymousClass000.A0G(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean journalRebuildRequired() {
        int i = this.redundantOpCount;
        return i >= 2000 && i >= this.lruEntries.size();
    }

    private InterfaceC01160Go newJournalWriter() throws FileNotFoundException {
        return new C004409j(new FaultHidingSink(this.fileSystem.appendingSink(this.journalFile)) { // from class: com.squareup.okhttp.internal.DiskLruCache.2
            public static final /* synthetic */ boolean $assertionsDisabled = false;

            @Override // com.squareup.okhttp.internal.FaultHidingSink
            public void onException(IOException iOException) {
                DiskLruCache.this.hasJournalErrors = true;
            }
        });
    }

    private void processJournal() throws IOException {
        this.fileSystem.delete(this.journalFileTmp);
        Iterator<Entry> it = this.lruEntries.values().iterator();
        while (it.hasNext()) {
            Entry next = it.next();
            int i = 0;
            if (next.currentEditor != null) {
                next.currentEditor = null;
                while (i < this.valueCount) {
                    this.fileSystem.delete(next.cleanFiles[i]);
                    this.fileSystem.delete(next.dirtyFiles[i]);
                    i++;
                }
                it.remove();
            } else {
                while (i < this.valueCount) {
                    this.size += next.lengths[i];
                    i++;
                }
            }
        }
    }

    private void readJournal() throws IOException {
        C09i c09i = new C09i(this.fileSystem.source(this.journalFile));
        try {
            String strA5X = c09i.A5X();
            String strA5X2 = c09i.A5X();
            String strA5X3 = c09i.A5X();
            String strA5X4 = c09i.A5X();
            String strA5X5 = c09i.A5X();
            if (!MAGIC.equals(strA5X) || !VERSION_1.equals(strA5X2) || !Integer.toString(this.appVersion).equals(strA5X3) || !Integer.toString(this.valueCount).equals(strA5X4) || !"".equals(strA5X5)) {
                StringBuilder sbA0U = AnonymousClass000.A0U();
                AnonymousClass001.A00("unexpected journal header: [", strA5X, ", ", sbA0U);
                AnonymousClass001.A00(strA5X2, ", ", strA5X4, sbA0U);
                sbA0U.append(", ");
                sbA0U.append(strA5X5);
                throw AnonymousClass000.A0D(AnonymousClass000.A0Q("]", sbA0U));
            }
            int i = 0;
            while (true) {
                try {
                    readJournalLine(c09i.A5X());
                    i++;
                } catch (EOFException unused) {
                    this.redundantOpCount = i - this.lruEntries.size();
                    if (c09i.A2H()) {
                        this.journalWriter = newJournalWriter();
                    } else {
                        rebuildJournal();
                    }
                    Util.closeQuietly(c09i);
                    return;
                }
            }
        } catch (Throwable th) {
            Util.closeQuietly(c09i);
            throw th;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0063  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0079  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void readJournalLine(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            r1 = 32
            int r5 = r9.indexOf(r1)
            java.lang.String r7 = "unexpected journal line: "
            r6 = -1
            if (r5 == r6) goto L85
            int r0 = r5 + 1
            int r4 = r9.indexOf(r1, r0)
            if (r4 != r6) goto L28
            java.lang.String r1 = r9.substring(r0)
            r0 = 6
            if (r5 != r0) goto L2c
            java.lang.String r0 = "REMOVE"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L2c
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r8.lruEntries
            r0.remove(r1)
            return
        L28:
            java.lang.String r1 = r9.substring(r0, r4)
        L2c:
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r8.lruEntries
            java.lang.Object r3 = r0.get(r1)
            com.squareup.okhttp.internal.DiskLruCache$Entry r3 = (com.squareup.okhttp.internal.DiskLruCache.Entry) r3
            r2 = 0
            if (r3 != 0) goto L41
            com.squareup.okhttp.internal.DiskLruCache$Entry r3 = new com.squareup.okhttp.internal.DiskLruCache$Entry
            r3.<init>(r1)
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r8.lruEntries
            r0.put(r1, r3)
        L41:
            r1 = 5
            if (r4 == r6) goto L63
            if (r5 != r1) goto L75
            java.lang.String r0 = "CLEAN"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L75
            int r0 = r4 + 1
            java.lang.String r1 = r9.substring(r0)
            java.lang.String r0 = " "
            java.lang.String[] r1 = r1.split(r0)
            r0 = 1
            r3.readable = r0
            r3.currentEditor = r2
            com.squareup.okhttp.internal.DiskLruCache.Entry.access$1000(r3, r1)
            return
        L63:
            if (r5 != r1) goto L79
            java.lang.String r0 = "DIRTY"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L85
            com.squareup.okhttp.internal.DiskLruCache$Editor r0 = new com.squareup.okhttp.internal.DiskLruCache$Editor
            r0.<init>(r3)
            r3.currentEditor = r0
            return
        L75:
            if (r4 == r6) goto L63
            if (r4 != r6) goto L85
        L79:
            r0 = 4
            if (r5 != r0) goto L85
            java.lang.String r0 = "READ"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L85
            return
        L85:
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r7)
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r9, r0)
            java.io.IOException r0 = kotlin.AnonymousClass000.A0D(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.DiskLruCache.readJournalLine(java.lang.String):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean removeEntry(Entry entry) throws IOException {
        Editor editor = entry.currentEditor;
        if (editor != null) {
            editor.hasErrors = true;
        }
        for (int i = 0; i < this.valueCount; i++) {
            this.fileSystem.delete(entry.cleanFiles[i]);
            long j = this.size;
            long[] jArr = entry.lengths;
            this.size = j - jArr[i];
            jArr[i] = 0;
        }
        this.redundantOpCount++;
        InterfaceC01160Go interfaceC01160Go = this.journalWriter;
        interfaceC01160Go.A7B(REMOVE);
        interfaceC01160Go.A75(32);
        interfaceC01160Go.A7B(entry.key);
        interfaceC01160Go.A75(10);
        this.lruEntries.remove(entry.key);
        if (journalRebuildRequired()) {
            this.executor.execute(this.cleanupRunnable);
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void trimToSize() throws IOException {
        while (this.size > this.maxSize) {
            removeEntry(this.lruEntries.values().iterator().next());
        }
    }

    private void validateKey(String str) {
        if (!LEGAL_KEY_PATTERN.matcher(str).matches()) {
            throw AnonymousClass000.A0G(AnonymousClass008.A0C("keys must match regex [a-z0-9_-]{1,120}: \"", str, "\""));
        }
    }

    public Editor edit(String str) throws IOException {
        return edit(str, -1L);
    }

    public DiskLruCache(FileSystem fileSystem, File file, int i, int i2, long j, Executor executor) {
        this.fileSystem = fileSystem;
        this.directory = file;
        this.appVersion = i;
        this.journalFile = new File(file, JOURNAL_FILE);
        this.journalFileTmp = new File(file, JOURNAL_FILE_TEMP);
        this.journalFileBackup = new File(file, JOURNAL_FILE_BACKUP);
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

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0022, code lost:
    
        if (r3 != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized com.squareup.okhttp.internal.DiskLruCache.Editor edit(java.lang.String r6, long r7) throws java.io.IOException {
        /*
            r5 = this;
            monitor-enter(r5)
            r5.initialize()     // Catch: java.lang.Throwable -> L5b
            r5.checkNotClosed()     // Catch: java.lang.Throwable -> L5b
            r5.validateKey(r6)     // Catch: java.lang.Throwable -> L5b
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r5.lruEntries     // Catch: java.lang.Throwable -> L5b
            java.lang.Object r3 = r0.get(r6)     // Catch: java.lang.Throwable -> L5b
            com.squareup.okhttp.internal.DiskLruCache$Entry r3 = (com.squareup.okhttp.internal.DiskLruCache.Entry) r3     // Catch: java.lang.Throwable -> L5b
            r1 = -1
            r4 = 0
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 == 0) goto L22
            if (r3 == 0) goto L59
            long r1 = r3.sequenceNumber     // Catch: java.lang.Throwable -> L5b
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            if (r0 == 0) goto L24
            goto L59
        L22:
            if (r3 == 0) goto L29
        L24:
            com.squareup.okhttp.internal.DiskLruCache$Editor r0 = r3.currentEditor     // Catch: java.lang.Throwable -> L5b
            if (r0 == 0) goto L29
            goto L59
        L29:
            X.0Go r1 = r5.journalWriter     // Catch: java.lang.Throwable -> L5b
            java.lang.String r0 = "DIRTY"
            r1.A7B(r0)     // Catch: java.lang.Throwable -> L5b
            r0 = 32
            r1.A75(r0)     // Catch: java.lang.Throwable -> L5b
            r1.A7B(r6)     // Catch: java.lang.Throwable -> L5b
            r0 = 10
            r1.A75(r0)     // Catch: java.lang.Throwable -> L5b
            X.0Go r0 = r5.journalWriter     // Catch: java.lang.Throwable -> L5b
            r0.flush()     // Catch: java.lang.Throwable -> L5b
            boolean r0 = r5.hasJournalErrors     // Catch: java.lang.Throwable -> L5b
            if (r0 != 0) goto L59
            if (r3 != 0) goto L52
            com.squareup.okhttp.internal.DiskLruCache$Entry r3 = new com.squareup.okhttp.internal.DiskLruCache$Entry     // Catch: java.lang.Throwable -> L5b
            r3.<init>(r6)     // Catch: java.lang.Throwable -> L5b
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r5.lruEntries     // Catch: java.lang.Throwable -> L5b
            r0.put(r6, r3)     // Catch: java.lang.Throwable -> L5b
        L52:
            com.squareup.okhttp.internal.DiskLruCache$Editor r4 = new com.squareup.okhttp.internal.DiskLruCache$Editor     // Catch: java.lang.Throwable -> L5b
            r4.<init>(r3)     // Catch: java.lang.Throwable -> L5b
            r3.currentEditor = r4     // Catch: java.lang.Throwable -> L5b
        L59:
            monitor-exit(r5)
            return r4
        L5b:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.DiskLruCache.edit(java.lang.String, long):com.squareup.okhttp.internal.DiskLruCache$Editor");
    }
}
