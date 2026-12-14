package com.facebook.superpack;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import java.io.File;
import java.io.FileInputStream;
import java.io.InputStream;

/* loaded from: classes.dex */
public class SuperpackFileInputStream extends InputStream {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public Boolean mCloseWhenInputStreamIsClosed;
    public int mLength;
    public int mMarked;
    public int mOffset;
    public byte[] mOneByte;
    public final SuperpackFile mSuperpackFile;

    public static InputStream wrapAndClose(SuperpackFile superpackFile) {
        return new SuperpackFileInputStream(superpackFile, true);
    }

    @Override // java.io.InputStream
    public synchronized int available() {
        return this.mLength - this.mOffset;
    }

    @Override // java.io.InputStream
    public synchronized void mark(int i) {
        this.mMarked = this.mOffset;
    }

    @Override // java.io.InputStream
    public boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public synchronized void reset() {
        this.mOffset = this.mMarked;
    }

    @Override // java.io.InputStream
    public synchronized long skip(long j) {
        if (j < 0) {
            return 0L;
        }
        int i = this.mOffset;
        long j2 = i;
        long j3 = j2 + j;
        int i2 = this.mLength;
        if (j3 > i2) {
            j = i2 - i;
        }
        this.mOffset = (int) (j2 + j);
        return j;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        if (this.mCloseWhenInputStreamIsClosed.booleanValue()) {
            this.mSuperpackFile.close();
        }
    }

    public SuperpackFileInputStream(SuperpackFile superpackFile, Boolean bool) {
        this(superpackFile);
        this.mCloseWhenInputStreamIsClosed = bool;
    }

    public static SuperpackFileInputStream createFromSingletonArchive(SuperpackArchive superpackArchive, String str) {
        if (superpackArchive.hasNext()) {
            SuperpackFile next = superpackArchive.next();
            if (!superpackArchive.hasNext()) {
                return new SuperpackFileInputStream(next, true);
            }
        }
        throw AnonymousClass003.A0N();
    }

    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str) {
        return createFromSingletonArchiveFile(file, str, AnonymousClass002.A0L(str));
    }

    public static SuperpackFileInputStream createFromSingletonArchiveInputStream(InputStream inputStream, String str) {
        return createFromSingletonArchiveInputStream(inputStream, str, AnonymousClass002.A0L(str));
    }

    public static int getDefaultThreadNum(String str) {
        return AnonymousClass002.A0L(str);
    }

    public SuperpackFileInputStream(SuperpackFile superpackFile) {
        int i;
        if (superpackFile != null) {
            this.mSuperpackFile = superpackFile;
            this.mOffset = 0;
            synchronized (superpackFile) {
                if (superpackFile.mPtr != 0) {
                    i = superpackFile.mLength;
                } else {
                    throw new IllegalStateException();
                }
            }
            this.mLength = i;
            this.mMarked = 0;
            this.mOneByte = null;
            this.mCloseWhenInputStreamIsClosed = false;
            return;
        }
        throw null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v11, types: [com.facebook.superpack.SuperpackFileInputStream] */
    /* JADX WARN: Type inference failed for: r0v13 */
    /* JADX WARN: Type inference failed for: r0v14 */
    /* JADX WARN: Type inference failed for: r0v15 */
    /* JADX WARN: Type inference failed for: r0v2, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v3 */
    /* JADX WARN: Type inference failed for: r0v4, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v5, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v6, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v8 */
    /* JADX WARN: Type inference failed for: r0v9 */
    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str, int i) {
        long threadNumOption;
        SuperpackArchive superpackArchive;
        if (file != null) {
            ?? th = str.matches("spo");
            if (th == 0) {
                threadNumOption = 0;
            } else {
                threadNumOption = SuperpackArchive.getThreadNumOption(i);
            }
            try {
                try {
                    th = 0;
                    th = 0;
                    superpackArchive = new SuperpackArchive(SuperpackArchive.readNative(file.getPath(), str, threadNumOption), null);
                } catch (RuntimeException e) {
                    th = "Failed to read superpack file, retrying.";
                    C0Ki.A04("SuperpackArchive", "Failed to read superpack file, retrying.", e);
                    FileInputStream A0K = AnonymousClass003.A0K(file);
                    try {
                        th = 0;
                        th = 0;
                        superpackArchive = new SuperpackArchive(SuperpackArchive.readNative(A0K, str, 0L), null);
                        A0K.close();
                    } catch (Throwable th2) {
                        th = th2;
                        A0K.close();
                        throw th;
                    }
                }
                try {
                    th = createFromSingletonArchive(superpackArchive, str);
                    return th;
                } finally {
                    superpackArchive.close();
                }
            } catch (Throwable unused) {
                throw th;
            }
        }
        throw null;
    }

    public static SuperpackFileInputStream createFromSingletonArchiveInputStream(InputStream inputStream, String str, int i) {
        long threadNumOption;
        if (inputStream != null) {
            if (!str.matches("spo")) {
                threadNumOption = 0;
            } else {
                threadNumOption = SuperpackArchive.getThreadNumOption(i);
            }
            SuperpackArchive superpackArchive = new SuperpackArchive(SuperpackArchive.readNative(inputStream, str, threadNumOption), null);
            try {
                SuperpackFileInputStream createFromSingletonArchive = createFromSingletonArchive(superpackArchive, str);
                superpackArchive.close();
                return createFromSingletonArchive;
            } catch (Throwable th) {
                try {
                    superpackArchive.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        }
        throw null;
    }

    @Override // java.io.InputStream
    public synchronized int read(byte[] bArr, int i, int i2) {
        int i3 = i2;
        synchronized (this) {
            if (bArr != null) {
                if (i >= 0 && i2 >= 0) {
                    int i4 = i2 + i;
                    int length = bArr.length;
                    if (i4 <= length) {
                        int i5 = this.mOffset;
                        int i6 = this.mLength;
                        if (i5 == i6) {
                            return -1;
                        }
                        if (i5 + i2 > i6) {
                            i3 = i6 - i5;
                        }
                        SuperpackFile superpackFile = this.mSuperpackFile;
                        synchronized (superpackFile) {
                            try {
                                long j = superpackFile.mPtr;
                                if (j != 0) {
                                    if (i5 >= 0 && i3 >= 0) {
                                        if (i + i3 <= length) {
                                            if (i5 + i3 <= superpackFile.mLength) {
                                                SuperpackFile.readBytesNative(j, i5, i3, bArr, i);
                                            } else {
                                                throw new IndexOutOfBoundsException();
                                            }
                                        } else {
                                            throw new IndexOutOfBoundsException();
                                        }
                                    } else {
                                        throw new IndexOutOfBoundsException();
                                    }
                                } else {
                                    throw new IllegalStateException();
                                }
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        this.mOffset += i3;
                        return i3;
                    }
                }
                throw new IndexOutOfBoundsException();
            }
            throw new NullPointerException();
        }
    }

    @Override // java.io.InputStream
    public synchronized int read() {
        int i;
        byte[] bArr = this.mOneByte;
        if (bArr == null) {
            bArr = new byte[1];
            this.mOneByte = bArr;
        }
        int read = read(bArr);
        i = -1;
        if (read != -1) {
            if (read == 1) {
                i = this.mOneByte[0];
                if (i < 0) {
                    i += 256;
                }
            } else {
                throw AnonymousClass000.A0Z("Unexpected number of bytes read");
            }
        }
        return i;
    }
}
