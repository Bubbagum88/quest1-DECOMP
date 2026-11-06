package com.facebook.acra.util;

import android.os.Process;
import com.facebook.acra.LogCatCollector;
import com.facebook.acra.util.ProcFileReader;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01450Jc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JavaProcFileReader extends ProcFileReader {
    public static final String FD_DIR;
    public static final String FD_DIR_STRING = "/fd/";
    public static final String LS_SYMLINK_ARROW = " -> ";
    public static final String PIPE_STRING = "pipe";
    public static final int[] PROC_OPEN_FD_LIMITS_FORMAT;
    public static final String SOCKET_STRING = "socket";
    public static final String TAG = "JavaProcFileReader";

    @Nullable
    public static JavaProcFileReader sInstance;

    public static int findNewLineOrEnd(byte[] bArr, int i) {
        int length = bArr.length;
        if (i >= length) {
            return -1;
        }
        while (i < length - 1 && bArr[i] != 10 && bArr[i] != 0) {
            i++;
        }
        return i;
    }

    public static boolean startsWithOffset(byte[] bArr, int i, byte[] bArr2) {
        int length = bArr.length - i;
        int length2 = bArr2.length;
        if (length < length2) {
            return false;
        }
        for (int i2 = 0; i2 < length2; i2++) {
            if (bArr[i2 + i] != bArr2[i2]) {
                return false;
            }
        }
        return true;
    }

    public static synchronized JavaProcFileReader getInstance() {
        JavaProcFileReader javaProcFileReader;
        javaProcFileReader = sInstance;
        if (javaProcFileReader == null) {
            javaProcFileReader = new JavaProcFileReader();
            sInstance = javaProcFileReader;
        }
        return javaProcFileReader;
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public int getOpenFDCount() {
        try {
            String[] list = C04790l0.A0d(FD_DIR).list();
            if (list != null) {
                return list.length;
            }
            return -1;
        } catch (SecurityException e) {
            C0LP.A0H(TAG, e.getMessage());
            return -2;
        }
    }

    @Override // com.facebook.acra.util.ProcFileReader
    @Nullable
    public ProcFileReader.OpenFDLimits getOpenFDLimits() throws IOException {
        byte[] bArr = new byte[HttpRequestMultipart.STREAM_BLOCK_SIZE];
        byte[] bytes = "Max open files".getBytes();
        String[] strArr = new String[2];
        try {
            FileInputStream fileInputStream = new FileInputStream("/proc/self/limits");
            try {
                int i = fileInputStream.read(bArr, 0, 8191);
                bArr[i] = 0;
                fileInputStream.close();
                int i2 = 0;
                while ((i - 1) - i2 > bytes.length) {
                    int iFindNewLineOrEnd = findNewLineOrEnd(bArr, i2);
                    if (startsWithOffset(bArr, i2, bytes)) {
                        if (C01450Jc.A00.A51(bArr, null, PROC_OPEN_FD_LIMITS_FORMAT, null, strArr, i2, iFindNewLineOrEnd)) {
                            return new ProcFileReader.OpenFDLimits(Integer.parseInt(strArr[0]), Integer.parseInt(strArr[1]));
                        }
                        return null;
                    }
                    i2 = iFindNewLineOrEnd + 1;
                }
                return null;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0LP.A0P(TAG, "Failed to read /proc/self/limits", e);
            return null;
        }
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public String getOpenFileDescriptors() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        try {
            String[] strArrSplit = CommandOutputCollector.collect("/system/bin/ls", "-l", String.format(FD_DIR, new Object[0])).split(LogCatCollector.NEWLINE);
            LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
            for (int i = 1; i < strArrSplit.length; i++) {
                String str = strArrSplit[i];
                int iLastIndexOf = str.lastIndexOf(LS_SYMLINK_ARROW);
                if (iLastIndexOf != -1) {
                    String strSubstring = str.substring(iLastIndexOf + 4);
                    int iLastIndexOf2 = strSubstring.lastIndexOf(FD_DIR_STRING);
                    String strSubstring2 = iLastIndexOf2 == -1 ? strSubstring : strSubstring.substring(iLastIndexOf2 + 4);
                    if (strSubstring2.startsWith(PIPE_STRING)) {
                        strSubstring = PIPE_STRING;
                    } else if (strSubstring2.startsWith(SOCKET_STRING)) {
                        strSubstring = SOCKET_STRING;
                    }
                    Counter counter = (Counter) linkedHashMapA0v.get(strSubstring);
                    if (counter == null) {
                        counter = new Counter();
                        linkedHashMapA0v.put(strSubstring, counter);
                    }
                    counter.count++;
                }
            }
            Iterator itA0g = AnonymousClass000.A0g(linkedHashMapA0v);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                sbA0U.append(C04780kz.A0v(entryA0h));
                sbA0U.append(" ");
                sbA0U.append(((Counter) entryA0h.getValue()).count);
                sbA0U.append(LogCatCollector.NEWLINE);
            }
            return sbA0U.toString();
        } catch (IOException | IndexOutOfBoundsException | SecurityException e) {
            C0LP.A0N(TAG, "Exception caught while reading open file descriptors", e);
            return e.getMessage() != null ? e.getMessage() : "Exception caught while reading open file descriptors";
        }
    }

    static {
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = Integer.valueOf(Process.myPid());
        FD_DIR = String.format("/proc/%s/fd", objArrA1R);
        PROC_OPEN_FD_LIMITS_FORMAT = new int[]{32, 32, 288, 4384, 4384, 288};
    }

    public static class Counter {
        public int count;

        public /* synthetic */ Counter(AnonymousClass1 anonymousClass1) {
        }

        public Counter() {
        }
    }
}
