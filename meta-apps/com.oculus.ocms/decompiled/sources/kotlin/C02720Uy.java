package kotlin;

import android.os.Build;
import android.os.Process;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02720Uy implements InterfaceC01440Jb {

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
    public static C02720Uy A00() {
        if (Build.VERSION.SDK_INT > 25 || A02() == null || A03() == null) {
            return null;
        }
        if (!A01) {
            A00 = A04("readProcLines", String.class, String[].class, long[].class);
            A01 = true;
        }
        if (A00 != null) {
            return new C02720Uy();
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v1 */
    /* JADX WARN: Type inference failed for: r0v10, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r0v11 */
    @Nullable
    public static Object A01(@Nullable Method method, Object... objArr) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        if (method != null) {
            int iInvoke = 6;
            iInvoke = 6;
            try {
                iInvoke = method.invoke(null, objArr);
                return iInvoke;
            } catch (IllegalAccessException e) {
                if (Log.isLoggable("OldProcReader", iInvoke)) {
                    Log.e("OldProcReader", AnonymousClass008.A0C("Error (IllegalAccessException - ", e.getLocalizedMessage(), ")"), e);
                }
            } catch (InvocationTargetException e2) {
                if (Log.isLoggable("OldProcReader", iInvoke)) {
                    Log.e("OldProcReader", AnonymousClass008.A0C("Error (InvocationTargetException - ", e2.getLocalizedMessage(), ")"), e2);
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
            Log.w("OldProcReader", AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Warning! Could not get access to JNI method - ")), e);
            return null;
        }
    }

    @Override // kotlin.InterfaceC01440Jb
    public final boolean A51(byte[] bArr, float[] fArr, int[] iArr, long[] jArr, @Nullable String[] strArr, @Nullable int i, @Nullable int i2) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Method methodA02 = A02();
        Object[] objArr = new Object[7];
        objArr[0] = bArr;
        objArr[1] = Integer.valueOf(i);
        AnonymousClass000.A0s(Integer.valueOf(i2), iArr, strArr, jArr, objArr);
        objArr[6] = fArr;
        Object objA01 = A01(methodA02, objArr);
        if (objA01 != null) {
            return ((Boolean) objA01).booleanValue();
        }
        return false;
    }

    @Override // kotlin.InterfaceC01440Jb
    public final int A5T(String str, float[] fArr, @Nullable int[] iArr, @Nullable long[] jArr, @Nullable String[] strArr) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Method methodA03 = A03();
        Object[] objArr = new Object[5];
        AnonymousClass000.A18(objArr, str, iArr);
        objArr[2] = strArr;
        objArr[3] = jArr;
        objArr[4] = fArr;
        Object objA01 = A01(methodA03, objArr);
        if (objA01 == null) {
            return 2;
        }
        return ((Boolean) objA01).booleanValue() ? 0 : 3;
    }
}
