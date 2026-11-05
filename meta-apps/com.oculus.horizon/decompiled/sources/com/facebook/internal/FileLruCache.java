package com.facebook.internal;

import com.facebook.FacebookSdk;
import com.facebook.LoggingBehavior;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.security.InvalidParameterException;
import java.util.Date;
import java.util.concurrent.atomic.AtomicLong;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import org.json.JSONException;
import org.json.JSONObject;
import org.json.JSONTokener;

/* loaded from: classes2.dex */
public final class FileLruCache {
    public static final String HEADER_CACHEKEY_KEY = "key";
    public static final String HEADER_CACHE_CONTENT_TAG_KEY = "tag";
    public static final String TAG = "FileLruCache";
    public static final AtomicLong bufferIndex = new AtomicLong();
    public final File directory;
    public boolean isTrimInProgress;
    public boolean isTrimPending;
    public AtomicLong lastClearCacheTime = new AtomicLong(0);
    public final Limits limits;
    public final Object lock;
    public final String tag;

    public static class BufferFile {
        public static final String FILE_NAME_PREFIX = "buffer";
        public static final FilenameFilter filterExcludeBufferFiles = new FilenameFilter() { // from class: com.facebook.internal.FileLruCache.BufferFile.1
            @Override // java.io.FilenameFilter
            public boolean accept(File file, String str) {
                return !str.startsWith(BufferFile.FILE_NAME_PREFIX);
            }
        };
        public static final FilenameFilter filterExcludeNonBufferFiles = new FilenameFilter() { // from class: com.facebook.internal.FileLruCache.BufferFile.2
            @Override // java.io.FilenameFilter
            public boolean accept(File file, String str) {
                return str.startsWith(BufferFile.FILE_NAME_PREFIX);
            }
        };

        public static void deleteAll(File file) {
            File[] fileArrListFiles = file.listFiles(filterExcludeNonBufferFiles);
            if (fileArrListFiles != null) {
                for (File file2 : fileArrListFiles) {
                    file2.delete();
                }
            }
        }

        public static File newFile(File file) {
            return AnonymousClass000.A0C(file, C003303x.A02(FILE_NAME_PREFIX, Long.valueOf(FileLruCache.bufferIndex.incrementAndGet()).toString()));
        }

        public static FilenameFilter excludeBufferFiles() {
            return filterExcludeBufferFiles;
        }

        public static FilenameFilter excludeNonBufferFiles() {
            return filterExcludeNonBufferFiles;
        }
    }

    public static class CloseCallbackOutputStream extends OutputStream {
        public final StreamCloseCallback callback;
        public final OutputStream innerStream;

        @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            try {
                this.innerStream.close();
            } finally {
                this.callback.onClose();
            }
        }

        @Override // java.io.OutputStream, java.io.Flushable
        public void flush() throws IOException {
            this.innerStream.flush();
        }

        @Override // java.io.OutputStream
        public void write(byte[] bArr, int i, int i2) throws IOException {
            this.innerStream.write(bArr, i, i2);
        }

        public CloseCallbackOutputStream(OutputStream outputStream, StreamCloseCallback streamCloseCallback) {
            this.innerStream = outputStream;
            this.callback = streamCloseCallback;
        }

        @Override // java.io.OutputStream
        public void write(int i) throws IOException {
            this.innerStream.write(i);
        }

        @Override // java.io.OutputStream
        public void write(byte[] bArr) throws IOException {
            this.innerStream.write(bArr);
        }
    }

    public static final class CopyingInputStream extends InputStream {
        public final InputStream input;
        public final OutputStream output;

        @Override // java.io.InputStream
        public boolean markSupported() {
            return false;
        }

        @Override // java.io.InputStream
        public synchronized void reset() {
            throw AnonymousClass000.A0h();
        }

        @Override // java.io.InputStream
        public int available() throws IOException {
            return this.input.available();
        }

        @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            try {
                this.input.close();
            } finally {
                this.output.close();
            }
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr, int i, int i2) throws IOException {
            int i3 = this.input.read(bArr, i, i2);
            if (i3 > 0) {
                this.output.write(bArr, i, i3);
            }
            return i3;
        }

        @Override // java.io.InputStream
        public long skip(long j) throws IOException {
            int i;
            byte[] bArr = new byte[1024];
            long j2 = 0;
            while (j2 < j && (i = read(bArr, 0, (int) Math.min(j - j2, 1024))) >= 0) {
                j2 += i;
            }
            return j2;
        }

        public CopyingInputStream(InputStream inputStream, OutputStream outputStream) {
            this.input = inputStream;
            this.output = outputStream;
        }

        @Override // java.io.InputStream
        public void mark(int i) {
            throw AnonymousClass000.A0h();
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr) throws IOException {
            int i = this.input.read(bArr);
            if (i > 0) {
                this.output.write(bArr, 0, i);
            }
            return i;
        }

        @Override // java.io.InputStream
        public int read() throws IOException {
            int i = this.input.read();
            if (i >= 0) {
                this.output.write(i);
            }
            return i;
        }
    }

    public static final class Limits {
        public int fileCount = 1024;
        public int byteCount = ApkUpdateInfoContract.UPDATE_TYPE_FULL;

        public void setByteCount(int i) {
            if (i < 0) {
                throw new InvalidParameterException("Cache byte-count limit must be >= 0");
            }
            this.byteCount = i;
        }

        public void setFileCount(int i) {
            if (i < 0) {
                throw new InvalidParameterException("Cache file count limit must be >= 0");
            }
            this.fileCount = i;
        }

        public int getByteCount() {
            return this.byteCount;
        }

        public int getFileCount() {
            return this.fileCount;
        }
    }

    public static final class ModifiedFile implements Comparable<ModifiedFile> {
        public static final int HASH_MULTIPLIER = 37;
        public static final int HASH_SEED = 29;
        public final File file;
        public final long modified;

        @Override // java.lang.Comparable
        public int compareTo(ModifiedFile modifiedFile) {
            long j = this.modified;
            long j2 = modifiedFile.modified;
            if (j < j2) {
                return -1;
            }
            if (j > j2) {
                return 1;
            }
            return this.file.compareTo(modifiedFile.file);
        }

        public boolean equals(Object obj) {
            return (obj instanceof ModifiedFile) && compareTo((ModifiedFile) obj) == 0;
        }

        public int hashCode() {
            return ((1073 + this.file.hashCode()) * 37) + ((int) (this.modified % 2147483647L));
        }

        public ModifiedFile(File file) {
            this.file = file;
            this.modified = file.lastModified();
        }

        public File getFile() {
            return this.file;
        }

        public long getModified() {
            return this.modified;
        }
    }

    public interface StreamCloseCallback {
        void onClose();
    }

    public InputStream interceptAndPut(String str, InputStream inputStream) throws IOException {
        return new CopyingInputStream(inputStream, openPutStream(str, null));
    }

    public OutputStream openPutStream(final String str, String str2) throws IOException {
        final File fileNewFile = BufferFile.newFile(this.directory);
        fileNewFile.delete();
        if (!fileNewFile.createNewFile()) {
            throw AnonymousClass000.A0E(C003303x.A02("Could not create file at ", fileNewFile.getAbsolutePath()));
        }
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(fileNewFile);
            final long jCurrentTimeMillis = System.currentTimeMillis();
            BufferedOutputStream bufferedOutputStream = new BufferedOutputStream(new CloseCallbackOutputStream(fileOutputStream, new StreamCloseCallback() { // from class: com.facebook.internal.FileLruCache.1
                @Override // com.facebook.internal.FileLruCache.StreamCloseCallback
                public void onClose() {
                    if (jCurrentTimeMillis < FileLruCache.this.lastClearCacheTime.get()) {
                        fileNewFile.delete();
                    } else {
                        FileLruCache.this.renameToTargetAndTrim(str, fileNewFile);
                    }
                }
            }), 8192);
            try {
                try {
                    JSONObject jSONObjectA05 = AnonymousClass001.A05();
                    jSONObjectA05.put(HEADER_CACHEKEY_KEY, str);
                    if (!Utility.isNullOrEmpty(str2)) {
                        jSONObjectA05.put("tag", str2);
                    }
                    StreamHeader.writeHeader(bufferedOutputStream, jSONObjectA05);
                    return bufferedOutputStream;
                } catch (JSONException e) {
                    Logger.log(LoggingBehavior.CACHE, 5, TAG, AnonymousClass000.A0R(e, "Error creating JSON header for cache file: ", AnonymousClass000.A0b()));
                    throw AnonymousClass000.A0E(e.getMessage());
                }
            } catch (Throwable th) {
                bufferedOutputStream.close();
                throw th;
            }
        } catch (FileNotFoundException e2) {
            Logger.log(LoggingBehavior.CACHE, 5, TAG, AnonymousClass000.A0T("Error creating buffer output stream: ", e2));
            throw AnonymousClass000.A0E(e2.getMessage());
        }
    }

    public static final class StreamHeader {
        public static final int HEADER_VERSION = 0;

        public static JSONObject readHeader(InputStream inputStream) throws JSONException, IOException {
            LoggingBehavior loggingBehavior;
            String str;
            String strA0V;
            if (inputStream.read() == 0) {
                int i = 0;
                int i2 = 0;
                int i3 = 0;
                while (true) {
                    if (i2 >= 3) {
                        byte[] bArr = new byte[i3];
                        while (i < i3) {
                            int i4 = inputStream.read(bArr, i, i3 - i);
                            if (i4 < 1) {
                                loggingBehavior = LoggingBehavior.CACHE;
                                str = FileLruCache.TAG;
                                StringBuilder sbA0f = AnonymousClass000.A0f("readHeader: stream.read stopped at ");
                                sbA0f.append(Integer.valueOf(i));
                                strA0V = AnonymousClass000.A0V(" when expected ", sbA0f, i3);
                            } else {
                                i += i4;
                            }
                        }
                        try {
                            Object objNextValue = new JSONTokener(new String(bArr)).nextValue();
                            if (objNextValue instanceof JSONObject) {
                                return (JSONObject) objNextValue;
                            }
                            Logger.log(LoggingBehavior.CACHE, FileLruCache.TAG, C003303x.A02("readHeader: expected JSONObject, got ", objNextValue.getClass().getCanonicalName()));
                            return null;
                        } catch (JSONException e) {
                            throw AnonymousClass000.A0E(e.getMessage());
                        }
                    }
                    int i5 = inputStream.read();
                    if (i5 == -1) {
                        loggingBehavior = LoggingBehavior.CACHE;
                        str = FileLruCache.TAG;
                        strA0V = "readHeader: stream.read returned -1 while reading header size";
                        break;
                    }
                    i3 = (i3 << 8) + (i5 & 255);
                    i2++;
                }
                Logger.log(loggingBehavior, str, strA0V);
            }
            return null;
        }

        public static void writeHeader(OutputStream outputStream, JSONObject jSONObject) throws IOException {
            byte[] bytes = jSONObject.toString().getBytes();
            outputStream.write(0);
            int length = bytes.length;
            outputStream.write((length >> 16) & 255);
            outputStream.write((length >> 8) & 255);
            outputStream.write((length >> 0) & 255);
            outputStream.write(bytes);
        }
    }

    private void postTrim() {
        synchronized (this.lock) {
            if (!this.isTrimPending) {
                this.isTrimPending = true;
                FacebookSdk.getExecutor().execute(new Runnable() { // from class: com.facebook.internal.FileLruCache.3
                    @Override // java.lang.Runnable
                    public void run() throws Throwable {
                        FileLruCache.this.trim();
                    }
                });
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void renameToTargetAndTrim(String str, File file) {
        if (!file.renameTo(AnonymousClass000.A0C(this.directory, Utility.md5hash(str)))) {
            file.delete();
        }
        postTrim();
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:33:0x00b5
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Finally extract failed */
    public void trim() throws java.lang.Throwable {
        /*
            r17 = this;
            r4 = r17
            java.lang.Object r1 = r4.lock
            monitor-enter(r1)
            r3 = 0
            r4.isTrimPending = r3     // Catch: java.lang.Throwable -> Lb8
            r0 = 1
            r4.isTrimInProgress = r0     // Catch: java.lang.Throwable -> Lb8
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Lb8
            com.facebook.LoggingBehavior r7 = com.facebook.LoggingBehavior.CACHE     // Catch: java.lang.Throwable -> La8
            java.lang.String r6 = com.facebook.internal.FileLruCache.TAG     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = "trim started"
            com.facebook.internal.Logger.log(r7, r6, r0)     // Catch: java.lang.Throwable -> La8
            java.util.PriorityQueue r5 = new java.util.PriorityQueue     // Catch: java.lang.Throwable -> La8
            r5.<init>()     // Catch: java.lang.Throwable -> La8
            java.io.File r1 = r4.directory     // Catch: java.lang.Throwable -> La8
            java.io.FilenameFilter r0 = com.facebook.internal.FileLruCache.BufferFile.filterExcludeBufferFiles     // Catch: java.lang.Throwable -> La8
            java.io.File[] r9 = r1.listFiles(r0)     // Catch: java.lang.Throwable -> La8
            r15 = 0
            if (r9 == 0) goto L65
            int r8 = r9.length     // Catch: java.lang.Throwable -> La8
            r13 = 0
            r2 = 0
        L2a:
            if (r2 >= r8) goto L67
            r10 = r9[r2]     // Catch: java.lang.Throwable -> La8
            com.facebook.internal.FileLruCache$ModifiedFile r12 = new com.facebook.internal.FileLruCache$ModifiedFile     // Catch: java.lang.Throwable -> La8
            r12.<init>(r10)     // Catch: java.lang.Throwable -> La8
            r5.add(r12)     // Catch: java.lang.Throwable -> La8
            java.lang.StringBuilder r11 = kotlin.AnonymousClass000.A0b()     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = "  trim considering time="
            r11.append(r0)     // Catch: java.lang.Throwable -> La8
            long r0 = r12.modified     // Catch: java.lang.Throwable -> La8
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> La8
            r11.append(r0)     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = " name="
            r11.append(r0)     // Catch: java.lang.Throwable -> La8
            java.io.File r0 = r12.file     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = r0.getName()     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r0, r11)     // Catch: java.lang.Throwable -> La8
            com.facebook.internal.Logger.log(r7, r6, r0)     // Catch: java.lang.Throwable -> La8
            long r0 = r10.length()     // Catch: java.lang.Throwable -> La8
            long r15 = r15 + r0
            r0 = 1
            long r13 = r13 + r0
            int r2 = r2 + 1
            goto L2a
        L65:
            r13 = 0
        L67:
            com.facebook.internal.FileLruCache$Limits r8 = r4.limits     // Catch: java.lang.Throwable -> La8
            int r0 = r8.byteCount     // Catch: java.lang.Throwable -> La8
            long r0 = (long) r0     // Catch: java.lang.Throwable -> La8
            int r2 = (r15 > r0 ? 1 : (r15 == r0 ? 0 : -1))
            if (r2 > 0) goto L78
            int r0 = r8.fileCount     // Catch: java.lang.Throwable -> La8
            long r0 = (long) r0     // Catch: java.lang.Throwable -> La8
            int r2 = (r13 > r0 ? 1 : (r13 == r0 ? 0 : -1))
            if (r2 > 0) goto L78
            goto L99
        L78:
            java.lang.Object r0 = r5.remove()     // Catch: java.lang.Throwable -> La8
            com.facebook.internal.FileLruCache$ModifiedFile r0 = (com.facebook.internal.FileLruCache.ModifiedFile) r0     // Catch: java.lang.Throwable -> La8
            java.io.File r2 = r0.file     // Catch: java.lang.Throwable -> La8
            java.lang.String r1 = "  trim removing "
            java.lang.String r0 = r2.getName()     // Catch: java.lang.Throwable -> La8
            java.lang.String r0 = kotlin.C003303x.A02(r1, r0)     // Catch: java.lang.Throwable -> La8
            com.facebook.internal.Logger.log(r7, r6, r0)     // Catch: java.lang.Throwable -> La8
            long r0 = r2.length()     // Catch: java.lang.Throwable -> La8
            long r15 = r15 - r0
            r0 = 1
            long r13 = r13 - r0
            r2.delete()     // Catch: java.lang.Throwable -> La8
            goto L67
        L99:
            java.lang.Object r1 = r4.lock
            monitor-enter(r1)
            r4.isTrimInProgress = r3     // Catch: java.lang.Throwable -> La5
            java.lang.Object r0 = r4.lock     // Catch: java.lang.Throwable -> La5
            r0.notifyAll()     // Catch: java.lang.Throwable -> La5
            monitor-exit(r1)     // Catch: java.lang.Throwable -> La5
            return
        La5:
            r2 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> La5
            throw r2
        La8:
            r2 = move-exception
            java.lang.Object r1 = r4.lock
            monitor-enter(r1)
            r4.isTrimInProgress = r3     // Catch: java.lang.Throwable -> Lb5
            java.lang.Object r0 = r4.lock     // Catch: java.lang.Throwable -> Lb5
            r0.notifyAll()     // Catch: java.lang.Throwable -> Lb5
        Lb3:
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Lb5
            goto Lb7
        Lb5:
            r2 = move-exception
            goto Lb3
        Lb7:
            throw r2
        Lb8:
            r2 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> Lb8
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.internal.FileLruCache.trim():void");
    }

    public void clearCache() {
        final File[] fileArrListFiles = this.directory.listFiles(BufferFile.filterExcludeBufferFiles);
        this.lastClearCacheTime.set(System.currentTimeMillis());
        if (fileArrListFiles != null) {
            FacebookSdk.getExecutor().execute(new Runnable() { // from class: com.facebook.internal.FileLruCache.2
                @Override // java.lang.Runnable
                public void run() {
                    for (File file : fileArrListFiles) {
                        file.delete();
                    }
                }
            });
        }
    }

    public InputStream get(String str, String str2) throws IOException {
        String strOptString;
        File fileA0C = AnonymousClass000.A0C(this.directory, Utility.md5hash(str));
        try {
            BufferedInputStream bufferedInputStream = new BufferedInputStream(new FileInputStream(fileA0C), 8192);
            try {
                JSONObject header = StreamHeader.readHeader(bufferedInputStream);
                if (header != null && (strOptString = header.optString(HEADER_CACHEKEY_KEY)) != null && strOptString.equals(str)) {
                    String strOptString2 = header.optString("tag", null);
                    if ((str2 != null || strOptString2 == null) && (str2 == null || str2.equals(strOptString2))) {
                        long time = new Date().getTime();
                        LoggingBehavior loggingBehavior = LoggingBehavior.CACHE;
                        String str3 = TAG;
                        StringBuilder sbA0b = AnonymousClass000.A0b();
                        sbA0b.append("Setting lastModified to ");
                        sbA0b.append(Long.valueOf(time));
                        sbA0b.append(" for ");
                        Logger.log(loggingBehavior, str3, AnonymousClass000.A0U(fileA0C.getName(), sbA0b));
                        fileA0C.setLastModified(time);
                        return bufferedInputStream;
                    }
                }
                return null;
            } finally {
                bufferedInputStream.close();
            }
        } catch (IOException unused) {
            return null;
        }
    }

    public String getLocation() {
        return this.directory.getPath();
    }

    public long sizeInBytesForTest() {
        synchronized (this.lock) {
            while (true) {
                if (!this.isTrimPending && !this.isTrimInProgress) {
                    break;
                }
                try {
                    this.lock.wait();
                } catch (InterruptedException unused) {
                }
            }
        }
        File[] fileArrListFiles = this.directory.listFiles();
        long length = 0;
        if (fileArrListFiles != null) {
            for (File file : fileArrListFiles) {
                length += file.length();
            }
        }
        return length;
    }

    public String toString() {
        return C003303x.A0D("{FileLruCache: tag:", this.tag, " file:", this.directory.getName(), "}");
    }

    public FileLruCache(String str, Limits limits) {
        this.tag = str;
        this.limits = limits;
        File fileA0C = AnonymousClass000.A0C(FacebookSdk.getCacheDir(), str);
        this.directory = fileA0C;
        this.lock = AnonymousClass001.A00();
        if (fileA0C.mkdirs() || this.directory.isDirectory()) {
            BufferFile.deleteAll(this.directory);
        }
    }

    public InputStream get(String str) throws IOException {
        return get(str, null);
    }

    public OutputStream openPutStream(String str) throws IOException {
        return openPutStream(str, null);
    }
}
