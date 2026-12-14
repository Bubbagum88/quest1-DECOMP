package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.content.Context;
import java.io.EOFException;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.util.Arrays;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public final class NativeDepsUnpacker {
    public static final String APK_IDENTIFIER_FILE_NAME = "apk_id";
    public static final String LOCK_FILE_NAME = "lock";
    public static final String NATIVE_DEPS_DIR_NAME = "native_deps";
    public static final String NATIVE_DEPS_FILE_APK_PATH = "assets/native_deps.txt";
    public static final String NATIVE_DEPS_FILE_NAME = "deps";
    public static final byte STATE_CLEAN = 1;
    public static final byte STATE_DIRTY = 0;
    public static final String STATE_FILE_NAME = "state";

    public static byte[] getExistingApkIdentifier(Context context, File file) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(AnonymousClass001.A0g(file, APK_IDENTIFIER_FILE_NAME), "rw");
        try {
            int length = (int) randomAccessFile.length();
            byte[] bArr = new byte[length];
            if (randomAccessFile.read(bArr) != length) {
                bArr = null;
            }
            randomAccessFile.close();
            return bArr;
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static byte[] readAllBytes(InputStream inputStream, int i) {
        byte[] bArr = new byte[i];
        int i2 = 0;
        while (i2 < i) {
            int read = inputStream.read(bArr, i2, i - i2);
            if (read == -1) {
                throw new EOFException("EOF found unexpectedly");
            }
            i2 += read;
            if (i2 > i) {
                throw AnonymousClass000.A0Z("Read more bytes than expected");
            }
        }
        return bArr;
    }

    public static byte readState(File file) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(AnonymousClass001.A0g(file, "state"), "rw");
        byte b = 0;
        try {
            if (randomAccessFile.readByte() == 1) {
                b = 1;
            }
        } catch (EOFException unused) {
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused2) {
            }
            throw th;
        }
        randomAccessFile.close();
        return b;
    }

    public static void writeApkIdentifier(Context context, File file) {
        File A0g = AnonymousClass001.A0g(file, APK_IDENTIFIER_FILE_NAME);
        byte[] makeApkDepBlock = SysUtil.makeApkDepBlock(AnonymousClass002.A0c(context), context);
        RandomAccessFile randomAccessFile = new RandomAccessFile(A0g, "rw");
        try {
            randomAccessFile.write(makeApkDepBlock);
            randomAccessFile.setLength(randomAccessFile.getFilePointer());
            randomAccessFile.close();
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static void writeState(File file, byte b) {
        RandomAccessFile randomAccessFile = new RandomAccessFile(AnonymousClass001.A0g(file, "state"), "rw");
        try {
            randomAccessFile.seek(0L);
            randomAccessFile.write(b);
            randomAccessFile.setLength(randomAccessFile.getFilePointer());
            randomAccessFile.getFD().sync();
            randomAccessFile.close();
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static boolean apkChanged(Context context, File file) {
        byte[] existingApkIdentifier = getExistingApkIdentifier(context, file);
        byte[] makeApkDepBlock = SysUtil.makeApkDepBlock(AnonymousClass002.A0c(context), context);
        if (existingApkIdentifier == null || makeApkDepBlock == null || existingApkIdentifier.length != makeApkDepBlock.length) {
            return true;
        }
        return !Arrays.equals(existingApkIdentifier, makeApkDepBlock);
    }

    public static boolean ensureDirExists(File file) {
        if (file.exists() && !file.isDirectory()) {
            file.delete();
        }
        if (!file.exists()) {
            file.mkdir();
        }
        return file.isDirectory();
    }

    public static void ensureNativeDepsAvailable(Context context) {
        File nativeDepsDir = getNativeDepsDir(context);
        if (ensureDirExists(nativeDepsDir)) {
            FileLocker orCreateLockOnDir = SysUtil.getOrCreateLockOnDir(nativeDepsDir, AnonymousClass001.A0g(nativeDepsDir, LOCK_FILE_NAME), true);
            try {
                if (readState(nativeDepsDir) != 1 || apkChanged(context, nativeDepsDir)) {
                    writeState(nativeDepsDir, (byte) 0);
                    extractNativeDeps(context);
                    writeApkIdentifier(context, nativeDepsDir);
                    SysUtil.fsyncRecursive(nativeDepsDir);
                    writeState(nativeDepsDir, (byte) 1);
                }
                if (orCreateLockOnDir != null) {
                    orCreateLockOnDir.close();
                }
            } catch (Throwable th) {
                if (orCreateLockOnDir != null) {
                    try {
                        orCreateLockOnDir.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        }
    }

    public static void extractNativeDeps(Context context) {
        byte[] readNativeDepsFromApk = readNativeDepsFromApk(context);
        byte[] makeApkDepBlock = SysUtil.makeApkDepBlock(AnonymousClass002.A0c(context), context);
        int length = readNativeDepsFromApk.length;
        RandomAccessFile randomAccessFile = new RandomAccessFile(getNativeDepsFilePath(context), "rw");
        try {
            randomAccessFile.write(makeApkDepBlock);
            randomAccessFile.writeInt(length);
            randomAccessFile.write(readNativeDepsFromApk);
            randomAccessFile.setLength(randomAccessFile.getFilePointer());
            randomAccessFile.close();
        } catch (Throwable th) {
            try {
                randomAccessFile.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static byte[] getApkIdentifier(Context context) {
        return SysUtil.makeApkDepBlock(AnonymousClass002.A0c(context), context);
    }

    public static File getNativeDepsDir(Context context) {
        return new File(context.getApplicationInfo().dataDir, NATIVE_DEPS_DIR_NAME);
    }

    public static File getNativeDepsFilePath(Context context) {
        return AnonymousClass001.A0g(getNativeDepsDir(context), NATIVE_DEPS_FILE_NAME);
    }

    public static byte[] readNativeDepsFromApk(Context context) {
        ZipFile zipFile = new ZipFile(AnonymousClass002.A0c(context));
        try {
            ZipEntry entry = zipFile.getEntry(NATIVE_DEPS_FILE_APK_PATH);
            if (entry == null) {
                throw new FileNotFoundException("Could not find native_deps file in APK");
            }
            InputStream inputStream = zipFile.getInputStream(entry);
            try {
                if (inputStream == null) {
                    throw new FileNotFoundException("Failed to read native_deps file from APK");
                }
                byte[] readAllBytes = readAllBytes(inputStream, (int) entry.getSize());
                inputStream.close();
                zipFile.close();
                return readAllBytes;
            } catch (Throwable th) {
                if (inputStream != null) {
                    try {
                        inputStream.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (Throwable th2) {
            try {
                zipFile.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }

    public static byte[] readNativeDepsFromDisk(Context context) {
        File nativeDepsFilePath = getNativeDepsFilePath(context);
        FileInputStream A0K = AnonymousClass003.A0K(nativeDepsFilePath);
        try {
            byte[] readAllBytes = readAllBytes(A0K, (int) nativeDepsFilePath.length());
            A0K.close();
            return readAllBytes;
        } catch (Throwable th) {
            try {
                A0K.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
