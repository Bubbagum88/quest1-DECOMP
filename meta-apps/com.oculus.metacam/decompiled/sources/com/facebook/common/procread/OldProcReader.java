package com.facebook.common.procread;

import android.os.Process;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OldProcReader implements IProcReader {
    public static final String TAG = "OldProcReader";

    @Nullable
    public static volatile Method sParseProcLine;
    public static volatile boolean sParseProcLineInited;

    @Nullable
    public static volatile Method sReadProcFile;
    public static volatile boolean sReadProcFileInited;

    @Nullable
    public static volatile Method sReadProcLines;
    public static volatile boolean sReadProcLinesInited;

    /* JADX WARN: Removed duplicated region for block: B:14:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.common.procread.OldProcReader create() {
        /*
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 25
            if (r1 > r0) goto L42
            java.lang.reflect.Method r0 = getParseProcLine()
            if (r0 == 0) goto L40
            java.lang.reflect.Method r0 = getReadProcFile()
            if (r0 == 0) goto L40
            boolean r0 = com.facebook.common.procread.OldProcReader.sReadProcLinesInited
            if (r0 != 0) goto L33
            r0 = 3
            java.lang.Class[] r2 = new java.lang.Class[r0]
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            r0 = 0
            r2[r0] = r1
            java.lang.Class<java.lang.String[]> r1 = java.lang.String[].class
            r0 = 1
            r2[r0] = r1
            java.lang.Class<long[]> r1 = long[].class
            r0 = 2
            r2[r0] = r1
            java.lang.String r0 = "readProcLines"
            java.lang.reflect.Method r0 = initMethod(r0, r2)
            com.facebook.common.procread.OldProcReader.sReadProcLines = r0
            r0 = 1
            com.facebook.common.procread.OldProcReader.sReadProcLinesInited = r0
        L33:
            java.lang.reflect.Method r0 = com.facebook.common.procread.OldProcReader.sReadProcLines
            if (r0 == 0) goto L40
            r0 = 1
        L38:
            if (r0 == 0) goto L42
            com.facebook.common.procread.OldProcReader r0 = new com.facebook.common.procread.OldProcReader
            r0.<init>()
            return r0
        L40:
            r0 = 0
            goto L38
        L42:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.procread.OldProcReader.create():com.facebook.common.procread.OldProcReader");
    }

    @Nullable
    public static Method getParseProcLine() {
        if (!sParseProcLineInited) {
            Class cls = Integer.TYPE;
            sParseProcLine = initMethod("parseProcLine", byte[].class, cls, cls, int[].class, String[].class, long[].class, float[].class);
            sParseProcLineInited = true;
        }
        return sParseProcLine;
    }

    @Nullable
    public static Method getReadProcFile() {
        if (!sReadProcFileInited) {
            sReadProcFile = initMethod("readProcFile", String.class, int[].class, String[].class, long[].class, float[].class);
            sReadProcFileInited = true;
        }
        return sReadProcFile;
    }

    @Nullable
    public static Method initMethod(String str, Class<?>... clsArr) {
        try {
            return Process.class.getMethod(str, clsArr);
        } catch (NoSuchMethodException e) {
            String str2 = TAG;
            if (!Log.isLoggable(str2, 5)) {
                return null;
            }
            Log.w(str2, "Warning! Could not get access to JNI method - " + str, e);
            return null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v0 */
    /* JADX WARN: Type inference failed for: r0v12, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v14 */
    @Nullable
    public static Object invoke(@Nullable Method method, Object... objArr) {
        if (method == null) {
            return Boolean.FALSE;
        }
        int i = 6;
        i = 6;
        try {
            i = method.invoke(null, objArr);
            return i;
        } catch (IllegalAccessException e) {
            String str = TAG;
            if (Log.isLoggable(str, i)) {
                Log.e(str, "Error (IllegalAccessException - " + e.getLocalizedMessage() + ")", e);
            }
            return Boolean.FALSE;
        } catch (InvocationTargetException e2) {
            String str2 = TAG;
            if (Log.isLoggable(str2, i)) {
                Log.e(str2, "Error (InvocationTargetException - " + e2.getLocalizedMessage() + ")", e2);
            }
            return Boolean.FALSE;
        }
    }

    @Override // com.facebook.common.procread.IProcReader
    public boolean parseProcLine(byte[] bArr, int i, int i2, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        Object invoke = invoke(getParseProcLine(), bArr, Integer.valueOf(i), Integer.valueOf(i2), iArr, strArr, jArr, fArr);
        if (invoke == null) {
            return false;
        }
        return ((Boolean) invoke).booleanValue();
    }

    @Override // com.facebook.common.procread.IProcReader
    public int readProcFile(String str, int[] iArr, @Nullable String[] strArr, @Nullable long[] jArr, @Nullable float[] fArr) {
        Object invoke = invoke(getReadProcFile(), str, iArr, strArr, jArr, fArr);
        if (invoke == null) {
            return 2;
        }
        return ((Boolean) invoke).booleanValue() ? 0 : 3;
    }
}
