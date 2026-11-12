package com.facebook.acra.util;

import android.os.Process;
import com.facebook.acra.util.ProcFileReader;
import com.facebook.common.procread.ProcReader;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class JavaProcFileReader extends ProcFileReader {
    private static final String FD_DIR_STRING = "/fd/";
    private static final String LS_SYMLINK_ARROW = " -> ";
    private static final String PIPE_STRING = "pipe";
    private static final String SOCKET_STRING = "socket";
    private static final String TAG = "JavaProcFileReader";
    private static final String FD_DIR = String.format("/proc/%s/fd", Integer.valueOf(Process.myPid()));

    @Nullable
    private static JavaProcFileReader sInstance = null;
    private static final int[] PROC_OPEN_FD_LIMITS_FORMAT = {32, 32, 288, 4384, 4384, 288};

    private static class Counter {
        public int count;

        private Counter() {
        }
    }

    public static synchronized JavaProcFileReader getInstance() {
        if (sInstance == null) {
            sInstance = new JavaProcFileReader();
        }
        return sInstance;
    }

    private JavaProcFileReader() {
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public String getOpenFileDescriptors() {
        StringBuilder sb = new StringBuilder();
        try {
            String[] strArrSplit = CommandOutputCollector.collect("/system/bin/ls", "-l", String.format(FD_DIR, new Object[0])).split("\n");
            LinkedHashMap linkedHashMap = new LinkedHashMap();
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
                    Counter counter = (Counter) linkedHashMap.get(strSubstring);
                    if (counter == null) {
                        counter = new Counter();
                        linkedHashMap.put(strSubstring, counter);
                    }
                    counter.count++;
                }
            }
            for (Map.Entry entry : linkedHashMap.entrySet()) {
                sb.append((String) entry.getKey());
                sb.append(" ");
                sb.append(((Counter) entry.getValue()).count);
                sb.append("\n");
            }
            return sb.toString();
        } catch (IOException | IndexOutOfBoundsException | SecurityException e) {
            BLog.e(TAG, e, "Exception caught while reading open file descriptors");
            return e.getMessage() == null ? "Exception caught while reading open file descriptors" : e.getMessage();
        }
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public int getOpenFDCount() {
        try {
            String[] list = new File(FD_DIR).list();
            if (list != null) {
                return list.length;
            }
            return -1;
        } catch (SecurityException e) {
            BLog.e(TAG, e.getMessage());
            return -2;
        }
    }

    private static int findNewLineOrEnd(byte[] bArr, int i) {
        if (i >= bArr.length) {
            return -1;
        }
        while (i < bArr.length - 1 && bArr[i] != 10 && bArr[i] != 0) {
            i++;
        }
        return i;
    }

    private static boolean startsWithOffset(byte[] bArr, int i, byte[] bArr2) {
        if (bArr.length - i < bArr2.length) {
            return false;
        }
        for (int i2 = 0; i2 < bArr2.length; i2++) {
            if (bArr[i2 + i] != bArr2[i2]) {
                return false;
            }
        }
        return true;
    }

    @Override // com.facebook.acra.util.ProcFileReader
    @Nullable
    public ProcFileReader.OpenFDLimits getOpenFDLimits() throws IOException {
        byte[] bArr = new byte[8192];
        byte[] bytes = "Max open files".getBytes();
        String[] strArr = new String[2];
        try {
            FileInputStream fileInputStream = new FileInputStream("/proc/self/limits");
            try {
                int i = fileInputStream.read(bArr, 0, bArr.length - 1);
                bArr[i] = 0;
                fileInputStream.close();
                int i2 = 0;
                while ((i - 1) - i2 > bytes.length) {
                    int iFindNewLineOrEnd = findNewLineOrEnd(bArr, i2);
                    if (startsWithOffset(bArr, i2, bytes)) {
                        if (ProcReader.parseProcLine(bArr, i2, iFindNewLineOrEnd, PROC_OPEN_FD_LIMITS_FORMAT, strArr, null, null)) {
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
            BLog.w(TAG, e, "Failed to read /proc/self/limits");
            return null;
        }
    }
}
