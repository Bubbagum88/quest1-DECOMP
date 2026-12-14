package com.facebook.acra;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.io.File;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.channels.OverlappingFileLockException;
import java.util.Arrays;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.NoSuchElementException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Spool {
    public static final String TAG = "Spool";
    public final File mDirectoryName;
    public final HashSet<File> mHazardList = new HashSet<>();

    public final class FileBeingConsumed implements Closeable {
        public final RandomAccessFile file;
        public final File fileName;

        public FileBeingConsumed(File file, RandomAccessFile randomAccessFile) {
            this.fileName = file;
            this.file = randomAccessFile;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            synchronized (Spool.this) {
                Spool.this.mHazardList.remove(this.fileName);
            }
            RandomAccessFile randomAccessFile = this.file;
            if (randomAccessFile != null) {
                try {
                    randomAccessFile.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    public final class FileBeingProduced implements Closeable {
        public final RandomAccessFile file;
        public final File fileName;

        public FileBeingProduced(File file, RandomAccessFile randomAccessFile) {
            this.fileName = file;
            this.file = randomAccessFile;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            synchronized (Spool.this) {
                Spool.this.mHazardList.remove(this.fileName);
            }
            this.file.close();
        }
    }

    public final class Snapshot implements Iterator<FileBeingConsumed>, Closeable {
        public final Descriptor[] mDescriptors;
        public int mPosition = 0;
        public FileBeingConsumed mCurrent = null;

        public Snapshot(Descriptor[] descriptorArr) {
            this.mDescriptors = descriptorArr;
        }

        /* JADX WARN: Code restructure failed: missing block: B:103:?, code lost:
        
            throw r0;
         */
        /* JADX WARN: Code restructure failed: missing block: B:105:0x00bd, code lost:
        
            r6.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:108:0x007b, code lost:
        
            r0 = th;
         */
        /* JADX WARN: Code restructure failed: missing block: B:109:0x007f, code lost:
        
            r0 = th;
         */
        /* JADX WARN: Code restructure failed: missing block: B:15:0x001b, code lost:
        
            r6 = new java.io.RandomAccessFile(r5, "rw");
         */
        /* JADX WARN: Code restructure failed: missing block: B:19:0x0028, code lost:
        
            if (r10.this$0.tryLock(r6) != false) goto L23;
         */
        /* JADX WARN: Code restructure failed: missing block: B:21:0x0040, code lost:
        
            if (r5.exists() != false) goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:23:0x005c, code lost:
        
            if (r6.length() != 0) goto L46;
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x005e, code lost:
        
            r5.delete();
         */
        /* JADX WARN: Code restructure failed: missing block: B:26:0x0061, code lost:
        
            r6.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:40:0x007a, code lost:
        
            return new com.facebook.acra.Spool.FileBeingConsumed(r10.this$0, r5, r6);
         */
        /* JADX WARN: Code restructure failed: missing block: B:42:0x0042, code lost:
        
            r6.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:56:0x002a, code lost:
        
            r6.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:69:0x007d, code lost:
        
            r4 = e;
         */
        /* JADX WARN: Code restructure failed: missing block: B:71:0x0091, code lost:
        
            kotlin.Mc.A07(com.facebook.acra.Spool.TAG, "unexpected failure opening %s: deleting and continuing scan", r4, r5.getName());
            r5.delete();
         */
        /* JADX WARN: Code restructure failed: missing block: B:72:0x00a3, code lost:
        
            if (r6 != null) goto L111;
         */
        /* JADX WARN: Code restructure failed: missing block: B:73:0x00a8, code lost:
        
            if (r3 != false) goto L71;
         */
        /* JADX WARN: Code restructure failed: missing block: B:75:0x00ac, code lost:
        
            monitor-enter(r10.this$0);
         */
        /* JADX WARN: Code restructure failed: missing block: B:77:0x00ad, code lost:
        
            r10.this$0.mHazardList.remove(r5);
         */
        /* JADX WARN: Code restructure failed: missing block: B:79:0x00b5, code lost:
        
            return null;
         */
        /* JADX WARN: Code restructure failed: missing block: B:84:0x00b9, code lost:
        
            return null;
         */
        /* JADX WARN: Code restructure failed: missing block: B:86:0x00a5, code lost:
        
            r6.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:90:0x00ba, code lost:
        
            r0 = th;
         */
        /* JADX WARN: Code restructure failed: missing block: B:91:0x00bb, code lost:
        
            if (r6 != null) goto L123;
         */
        /* JADX WARN: Code restructure failed: missing block: B:92:0x00c0, code lost:
        
            if (r3 == false) goto L130;
         */
        /* JADX WARN: Code restructure failed: missing block: B:94:0x00c4, code lost:
        
            monitor-enter(r10.this$0);
         */
        /* JADX WARN: Code restructure failed: missing block: B:96:0x00c5, code lost:
        
            r10.this$0.mHazardList.remove(r5);
         */
        /* JADX WARN: Code restructure failed: missing block: B:98:0x00cd, code lost:
        
            throw r0;
         */
        /* JADX WARN: Removed duplicated region for block: B:95:0x00c5 A[EXC_TOP_SPLITTER, SYNTHETIC] */
        @javax.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private com.facebook.acra.Spool.FileBeingConsumed tryOpenFileForConsumption(com.facebook.acra.Spool.Descriptor r11) {
            /*
                Method dump skipped, instructions count: 211
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.Spool.Snapshot.tryOpenFileForConsumption(com.facebook.acra.Spool$Descriptor):com.facebook.acra.Spool$FileBeingConsumed");
        }

        private void updateCurrent() {
            while (this.mCurrent == null) {
                int i = this.mPosition;
                Descriptor[] descriptorArr = this.mDescriptors;
                if (i >= descriptorArr.length) {
                    return;
                }
                this.mPosition = i + 1;
                this.mCurrent = tryOpenFileForConsumption(descriptorArr[i]);
            }
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            FileBeingConsumed fileBeingConsumed = this.mCurrent;
            if (fileBeingConsumed != null) {
                try {
                    fileBeingConsumed.close();
                } catch (IOException unused) {
                }
            }
        }

        public int getEstimate() {
            return this.mDescriptors.length;
        }

        @Override // java.util.Iterator
        public boolean hasNext() {
            updateCurrent();
            return AnonymousClass00.A0e(this.mCurrent);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.Iterator
        public FileBeingConsumed next() {
            updateCurrent();
            FileBeingConsumed fileBeingConsumed = this.mCurrent;
            if (fileBeingConsumed == null) {
                throw new NoSuchElementException();
            }
            this.mCurrent = null;
            return fileBeingConsumed;
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass00.A0O();
        }
    }

    @Nullable
    public FileBeingProduced produce(String str) throws IOException {
        return produceWithDonorFile(str, null);
    }

    public boolean tryLock(RandomAccessFile randomAccessFile) throws IOException {
        try {
        } catch (IOException e) {
            String message = e.getMessage();
            if (message == null || (!message.contains(": EAGAIN (") && !message.contains(": errno 11 ("))) {
                throw e;
            }
        } catch (OverlappingFileLockException unused) {
        }
        return randomAccessFile.getChannel().tryLock(0L, Long.MAX_VALUE, false) != null;
    }

    public static final class Descriptor {
        public final String fileBaseName;
        public final File fileName;
        public final long lastModifiedTime;

        public Descriptor(String str, long j, File file) {
            this.fileBaseName = str;
            this.lastModifiedTime = j;
            this.fileName = file;
        }
    }

    public void closeSilently(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(3:(4:(3:32|33|(7:35|36|37|38|(2:40|(4:42|43|44|(5:(1:47)|48|49|ad|54)(2:61|62)))|83|84))|110|111|(5:113|114|115|93|120)(4:127|43|44|(0)(0)))|107|108) */
    /* JADX WARN: Can't wrap try/catch for region: R(4:(4:35|36|37|38)|(2:40|(4:42|43|44|(5:(1:47)|48|49|ad|54)(2:61|62)))|83|84) */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x00c1, code lost:
    
        r1 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x00c2, code lost:
    
        r5 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00c6, code lost:
    
        if (r6 != null) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00cb, code lost:
    
        if (r5 == null) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0070, code lost:
    
        if (r5 == null) goto L108;
     */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00b8 A[Catch: all -> 0x00c4, TRY_ENTER, TryCatch #3 {all -> 0x00c4, blocks: (B:44:0x009f, B:61:0x00b8), top: B:43:0x009f }] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.acra.Spool.FileBeingProduced produceWithDonorFile(java.lang.String r8, @javax.annotation.Nullable java.io.File r9) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 241
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.Spool.produceWithDonorFile(java.lang.String, java.io.File):com.facebook.acra.Spool$FileBeingProduced");
    }

    public Snapshot snapshot(@Nullable Comparator<Descriptor> comparator, @Nullable FilenameFilter filenameFilter) {
        String[] list = this.mDirectoryName.list(filenameFilter);
        if (list == null) {
            list = new String[0];
        }
        int length = list.length;
        Descriptor[] descriptorArr = new Descriptor[length];
        for (int i = 0; i < length; i++) {
            String str = list[i];
            File file = new File(this.mDirectoryName, str);
            descriptorArr[i] = new Descriptor(str, file.lastModified(), file);
        }
        if (comparator != null) {
            Arrays.sort(descriptorArr, comparator);
        }
        return new Snapshot(descriptorArr);
    }

    public Spool(File file) {
        this.mDirectoryName = file;
    }
}
