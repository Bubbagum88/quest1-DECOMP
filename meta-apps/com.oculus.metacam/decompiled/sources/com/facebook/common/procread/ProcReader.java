package com.facebook.common.procread;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcReader {
    public static final int[] PROC_READ_STRING_ALL_FORMAT = {4096};
    public static IProcReader sProcReader;

    static {
        IProcReader create = OldProcReader.create();
        if (create == null) {
            create = NewProcReader.create();
        }
        sProcReader = create;
    }

    public static Pair<String, Integer> readProcFileEntirely(String str) {
        String[] strArr = {null};
        int[] iArr = PROC_READ_STRING_ALL_FORMAT;
        IProcReader iProcReader = sProcReader;
        return new Pair<>(strArr[0], Integer.valueOf(iProcReader != null ? iProcReader.readProcFile(str, iArr, strArr, null, null) : 1));
    }
}
