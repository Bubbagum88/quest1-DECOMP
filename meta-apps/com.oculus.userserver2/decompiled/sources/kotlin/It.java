package kotlin;

import android.os.Build;
import android.os.Process;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class It implements InterfaceC0104Ky {

    @Nullable
    public static volatile Method A00;
    public static volatile boolean A01;

    @Nullable
    public static volatile Method A02;

    @Nullable
    public static volatile Method A03;
    public static volatile boolean A04;
    public static volatile boolean A05;

    @Nullable
    public static It A00() {
        if (Build.VERSION.SDK_INT > 25 || A02() == null || A03() == null) {
            return null;
        }
        if (!A01) {
            A00 = A04("readProcLines", String.class, String[].class, long[].class);
            A01 = true;
        }
        if (A00 != null) {
            return new It();
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1 */
    /* JADX WARN: Type inference failed for: r0v10, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v11 */
    @Nullable
    public static Object A01(@Nullable Method method, Object... objArr) {
        if (method != null) {
            int i = 6;
            i = 6;
            try {
                i = method.invoke(null, objArr);
                return i;
            } catch (IllegalAccessException e) {
                if (Log.isLoggable("OldProcReader", i)) {
                    Log.e("OldProcReader", C0Z.A04("Error (IllegalAccessException - ", e.getLocalizedMessage(), ")"), e);
                }
            } catch (InvocationTargetException e2) {
                if (Log.isLoggable("OldProcReader", i)) {
                    Log.e("OldProcReader", C0Z.A04("Error (InvocationTargetException - ", e2.getLocalizedMessage(), ")"), e2);
                }
            }
        }
        return Boolean.FALSE;
    }

    @Nullable
    public static Method A02() {
        if (!A04) {
            Class cls = Integer.TYPE;
            A02 = A04("parseProcLine", byte[].class, cls, cls, int[].class, String[].class, long[].class, float[].class);
            A04 = true;
        }
        return A02;
    }

    @Nullable
    public static Method A03() {
        if (!A05) {
            A03 = A04("readProcFile", String.class, int[].class, String[].class, long[].class, float[].class);
            A05 = true;
        }
        return A03;
    }

    @Nullable
    public static Method A04(String str, Class<?>... clsArr) {
        try {
            return Process.class.getMethod(str, clsArr);
        } catch (NoSuchMethodException e) {
            if (!Log.isLoggable("OldProcReader", 5)) {
                return null;
            }
            Log.w("OldProcReader", AnonymousClass00.A0G(str, AnonymousClass00.A0M("Warning! Could not get access to JNI method - ")), e);
            return null;
        }
    }

    @Override // kotlin.InterfaceC0104Ky
    public final int A2Q(String str, float[] fArr, @Nullable int[] iArr, @Nullable long[] jArr, @Nullable String[] strArr) {
        Object A012 = A01(A03(), str, iArr, strArr, jArr, fArr);
        if (A012 == null) {
            return 2;
        }
        return ((Boolean) A012).booleanValue() ? 0 : 3;
    }

    @Override // kotlin.InterfaceC0104Ky
    public final boolean A27(byte[] bArr, float[] fArr, int[] iArr, long[] jArr, @Nullable String[] strArr, @Nullable int i, @Nullable int i2) {
        Object A012 = A01(A02(), bArr, Integer.valueOf(i), Integer.valueOf(i2), iArr, strArr, jArr, fArr);
        if (A012 != null) {
            return ((Boolean) A012).booleanValue();
        }
        return false;
    }
}
