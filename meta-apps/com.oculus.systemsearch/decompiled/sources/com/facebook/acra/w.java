package com.facebook.acra;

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

/* loaded from: classes.dex */
public final class w {
    final HashSet a = new HashSet();
    private final File b;

    public static final class a {
        public final String a;
        public final long b;
        final File c;

        public a(String str, long j, File file) {
            this.a = str;
            this.b = j;
            this.c = file;
        }
    }

    public final class b implements Closeable {
        public final File a;
        public final RandomAccessFile b;

        b(File file, RandomAccessFile randomAccessFile) {
            this.a = file;
            this.b = randomAccessFile;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            synchronized (w.this) {
                w.this.a.remove(this.a);
            }
            w.a((Closeable) this.b);
        }
    }

    public final class c implements Closeable {
        public final File a;
        public final RandomAccessFile b;

        c(File file, RandomAccessFile randomAccessFile) {
            this.a = file;
            this.b = randomAccessFile;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            synchronized (w.this) {
                w.this.a.remove(this.a);
            }
            this.b.close();
        }
    }

    public final class d implements Closeable, Iterator {
        final a[] a;
        private int c = 0;
        private b d = null;

        d(a[] aVarArr) {
            this.a = aVarArr;
        }

        /* JADX WARN: Removed duplicated region for block: B:62:0x00b7  */
        /* JADX WARN: Removed duplicated region for block: B:76:0x00ce  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private com.facebook.acra.w.b a(com.facebook.acra.w.a r10) {
            /*
                Method dump skipped, instructions count: 222
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.w.d.a(com.facebook.acra.w$a):com.facebook.acra.w$b");
        }

        private void b() {
            while (this.d == null) {
                int i = this.c;
                a[] aVarArr = this.a;
                if (i >= aVarArr.length) {
                    return;
                }
                this.c = i + 1;
                this.d = a(aVarArr[i]);
            }
        }

        @Override // java.util.Iterator
        /* renamed from: a, reason: merged with bridge method [inline-methods] */
        public final b next() {
            b();
            b bVar = this.d;
            if (bVar == null) {
                throw new NoSuchElementException();
            }
            this.d = null;
            return bVar;
        }

        @Override // java.io.Closeable, java.lang.AutoCloseable
        public final void close() {
            w.a(this.d);
        }

        @Override // java.util.Iterator
        public final boolean hasNext() {
            b();
            return this.d != null;
        }

        @Override // java.util.Iterator
        public final void remove() {
            throw new UnsupportedOperationException();
        }
    }

    public w(File file) {
        this.b = file;
    }

    static void a(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException unused) {
            }
        }
    }

    static boolean a(RandomAccessFile randomAccessFile) {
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

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x0092: MOVE (r2 I:??[OBJECT, ARRAY]) = (r5 I:??[OBJECT, ARRAY]), block:B:122:0x0092 */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00dd A[Catch: all -> 0x00e6, TRY_ENTER, TRY_LEAVE, TryCatch #2 {all -> 0x00e6, blocks: (B:50:0x00c4, B:63:0x00dd), top: B:49:0x00c4 }] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00f5  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0099 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.acra.w.c a(java.lang.String r9, java.io.File r10) {
        /*
            Method dump skipped, instructions count: 285
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.w.a(java.lang.String, java.io.File):com.facebook.acra.w$c");
    }

    public final d a(Comparator comparator, FilenameFilter filenameFilter) {
        String[] list = this.b.list(filenameFilter);
        if (list == null) {
            list = new String[0];
        }
        int length = list.length;
        a[] aVarArr = new a[length];
        for (int i = 0; i < length; i++) {
            String str = list[i];
            File file = new File(this.b, str);
            aVarArr[i] = new a(str, file.lastModified(), file);
        }
        Arrays.sort(aVarArr, comparator);
        return new d(aVarArr);
    }
}
