package com.facebook.common.procread;

import android.os.Build;
import android.os.Process;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class OldProcReader implements IProcReader {
    private static final String TAG = OldProcReader.class.getSimpleName();

    @Nullable
    private static volatile Method sParseProcLine = null;
    private static volatile boolean sParseProcLineInited = false;

    @Nullable
    private static volatile Method sReadProcFile = null;
    private static volatile boolean sReadProcFileInited = false;

    @Nullable
    private static volatile Method sReadProcLines = null;
    private static volatile boolean sReadProcLinesInited = false;

    @Nullable
    static OldProcReader create() {
        if (Build.VERSION.SDK_INT <= 25 && init()) {
            return new OldProcReader();
        }
        return null;
    }

    OldProcReader() {
    }

    @Override // com.facebook.common.procread.IProcReader
    public boolean parseProcLine(byte[] buffer, int startIndex, int endIndex, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        Object successObj = invoke(getParseProcLine(), buffer, Integer.valueOf(startIndex), Integer.valueOf(endIndex), format, outStrings, outLongs, outFloats);
        if (successObj == null) {
            return false;
        }
        return ((Boolean) successObj).booleanValue();
    }

    @Override // com.facebook.common.procread.IProcReader
    public int readProcFile(String file, int[] format, @Nullable String[] outStrings, @Nullable long[] outLongs, @Nullable float[] outFloats) {
        Object successObj = invoke(getReadProcFile(), file, format, outStrings, outLongs, outFloats);
        if (successObj == null) {
            return 2;
        }
        return ((Boolean) successObj).booleanValue() ? 0 : 3;
    }

    @Override // com.facebook.common.procread.IProcReader
    public boolean readProcLines(String file, String[] reqFields, long[] outSizes) {
        Object successObj = invoke(getReadProcLines(), file, reqFields, outSizes);
        return !Boolean.FALSE.equals(successObj);
    }

    @Nullable
    private static Object invoke(@Nullable Method method, Object... args) {
        if (method == null) {
            return Boolean.FALSE;
        }
        try {
            return method.invoke(null, args);
        } catch (IllegalAccessException e) {
            if (Log.isLoggable(TAG, 6)) {
                StringBuilder sb = new StringBuilder("Error (IllegalAccessException - ");
                sb.append(e.getLocalizedMessage());
                StringBuilder stringBuilder = sb.append(")");
                Log.e(TAG, stringBuilder.toString(), e);
            }
            return Boolean.FALSE;
        } catch (InvocationTargetException e2) {
            if (Log.isLoggable(TAG, 6)) {
                StringBuilder sb2 = new StringBuilder("Error (InvocationTargetException - ");
                sb2.append(e2.getLocalizedMessage());
                StringBuilder stringBuilder2 = sb2.append(")");
                Log.e(TAG, stringBuilder2.toString(), e2);
            }
            return Boolean.FALSE;
        }
    }

    static boolean init() {
        return (getParseProcLine() == null || getReadProcFile() == null || getReadProcLines() == null) ? false : true;
    }

    @Nullable
    private static Method getParseProcLine() {
        if (!sParseProcLineInited) {
            sParseProcLine = initParseProcLine();
            sParseProcLineInited = true;
        }
        return sParseProcLine;
    }

    @Nullable
    private static Method getReadProcFile() {
        if (!sReadProcFileInited) {
            sReadProcFile = initReadProcFile();
            sReadProcFileInited = true;
        }
        return sReadProcFile;
    }

    @Nullable
    private static Method getReadProcLines() {
        if (!sReadProcLinesInited) {
            sReadProcLines = initReadProcLines();
            sReadProcLinesInited = true;
        }
        return sReadProcLines;
    }

    @Nullable
    private static Method initParseProcLine() {
        return initMethod("parseProcLine", byte[].class, Integer.TYPE, Integer.TYPE, int[].class, String[].class, long[].class, float[].class);
    }

    @Nullable
    private static Method initReadProcFile() {
        return initMethod("readProcFile", String.class, int[].class, String[].class, long[].class, float[].class);
    }

    @Nullable
    private static Method initReadProcLines() {
        return initMethod("readProcLines", String.class, String[].class, long[].class);
    }

    @Nullable
    private static Method initMethod(String name, Class<?>... parameterTypes) {
        try {
            return Process.class.getMethod(name, parameterTypes);
        } catch (NoSuchMethodException e) {
            if (Log.isLoggable(TAG, 5)) {
                StringBuilder stringBuilder = new StringBuilder("Warning! Could not get access to JNI method - ").append(name);
                Log.w(TAG, stringBuilder.toString(), e);
                return null;
            }
            return null;
        }
    }
}
