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
import java.util.NoSuchElementException;
import java.util.concurrent.Executor;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0Z;
import kotlin.InterfaceC0124Wq;
import kotlin.Xf;
import kotlin.YA;
import kotlin.ZG;
import kotlin.aP;
import kotlin.aQ;
import kotlin.aT;

/* loaded from: classes2.dex */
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
    public Xf journalWriter;
    public long maxSize;
    public int redundantOpCount;
    public final int valueCount;
    public static final Pattern LEGAL_KEY_PATTERN = Pattern.compile("[a-z0-9_-]{1,120}");
    public static final YA NULL_SINK = new YA() { // from class: com.squareup.okhttp.internal.DiskLruCache.4
        @Override // kotlin.YA, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
        }

        @Override // kotlin.YA, java.io.Flushable
        public void flush() throws IOException {
        }

        @Override // kotlin.YA
        public ZG timeout() {
            return ZG.NONE;
        }

        @Override // kotlin.YA
        public void write(aP aPVar, long j) throws IOException {
            aPVar.A2w(j);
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
                if (!((diskLruCache.initialized ? false : true) | diskLruCache.closed)) {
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

        public YA newSink(int i) throws IOException {
            YA ya;
            synchronized (DiskLruCache.this) {
                Entry entry = this.entry;
                if (entry.currentEditor != this) {
                    throw new IllegalStateException();
                }
                if (!entry.readable) {
                    this.written[i] = true;
                }
                try {
                    ya = new FaultHidingSink(DiskLruCache.this.fileSystem.sink(entry.dirtyFiles[i])) { // from class: com.squareup.okhttp.internal.DiskLruCache.Editor.1
                        @Override // com.squareup.okhttp.internal.FaultHidingSink
                        public void onException(IOException iOException) {
                            synchronized (DiskLruCache.this) {
                                Editor.this.hasErrors = true;
                            }
                        }
                    };
                } catch (FileNotFoundException unused) {
                    ya = DiskLruCache.NULL_SINK;
                }
            }
            return ya;
        }

        public InterfaceC0124Wq newSource(int i) throws IOException {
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
            StringBuilder A0N = AnonymousClass00.A0N(str);
            A0N.append('.');
            int length = A0N.length();
            for (int i2 = 0; i2 < DiskLruCache.this.valueCount; i2++) {
                A0N.append(i2);
                this.cleanFiles[i2] = new File(DiskLruCache.this.directory, A0N.toString());
                A0N.append(".tmp");
                this.dirtyFiles[i2] = new File(DiskLruCache.this.directory, A0N.toString());
                A0N.setLength(length);
            }
        }

        private IOException invalidLengths(String[] strArr) throws IOException {
            throw C0122Wf.A05(C0Z.A02("unexpected journal line: ", Arrays.toString(strArr)));
        }

        public Snapshot snapshot() {
            if (!Thread.holdsLock(DiskLruCache.this)) {
                throw C0122Wf.A06();
            }
            InterfaceC0124Wq[] interfaceC0124WqArr = new InterfaceC0124Wq[DiskLruCache.this.valueCount];
            long[] jArr = (long[]) this.lengths.clone();
            int i = 0;
            while (true) {
                try {
                    DiskLruCache diskLruCache = DiskLruCache.this;
                    if (i >= diskLruCache.valueCount) {
                        return diskLruCache.new Snapshot(this.key, this.sequenceNumber, interfaceC0124WqArr, jArr);
                    }
                    interfaceC0124WqArr[i] = diskLruCache.fileSystem.source(this.cleanFiles[i]);
                    i++;
                } catch (FileNotFoundException unused) {
                    for (int i2 = 0; i2 < DiskLruCache.this.valueCount && interfaceC0124WqArr[i2] != null; i2++) {
                        Util.closeQuietly(interfaceC0124WqArr[i2]);
                    }
                    return null;
                }
            }
        }

        public void writeLengths(Xf xf) throws IOException {
            for (long j : this.lengths) {
                xf.A39(32);
                xf.A3A(j);
            }
        }
    }

    public final class Snapshot implements Closeable {
        public final String key;
        public final long[] lengths;
        public final long sequenceNumber;
        public final InterfaceC0124Wq[] sources;

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            for (InterfaceC0124Wq interfaceC0124Wq : this.sources) {
                Util.closeQuietly(interfaceC0124Wq);
            }
        }

        public Editor edit() throws IOException {
            return DiskLruCache.this.edit(this.key, this.sequenceNumber);
        }

        public long getLength(int i) {
            return this.lengths[i];
        }

        public InterfaceC0124Wq getSource(int i) {
            return this.sources[i];
        }

        public String key() {
            return this.key;
        }

        public Snapshot(String str, long j, InterfaceC0124Wq[] interfaceC0124WqArr, long[] jArr) {
            this.key = str;
            this.sequenceNumber = j;
            this.sources = interfaceC0124WqArr;
            this.lengths = jArr;
        }
    }

    private synchronized void checkNotClosed() {
        if (isClosed()) {
            throw AnonymousClass00.A0A("cache is closed");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void completeEdit(Editor editor, boolean z) throws IOException {
        Entry entry = editor.entry;
        if (entry.currentEditor != editor) {
            throw new IllegalStateException();
        }
        if (z && !entry.readable) {
            for (int i = 0; i < this.valueCount; i++) {
                if (!editor.written[i]) {
                    editor.abort();
                    throw AnonymousClass00.A0A(C0Z.A01("Newly created entry didn't create value for index ", i));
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
            Xf xf = this.journalWriter;
            xf.A3F(CLEAN);
            xf.A39(32);
            this.journalWriter.A3F(entry.key);
            entry.writeLengths(this.journalWriter);
            this.journalWriter.A39(10);
            if (z) {
                long j2 = this.nextSequenceNumber;
                this.nextSequenceNumber = 1 + j2;
                entry.sequenceNumber = j2;
            }
        } else {
            this.lruEntries.remove(entry.key);
            Xf xf2 = this.journalWriter;
            xf2.A3F(REMOVE);
            xf2.A39(32);
            this.journalWriter.A3F(entry.key);
            this.journalWriter.A39(10);
        }
        this.journalWriter.flush();
        if (this.size > this.maxSize || journalRebuildRequired()) {
            this.executor.execute(this.cleanupRunnable);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void rebuildJournal() throws IOException {
        Xf xf = this.journalWriter;
        if (xf != null) {
            xf.close();
        }
        aT aTVar = new aT(this.fileSystem.sink(this.journalFileTmp));
        try {
            aTVar.A3F(MAGIC);
            aTVar.A39(10);
            aTVar.A3F(VERSION_1);
            aTVar.A39(10);
            aTVar.A3A(this.appVersion);
            aTVar.A39(10);
            aTVar.A3A(this.valueCount);
            aTVar.A39(10);
            aTVar.A39(10);
            for (Entry entry : this.lruEntries.values()) {
                if (entry.currentEditor != null) {
                    aTVar.A3F(DIRTY);
                    aTVar.A39(32);
                    aTVar.A3F(entry.key);
                } else {
                    aTVar.A3F(CLEAN);
                    aTVar.A39(32);
                    aTVar.A3F(entry.key);
                    entry.writeLengths(aTVar);
                }
                aTVar.A39(10);
            }
            aTVar.close();
            if (this.fileSystem.exists(this.journalFile)) {
                this.fileSystem.rename(this.journalFile, this.journalFileBackup);
            }
            this.fileSystem.rename(this.journalFileTmp, this.journalFile);
            this.fileSystem.delete(this.journalFileBackup);
            this.journalWriter = newJournalWriter();
            this.hasJournalErrors = false;
        } catch (Throwable th) {
            aTVar.close();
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
        Xf xf = this.journalWriter;
        xf.A3F(READ);
        xf.A39(32);
        xf.A3F(str);
        xf.A39(10);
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
                    StringBuilder A0K = AnonymousClass00.A0K();
                    A0K.append("DiskLruCache ");
                    A0K.append(this.directory);
                    A0K.append(" is corrupt: ");
                    A0K.append(e.getMessage());
                    System.out.println(AnonymousClass00.A0G(", removing", A0K));
                    delete();
                    this.closed = false;
                }
            }
            rebuildJournal();
            this.initialized = true;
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
                    throw AnonymousClass00.A0A("remove() before next()");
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
                    throw new NoSuchElementException();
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
        throw AnonymousClass00.A08(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean journalRebuildRequired() {
        int i = this.redundantOpCount;
        return i >= 2000 && i >= this.lruEntries.size();
    }

    private Xf newJournalWriter() throws FileNotFoundException {
        return new aT(new FaultHidingSink(this.fileSystem.appendingSink(this.journalFile)) { // from class: com.squareup.okhttp.internal.DiskLruCache.2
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
        aQ aQVar = new aQ(this.fileSystem.source(this.journalFile));
        try {
            String A2U = aQVar.A2U();
            String A2U2 = aQVar.A2U();
            String A2U3 = aQVar.A2U();
            String A2U4 = aQVar.A2U();
            String A2U5 = aQVar.A2U();
            if (!MAGIC.equals(A2U) || !VERSION_1.equals(A2U2) || !Integer.toString(this.appVersion).equals(A2U3) || !Integer.toString(this.valueCount).equals(A2U4) || !"".equals(A2U5)) {
                StringBuilder A0K = AnonymousClass00.A0K();
                A0K.append("unexpected journal header: [");
                A0K.append(A2U);
                A0K.append(", ");
                A0K.append(A2U2);
                A0K.append(", ");
                A0K.append(A2U4);
                A0K.append(", ");
                A0K.append(A2U5);
                throw C0122Wf.A05(AnonymousClass00.A0G("]", A0K));
            }
            int i = 0;
            while (true) {
                try {
                    readJournalLine(aQVar.A2U());
                    i++;
                } catch (EOFException unused) {
                    this.redundantOpCount = i - this.lruEntries.size();
                    if (aQVar.A11()) {
                        this.journalWriter = newJournalWriter();
                    } else {
                        rebuildJournal();
                    }
                    Util.closeQuietly(aQVar);
                    return;
                }
            }
        } catch (Throwable th) {
            Util.closeQuietly(aQVar);
            throw th;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0077, code lost:
    
        if (r5 == (-1)) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void readJournalLine(java.lang.String r9) throws java.io.IOException {
        /*
            r8 = this;
            r1 = 32
            int r6 = r9.indexOf(r1)
            java.lang.String r4 = "unexpected journal line: "
            r7 = -1
            if (r6 == r7) goto L85
            int r0 = r6 + 1
            int r5 = r9.indexOf(r1, r0)
            if (r5 != r7) goto L28
            java.lang.String r1 = r9.substring(r0)
            r0 = 6
            if (r6 != r0) goto L2c
            java.lang.String r0 = "REMOVE"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L2c
            java.util.LinkedHashMap<java.lang.String, com.squareup.okhttp.internal.DiskLruCache$Entry> r0 = r8.lruEntries
            r0.remove(r1)
            return
        L28:
            java.lang.String r1 = r9.substring(r0, r5)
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
            if (r5 == r7) goto L63
            if (r6 != r1) goto L75
            java.lang.String r0 = "CLEAN"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L75
            int r0 = r5 + 1
            java.lang.String r1 = r9.substring(r0)
            java.lang.String r0 = " "
            java.lang.String[] r1 = r1.split(r0)
            r0 = 1
            r3.readable = r0
            r3.currentEditor = r2
            com.squareup.okhttp.internal.DiskLruCache.Entry.access$1000(r3, r1)
            return
        L63:
            if (r6 != r1) goto L79
            java.lang.String r0 = "DIRTY"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L85
            com.squareup.okhttp.internal.DiskLruCache$Editor r0 = new com.squareup.okhttp.internal.DiskLruCache$Editor
            r0.<init>(r3)
            r3.currentEditor = r0
            return
        L75:
            if (r5 == r7) goto L63
            if (r5 != r7) goto L85
        L79:
            r0 = 4
            if (r6 != r0) goto L85
            java.lang.String r0 = "READ"
            boolean r0 = r9.startsWith(r0)
            if (r0 == 0) goto L85
            return
        L85:
            java.lang.String r0 = kotlin.C0Z.A02(r4, r9)
            java.io.IOException r0 = kotlin.C0122Wf.A05(r0)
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
        Xf xf = this.journalWriter;
        xf.A3F(REMOVE);
        xf.A39(32);
        xf.A3F(entry.key);
        xf.A39(10);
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
            throw AnonymousClass00.A08(C0Z.A04("keys must match regex [a-z0-9_-]{1,120}: \"", str, "\""));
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
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0022, code lost:
    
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
            X.Xf r1 = r5.journalWriter     // Catch: java.lang.Throwable -> L5b
            java.lang.String r0 = "DIRTY"
            r1.A3F(r0)     // Catch: java.lang.Throwable -> L5b
            r0 = 32
            r1.A39(r0)     // Catch: java.lang.Throwable -> L5b
            r1.A3F(r6)     // Catch: java.lang.Throwable -> L5b
            r0 = 10
            r1.A39(r0)     // Catch: java.lang.Throwable -> L5b
            X.Xf r0 = r5.journalWriter     // Catch: java.lang.Throwable -> L5b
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
