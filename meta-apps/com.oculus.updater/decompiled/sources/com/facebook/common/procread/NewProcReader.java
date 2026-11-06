package com.facebook.common.procread;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.StrictMode;
import android.system.ErrnoException;
import android.system.Os;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.InterruptedIOException;
import java.util.HashSet;
import java.util.Set;
import javax.annotation.Nullable;

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class NewProcReader implements IProcReader {
    private final Set<String> mFilesCannotAccess = new HashSet();

    static NewProcReader create() {
        return new NewProcReader();
    }

    NewProcReader() {
    }

    @Override // com.facebook.common.procread.IProcReader
    public int readProcFile(String str, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        byte[] bArr = new byte[384];
        int file = readFile(str, bArr);
        if (file >= 0) {
            return parseProcLine(bArr, 0, file, iArr, strArr, jArr, fArr) ? 0 : 5;
        }
        Log.i("NewProcReader", "Unable to open and read process file: " + str);
        return 4;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00c0  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x011d  */
    @Override // com.facebook.common.procread.IProcReader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean parseProcLine(byte[] r23, int r24, int r25, int[] r26, @javax.annotation.Nullable java.lang.String[] r27, @javax.annotation.Nullable long[] r28, @javax.annotation.Nullable float[] r29) {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.procread.NewProcReader.parseProcLine(byte[], int, int, int[], java.lang.String[], long[], float[]):boolean");
    }

    private int readFile(String str, byte[] bArr) {
        if (this.mFilesCannotAccess.contains(str)) {
            return -1;
        }
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = Build.VERSION.SDK_INT >= 9 ? StrictMode.allowThreadDiskReads() : null;
        try {
            int fileSystemOs = readFileSystemOs(str, bArr);
            if (fileSystemOs == -2147483647) {
                this.mFilesCannotAccess.add(str);
                return -1;
            }
            if (threadPolicyAllowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
            }
            return fileSystemOs;
        } finally {
            if (threadPolicyAllowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
            }
        }
    }

    private static int readFileSystemOs(String str, byte[] bArr) throws ErrnoException {
        int length = bArr.length;
        try {
            FileDescriptor fileDescriptorOpen = Os.open(str, 0, 0);
            try {
                try {
                    return Os.read(fileDescriptorOpen, bArr, 0, length - 1);
                } finally {
                    try {
                        Os.close(fileDescriptorOpen);
                    } catch (ErrnoException unused) {
                    }
                }
            } catch (ErrnoException | InterruptedIOException e) {
                Log.i("NewProcReader", "Unable to read process file: " + str, e);
                try {
                    Os.close(fileDescriptorOpen);
                } catch (ErrnoException unused2) {
                }
                return -2147483647;
            }
        } catch (ErrnoException e2) {
            Log.i("NewProcReader", "Unable to raw open process file: " + str, e2);
            return -2147483647;
        }
    }

    private static int findChar(byte[] bArr, int i, char c, int i2) {
        while (i < bArr.length) {
            if (bArr[i] == c) {
                return i;
            }
            i++;
        }
        return i2;
    }
}
