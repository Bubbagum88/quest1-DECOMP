package com.facebook.common.procread;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcReader {
    public static final int ERROR_FALSE_RETURN_FROM_INVOKE = 3;
    public static final int ERROR_NO_PROC_READER_AVAILABLE = 1;
    public static final int ERROR_NULL_RETURN_FROM_INVOKE = 2;
    public static final int ERROR_PARSING_PROC_LINE = 5;
    public static final int ERROR_UNABLE_TO_READ_FILE = 4;
    public static final int NO_ERROR = 0;
    public static final int PROC_CHAR = 2048;
    public static final int PROC_COMBINE = 256;
    public static final int PROC_OUT_FLOAT = 16384;
    public static final int PROC_OUT_LONG = 8192;
    public static final int PROC_OUT_STRING = 4096;
    public static final int PROC_PARENS = 512;
    public static final int PROC_QUOTES = 1024;
    private static final int[] PROC_READ_STRING_ALL_FORMAT = {4096};
    public static final int PROC_SPACE_TERM = 32;
    public static final int PROC_TERM_MASK = 255;
    public static final int PROC_ZERO_TERM = 0;
    private static IProcReader sProcReader;

    static {
        IProcReader procReader = OldProcReader.create();
        if (procReader == null) {
            procReader = NewProcReader.create();
        }
        sProcReader = procReader;
    }

    private ProcReader() {
    }

    public static boolean parseProcLineLongs(byte[] buffer, int startIndex, int endIndex, int[] format, long[] outLongs) {
        return parseProcLine(buffer, startIndex, endIndex, format, null, outLongs, null);
    }

    public static boolean readProcFileLongs(String file, int[] format, long[] outLongs) {
        return readProcFile(file, format, null, outLongs, null) == 0;
    }

    public static Pair<String, Integer> readProcFileEntirely(String file) {
        String[] outStrings = {null};
        int ret = readProcFile(file, PROC_READ_STRING_ALL_FORMAT, outStrings, null, null);
        return new Pair<>(outStrings[0], Integer.valueOf(ret));
    }

    public static int readProcFile(String fileName, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        IProcReader iProcReader = sProcReader;
        if (iProcReader == null) {
            return 1;
        }
        return iProcReader.readProcFile(fileName, format, outStrings, outLongs, outFloats);
    }

    public static boolean parseProcLine(byte[] buffer, int startIndex, int endIndex, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        IProcReader iProcReader = sProcReader;
        if (iProcReader == null) {
            return false;
        }
        return iProcReader.parseProcLine(buffer, startIndex, endIndex, format, outStrings, outLongs, outFloats);
    }

    public static boolean readProcLines(String path, String[] reqFields, long[] outSizes) {
        return sProcReader.readProcLines(path, reqFields, outSizes);
    }

    public static int getParentPid() {
        String[] PROC_PID_STATUS_LINES = {"PPid:"};
        long[] result = new long[1];
        readProcLines("/proc/self/status", PROC_PID_STATUS_LINES, result);
        return (int) result[0];
    }
}
