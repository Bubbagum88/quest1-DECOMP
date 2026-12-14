package com.facebook.common.procread;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ProcReader {
    private static final int[] PROC_READ_STRING_ALL_FORMAT = {4096};
    private static IProcReader sProcReader;

    static {
        IProcReader create = OldProcReader.create();
        if (create == null) {
            create = new NewProcReader();
        }
        sProcReader = create;
    }

    public static Pair<String, Integer> readProcFileEntirely(String str) {
        String[] strArr = {null};
        int[] iArr = PROC_READ_STRING_ALL_FORMAT;
        IProcReader iProcReader = sProcReader;
        return new Pair<>(strArr[0], Integer.valueOf(iProcReader != null ? iProcReader.readProcFile(str, iArr, strArr, null, null) : 1));
    }

    public static boolean parseProcLine(byte[] bArr, int i, int i2, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        IProcReader iProcReader = sProcReader;
        if (iProcReader == null) {
            return false;
        }
        return iProcReader.parseProcLine(bArr, i, i2, iArr, strArr, null, null);
    }
}
