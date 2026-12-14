package com.facebook.acra.util;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.os.Process;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.io.IOException;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class JavaProcFileReader extends ProcFileReader {
    public static final String FD_DIR_STRING = "/fd/";
    public static final String LS_SYMLINK_ARROW = " -> ";
    public static final String PIPE_STRING = "pipe";
    public static final String SOCKET_STRING = "socket";
    public static final String TAG = "JavaProcFileReader";
    public static JavaProcFileReader sInstance;
    public static final String FD_DIR = String.format("/proc/%s/fd", AnonymousClass001.A1b(Process.myPid()));
    public static final int[] PROC_OPEN_FD_LIMITS_FORMAT = {32, 32, 288, 4384, 4384, 288};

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
        synchronized (JavaProcFileReader.class) {
            javaProcFileReader = sInstance;
            if (javaProcFileReader == null) {
                javaProcFileReader = new JavaProcFileReader();
                sInstance = javaProcFileReader;
            }
        }
        return javaProcFileReader;
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public int getOpenFDCount() {
        try {
            String[] list = AnonymousClass002.A0d(FD_DIR).list();
            if (list != null) {
                return list.length;
            }
            return -1;
        } catch (SecurityException e) {
            C0Ki.A01(TAG, e.getMessage());
            return -2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00e8 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x00f1 A[SYNTHETIC] */
    @Override // com.facebook.acra.util.ProcFileReader
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.acra.util.ProcFileReader.OpenFDLimits getOpenFDLimits() {
        /*
            Method dump skipped, instructions count: 256
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.util.JavaProcFileReader.getOpenFDLimits():com.facebook.acra.util.ProcFileReader$OpenFDLimits");
    }

    @Override // com.facebook.acra.util.ProcFileReader
    public String getOpenFileDescriptors() {
        StringBuilder A0z = AnonymousClass001.A0z();
        try {
            String[] split = CommandOutputCollector.collect("/system/bin/ls", "-l", String.format(FD_DIR, new Object[0])).split(DirectReportInternal.LINE_BREAK);
            LinkedHashMap A0Y = AnonymousClass003.A0Y();
            for (int i = 1; i < split.length; i++) {
                String str = split[i];
                int lastIndexOf = str.lastIndexOf(LS_SYMLINK_ARROW);
                if (lastIndexOf != -1) {
                    String substring = str.substring(lastIndexOf + 4);
                    int lastIndexOf2 = substring.lastIndexOf(FD_DIR_STRING);
                    String substring2 = lastIndexOf2 == -1 ? substring : substring.substring(lastIndexOf2 + 4);
                    if (substring2.startsWith(PIPE_STRING)) {
                        substring = PIPE_STRING;
                    } else if (substring2.startsWith(SOCKET_STRING)) {
                        substring = SOCKET_STRING;
                    }
                    Counter counter = (Counter) A0Y.get(substring);
                    if (counter == null) {
                        counter = new Counter();
                        A0Y.put(substring, counter);
                    }
                    counter.count++;
                }
            }
            Iterator A0z2 = AnonymousClass002.A0z(A0Y);
            while (A0z2.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A0z2);
                A0z.append(AnonymousClass003.A0T(A17));
                A0z.append(" ");
                A0z.append(((Counter) A17.getValue()).count);
                A0z.append(DirectReportInternal.LINE_BREAK);
            }
            return A0z.toString();
        } catch (IOException | IndexOutOfBoundsException | SecurityException e) {
            C0Ki.A05(TAG, "Exception caught while reading open file descriptors", e);
            return e.getMessage() != null ? e.getMessage() : "Exception caught while reading open file descriptors";
        }
    }

    public class Counter {
        public int count;

        public /* synthetic */ Counter(AnonymousClass1 anonymousClass1) {
        }

        public Counter() {
        }
    }
}
