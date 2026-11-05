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
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Spool {
    public static final String TAG = "Spool";
    public final File mDirectoryName;
    public final HashSet<File> mHazardList = AnonymousClass001.A03();

    public final class FileBeingConsumed implements Closeable {
        public final RandomAccessFile file;
        public final File fileName;

        public FileBeingConsumed(File file, RandomAccessFile randomAccessFile) {
            this.fileName = file;
            this.file = randomAccessFile;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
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

        /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
        
            r7 = new java.io.RandomAccessFile(r6, "rw");
         */
        /* JADX WARN: Code restructure failed: missing block: B:13:0x0029, code lost:
        
            if (r11.this$0.tryLock(r7) != false) goto L23;
         */
        /* JADX WARN: Code restructure failed: missing block: B:14:0x002b, code lost:
        
            r7.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x0041, code lost:
        
            if (r6.exists() != false) goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:25:0x0043, code lost:
        
            r7.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x005d, code lost:
        
            if (r7.length() != 0) goto L46;
         */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x005f, code lost:
        
            r6.delete();
         */
        /* JADX WARN: Code restructure failed: missing block: B:37:0x0062, code lost:
        
            r7.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:47:0x007b, code lost:
        
            return new com.facebook.acra.Spool.FileBeingConsumed(r11.this$0, r6, r7);
         */
        /* JADX WARN: Code restructure failed: missing block: B:48:0x007c, code lost:
        
            r0 = th;
         */
        /* JADX WARN: Code restructure failed: missing block: B:50:0x007e, code lost:
        
            r5 = e;
         */
        /* JADX WARN: Code restructure failed: missing block: B:51:0x007f, code lost:
        
            r7 = null;
         */
        /* JADX WARN: Code restructure failed: missing block: B:52:0x0081, code lost:
        
            r5 = e;
         */
        /* JADX WARN: Code restructure failed: missing block: B:53:0x0082, code lost:
        
            r4 = true;
         */
        /* JADX WARN: Code restructure failed: missing block: B:89:0x00ca, code lost:
        
            r0 = th;
         */
        /* JADX WARN: Removed duplicated region for block: B:112:0x00a8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:116:0x00c4 A[EXC_TOP_SPLITTER, PHI: r0 r7 r8
          0x00c4: PHI (r0v1 'th' java.lang.Throwable) = (r0v5 'th' java.lang.Throwable), (r0v24 'th' java.lang.Throwable) binds: [B:85:0x00c2, B:48:0x007c] A[DONT_GENERATE, DONT_INLINE]
          0x00c4: PHI (r7v1 java.io.RandomAccessFile) = (r7v2 java.io.RandomAccessFile), (r7v8 java.io.RandomAccessFile) binds: [B:85:0x00c2, B:48:0x007c] A[DONT_GENERATE, DONT_INLINE]
          0x00c4: PHI (r8v1 boolean) = (r8v3 boolean), (r8v0 boolean) binds: [B:85:0x00c2, B:48:0x007c] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:124:0x00ce A[EXC_TOP_SPLITTER, SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:141:? A[RETURN, SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:71:0x00ad  */
        /* JADX WARN: Removed duplicated region for block: B:79:0x00bc A[RETURN] */
        @javax.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private com.facebook.acra.Spool.FileBeingConsumed tryOpenFileForConsumption(com.facebook.acra.Spool.Descriptor r12) throws java.lang.Throwable {
            /*
                Method dump skipped, instructions count: 220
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
            return AnonymousClass000.A1V(this.mCurrent);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.Iterator
        public FileBeingConsumed next() {
            updateCurrent();
            FileBeingConsumed fileBeingConsumed = this.mCurrent;
            if (fileBeingConsumed == null) {
                throw AnonymousClass001.A04();
            }
            this.mCurrent = null;
            return fileBeingConsumed;
        }

        @Override // java.util.Iterator
        public void remove() {
            throw AnonymousClass000.A0h();
        }
    }

    @Nullable
    public FileBeingProduced produce(String str) throws IOException {
        return produceWithDonorFile(str, null);
    }

    public boolean tryLock(RandomAccessFile randomAccessFile) throws IOException {
        try {
            return randomAccessFile.getChannel().tryLock(0L, Long.MAX_VALUE, false) != null;
        } catch (IOException e) {
            String message = e.getMessage();
            if (message == null || !(message.contains(": EAGAIN (") || message.contains(": errno 11 ("))) {
                throw e;
            }
            return false;
        } catch (OverlappingFileLockException unused) {
            return false;
        }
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

    public void closeSilently(@Nullable Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(10:29|(4:135|30|120|31)|(2:33|(4:35|139|64|(0)(0)))|127|44|110|51|116|52|(0)(0)) */
    /* JADX WARN: Removed duplicated region for block: B:112:0x00ce A[EXC_TOP_SPLITTER, PHI: r1
      0x00ce: PHI (r1v9 'th' java.lang.Throwable) = (r1v10 'th' java.lang.Throwable), (r1v14 'th' java.lang.Throwable) binds: [B:87:0x00cc, B:48:0x007e] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x00d4 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x00b9 A[Catch: all -> 0x00bf, TRY_ENTER, TryCatch #19 {all -> 0x00bf, blocks: (B:64:0x00a0, B:76:0x00b9), top: B:139:0x00a0 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x00c9 A[PHI: r1 r5 r8
      0x00c9: PHI (r1v8 'th' java.lang.Throwable) = (r1v6 'th' java.lang.Throwable), (r1v11 'th' java.lang.Throwable) binds: [B:85:0x00c8, B:82:0x00c4] A[DONT_GENERATE, DONT_INLINE]
      0x00c9: PHI (r5v2 java.io.RandomAccessFile) = (r5v1 java.io.RandomAccessFile), (r5v5 java.io.RandomAccessFile) binds: [B:85:0x00c8, B:82:0x00c4] A[DONT_GENERATE, DONT_INLINE]
      0x00c9: PHI (r8v2 java.io.File) = (r8v1 java.io.File), (r8v3 java.io.File) binds: [B:85:0x00c8, B:82:0x00c4] A[DONT_GENERATE, DONT_INLINE]] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.acra.Spool.FileBeingProduced produceWithDonorFile(java.lang.String r10, @javax.annotation.Nullable java.io.File r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 242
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
            File fileA0C = AnonymousClass000.A0C(this.mDirectoryName, str);
            descriptorArr[i] = new Descriptor(str, fileA0C.lastModified(), fileA0C);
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
