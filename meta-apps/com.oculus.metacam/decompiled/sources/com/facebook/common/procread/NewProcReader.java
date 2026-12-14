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
public final class NewProcReader implements IProcReader {
    public final Set<String> mFilesCannotAccess = new HashSet();

    public static NewProcReader create() {
        return new NewProcReader();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0074  */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0325 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:324:0x005b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00ba  */
    @Override // com.facebook.common.procread.IProcReader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean parseProcLine(byte[] r38, int r39, int r40, int[] r41, @javax.annotation.Nullable java.lang.String[] r42, @javax.annotation.Nullable long[] r43, @javax.annotation.Nullable float[] r44) {
        /*
            Method dump skipped, instructions count: 826
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.procread.NewProcReader.parseProcLine(byte[], int, int, int[], java.lang.String[], long[], float[]):boolean");
    }

    private int readFile(String str, byte[] bArr) {
        Set<String> set = this.mFilesCannotAccess;
        if (set.contains(str)) {
            return -1;
        }
        StrictMode.ThreadPolicy allowThreadDiskReads = Build.VERSION.SDK_INT >= 9 ? StrictMode.allowThreadDiskReads() : null;
        try {
            int readFileSystemOs = readFileSystemOs(str, bArr);
            if (readFileSystemOs == -2147483647) {
                set.add(str);
                return -1;
            }
            if (allowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(allowThreadDiskReads);
            }
            return readFileSystemOs;
        } finally {
            if (allowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(allowThreadDiskReads);
            }
        }
    }

    public static int readFileSystemOs(String str, byte[] bArr) {
        int length = bArr.length;
        try {
            FileDescriptor open = Os.open(str, 0, 0);
            try {
                try {
                    return Os.read(open, bArr, 0, length - 1);
                } finally {
                    try {
                        Os.close(open);
                    } catch (ErrnoException unused) {
                    }
                }
            } catch (ErrnoException | InterruptedIOException e) {
                Log.i("NewProcReader", "Unable to read process file: " + str, e);
                try {
                    Os.close(open);
                } catch (ErrnoException unused2) {
                }
                return -2147483647;
            }
        } catch (ErrnoException e2) {
            Log.i("NewProcReader", "Unable to raw open process file: " + str, e2);
            return -2147483647;
        }
    }

    @Override // com.facebook.common.procread.IProcReader
    public int readProcFile(String str, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        byte[] bArr = new byte[384];
        int readFile = readFile(str, bArr);
        if (readFile >= 0) {
            return parseProcLine(bArr, 0, readFile, iArr, strArr, jArr, fArr) ? 0 : 5;
        }
        Log.i("NewProcReader", "Unable to open and read process file: " + str);
        return 4;
    }
}
