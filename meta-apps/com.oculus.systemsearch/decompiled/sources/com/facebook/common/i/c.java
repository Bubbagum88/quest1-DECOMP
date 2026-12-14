package com.facebook.common.i;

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

@TargetApi(26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class c implements b {
    private final Set a = new HashSet();

    c() {
    }

    private int a(String str, byte[] bArr) {
        if (this.a.contains(str)) {
            return -1;
        }
        StrictMode.ThreadPolicy allowThreadDiskReads = Build.VERSION.SDK_INT >= 9 ? StrictMode.allowThreadDiskReads() : null;
        try {
            int b = b(str, bArr);
            if (b == -2147483647) {
                this.a.add(str);
                return -1;
            }
            if (allowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(allowThreadDiskReads);
            }
            return b;
        } finally {
            if (allowThreadDiskReads != null && Build.VERSION.SDK_INT >= 9) {
                StrictMode.setThreadPolicy(allowThreadDiskReads);
            }
        }
    }

    private static int a(byte[] bArr, int i, char c, int i2) {
        while (i < bArr.length) {
            if (bArr[i] == 0) {
                return i;
            }
            i++;
        }
        return i2;
    }

    private static int b(String str, byte[] bArr) {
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

    @Override // com.facebook.common.i.b
    public final int a(String str, int[] iArr, String[] strArr, long[] jArr, float[] fArr) {
        byte[] bArr = new byte[384];
        int a = a(str, bArr);
        if (a >= 0) {
            return a(bArr, 0, a, iArr, strArr, jArr, fArr) ? 0 : 5;
        }
        Log.i("NewProcReader", "Unable to open and read process file: " + str);
        return 4;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00a4  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x011a  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x004a A[SYNTHETIC] */
    @Override // com.facebook.common.i.b
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean a(byte[] r23, int r24, int r25, int[] r26, java.lang.String[] r27, long[] r28, float[] r29) {
        /*
            Method dump skipped, instructions count: 304
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.i.c.a(byte[], int, int, int[], java.lang.String[], long[], float[]):boolean");
    }
}
