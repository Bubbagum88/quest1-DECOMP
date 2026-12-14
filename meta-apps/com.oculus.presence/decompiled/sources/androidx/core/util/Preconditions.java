package androidx.core.util;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.text.TextUtils;
import java.util.Locale;

/* loaded from: classes.dex */
public final class Preconditions {
    public static void checkArgument(boolean z, Object obj) {
        if (!z) {
            throw AnonymousClass000.A0X(String.valueOf(obj));
        }
    }

    public static double checkArgumentInRange(double d, double d2, double d3, String str) {
        Locale locale;
        Object[] objArr;
        String str2;
        if (d < d2) {
            locale = Locale.US;
            objArr = new Object[]{str, Double.valueOf(d2), Double.valueOf(d3)};
            str2 = "%s is out of range of [%f, %f] (too low)";
        } else {
            if (d <= d3) {
                return d;
            }
            locale = Locale.US;
            objArr = new Object[]{str, Double.valueOf(d2), Double.valueOf(d3)};
            str2 = "%s is out of range of [%f, %f] (too high)";
        }
        throw AnonymousClass000.A0X(String.format(locale, str2, objArr));
    }

    public static int checkArgumentNonnegative(int i, String str) {
        if (i >= 0) {
            return i;
        }
        throw AnonymousClass000.A0X(str);
    }

    public static int checkFlagsArgument(int i, int i2) {
        if ((i & i2) == i) {
            return i;
        }
        throw AnonymousClass000.A0X(C00170Hu.A0E("Requested flags 0x", Integer.toHexString(i), ", but only 0x", Integer.toHexString(i2), " are allowed"));
    }

    public static Object checkNotNull(Object obj, Object obj2) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0l(String.valueOf(obj2));
    }

    public static void checkState(boolean z, String str) {
        if (!z) {
            throw AnonymousClass000.A0Z(str);
        }
    }

    public static CharSequence checkStringNotEmpty(CharSequence charSequence, Object obj) {
        if (TextUtils.isEmpty(charSequence)) {
            throw AnonymousClass000.A0X(String.valueOf(obj));
        }
        return charSequence;
    }

    public static void checkArgument(boolean z, String str, Object... objArr) {
        if (z) {
        } else {
            throw AnonymousClass000.A0X(String.format(str, objArr));
        }
    }

    public static int checkArgumentInRange(int i, int i2, int i3, String str) {
        Locale locale;
        Object[] A1Z;
        String str2;
        if (i >= i2) {
            if (i <= i3) {
                return i;
            }
            locale = Locale.US;
            A1Z = AnonymousClass002.A1Z(str, i2, i3);
            str2 = "%s is out of range of [%d, %d] (too high)";
        } else {
            locale = Locale.US;
            A1Z = AnonymousClass002.A1Z(str, i2, i3);
            str2 = "%s is out of range of [%d, %d] (too low)";
        }
        throw AnonymousClass000.A0X(String.format(locale, str2, A1Z));
    }

    public static int checkArgumentNonnegative(int i) {
        if (i >= 0) {
            return i;
        }
        throw AnonymousClass003.A0N();
    }

    public static Object checkNotNull(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw null;
    }

    public static void checkState(boolean z) {
        checkState(z, null);
    }

    public static CharSequence checkStringNotEmpty(CharSequence charSequence, String str, Object... objArr) {
        if (!TextUtils.isEmpty(charSequence)) {
            return charSequence;
        }
        throw AnonymousClass000.A0X(String.format(str, objArr));
    }

    public static void checkArgument(boolean z) {
        if (z) {
        } else {
            throw AnonymousClass003.A0N();
        }
    }

    public static float checkArgumentInRange(float f, float f2, float f3, String str) {
        Locale locale;
        Object[] objArr;
        String str2;
        if (f >= f2) {
            if (f <= f3) {
                return f;
            }
            locale = Locale.US;
            objArr = new Object[]{str, Float.valueOf(f2), Float.valueOf(f3)};
            str2 = "%s is out of range of [%f, %f] (too high)";
        } else {
            locale = Locale.US;
            objArr = new Object[]{str, Float.valueOf(f2), Float.valueOf(f3)};
            str2 = "%s is out of range of [%f, %f] (too low)";
        }
        throw AnonymousClass000.A0X(String.format(locale, str2, objArr));
    }

    public static CharSequence checkStringNotEmpty(CharSequence charSequence) {
        if (!TextUtils.isEmpty(charSequence)) {
            return charSequence;
        }
        throw AnonymousClass003.A0N();
    }

    public static long checkArgumentInRange(long j, long j2, long j3, String str) {
        Locale locale;
        Object[] objArr;
        String str2;
        if (j < j2) {
            locale = Locale.US;
            objArr = new Object[]{str, Long.valueOf(j2), Long.valueOf(j3)};
            str2 = "%s is out of range of [%d, %d] (too low)";
        } else {
            if (j <= j3) {
                return j;
            }
            locale = Locale.US;
            objArr = new Object[]{str, Long.valueOf(j2), Long.valueOf(j3)};
            str2 = "%s is out of range of [%d, %d] (too high)";
        }
        throw AnonymousClass000.A0X(String.format(locale, str2, objArr));
    }
}
