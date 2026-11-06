package com.facebook.common.procread;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcReader {
    private static final int[] PROC_READ_STRING_ALL_FORMAT = {4096};
    private static IProcReader sProcReader;

    static {
        IProcReader iProcReaderCreate = OldProcReader.create();
        if (iProcReaderCreate == null) {
            iProcReaderCreate = NewProcReader.create();
        }
        sProcReader = iProcReaderCreate;
    }

    private ProcReader() {
    }

    public static Pair<String, Integer> readProcFileEntirely(String str) {
        String[] strArr = {null};
        return new Pair<>(strArr[0], Integer.valueOf(readProcFile(str, PROC_READ_STRING_ALL_FORMAT, strArr, null, null)));
    }

    public static int readProcFile(String str, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        IProcReader iProcReader = sProcReader;
        if (iProcReader == null) {
            return 1;
        }
        return iProcReader.readProcFile(str, iArr, strArr, jArr, fArr);
    }

    public static boolean parseProcLine(byte[] bArr, int i, int i2, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        IProcReader iProcReader = sProcReader;
        if (iProcReader == null) {
            return false;
        }
        return iProcReader.parseProcLine(bArr, i, i2, iArr, strArr, jArr, fArr);
    }
}
