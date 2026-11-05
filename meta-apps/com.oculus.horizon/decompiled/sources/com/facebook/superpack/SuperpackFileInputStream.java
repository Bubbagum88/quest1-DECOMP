package com.facebook.superpack;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C0Qr;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SuperpackFileInputStream extends InputStream {
    public int A00;
    public int A01;
    public int A02;
    public Boolean A03;

    @Nullable
    public byte[] A04;
    public final SuperpackFile A05;

    @Override // java.io.InputStream
    public final synchronized int available() {
        return this.A00 - this.A02;
    }

    @Override // java.io.InputStream
    public final synchronized void mark(int i) {
        this.A01 = this.A02;
    }

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public final synchronized void reset() {
        this.A02 = this.A01;
    }

    @Override // java.io.InputStream
    public final synchronized long skip(long j) {
        if (j < 0) {
            return 0L;
        }
        int i = this.A02;
        long j2 = i;
        long j3 = j2 + j;
        int i2 = this.A00;
        if (j3 > i2) {
            j = i2 - i;
        }
        this.A02 = (int) (j2 + j);
        return j;
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A03.booleanValue()) {
            this.A05.close();
        }
    }

    @DoNotStrip
    public SuperpackFileInputStream(SuperpackFile superpackFile) {
        int i;
        if (superpackFile == null) {
            throw null;
        }
        this.A05 = superpackFile;
        this.A02 = 0;
        synchronized (superpackFile) {
            if (superpackFile.mPtr == 0) {
                throw AnonymousClass000.A0I();
            }
            i = superpackFile.mLength;
        }
        this.A00 = i;
        this.A01 = 0;
        this.A04 = null;
        this.A03 = false;
    }

    public static SuperpackFileInputStream A00(SuperpackArchive superpackArchive) {
        if (!superpackArchive.hasNext()) {
            throw new IllegalArgumentException();
        }
        SuperpackFile next = superpackArchive.next();
        if (superpackArchive.hasNext()) {
            throw new IllegalArgumentException();
        }
        return new SuperpackFileInputStream(next, true);
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str) throws IOException {
        return createFromSingletonArchiveFile(file, str, AnonymousClass000.A03(str));
    }

    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveInputStream(InputStream inputStream, String str) {
        return createFromSingletonArchiveInputStream(inputStream, str, AnonymousClass000.A03(str));
    }

    @DoNotStrip
    public static int getDefaultThreadNum(String str) {
        return AnonymousClass000.A03(str);
    }

    @DoNotStrip
    public SuperpackFileInputStream(SuperpackFile superpackFile, Boolean bool) {
        this(superpackFile);
        this.A03 = bool;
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
    @DoNotStrip
    public static SuperpackFileInputStream createFromSingletonArchiveFile(File file, String str, int i) throws IOException {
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
                    C0Qr.A0H("SuperpackArchive", "Failed to read superpack file, retrying.", e);
                    FileInputStream fileInputStream = new FileInputStream(file);
                    try {
                        th = 0;
                        th = 0;
                        superpackArchive = new SuperpackArchive(SuperpackArchive.readNative(fileInputStream, str, 0L), null);
                        fileInputStream.close();
                    } catch (Throwable th2) {
                        th = th2;
                        fileInputStream.close();
                        throw th;
                    }
                }
                try {
                    th = A00(superpackArchive);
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

    @DoNotStrip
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
                SuperpackFileInputStream superpackFileInputStreamA00 = A00(superpackArchive);
                superpackArchive.close();
                return superpackFileInputStreamA00;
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
    public final synchronized int read(byte[] bArr, int i, int i2) {
        int i3 = i2;
        synchronized (this) {
            if (bArr != null) {
                if (i >= 0 && i2 >= 0) {
                    int i4 = i2 + i;
                    int length = bArr.length;
                    if (i4 <= length) {
                        int i5 = this.A02;
                        int i6 = this.A00;
                        if (i5 == i6) {
                            return -1;
                        }
                        if (i5 + i2 > i6) {
                            i3 = i6 - i5;
                        }
                        SuperpackFile superpackFile = this.A05;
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
                                    throw AnonymousClass000.A0I();
                                }
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        this.A02 += i3;
                        return i3;
                    }
                }
                throw new IndexOutOfBoundsException();
            }
            throw new NullPointerException();
        }
    }

    @Override // java.io.InputStream
    public final synchronized int read() {
        int i;
        byte[] bArr = this.A04;
        if (bArr == null) {
            bArr = new byte[1];
            this.A04 = bArr;
        }
        int i2 = read(bArr);
        i = -1;
        if (i2 != -1) {
            if (i2 == 1) {
                i = this.A04[0];
                if (i < 0) {
                    i += 256;
                }
            } else {
                throw AnonymousClass000.A0J("Unexpected number of bytes read");
            }
        }
        return i;
    }
}
