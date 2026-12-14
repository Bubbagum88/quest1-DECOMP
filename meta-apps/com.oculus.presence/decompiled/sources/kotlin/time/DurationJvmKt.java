package kotlin.time;

import java.math.RoundingMode;
import java.text.DecimalFormat;
import java.text.NumberFormat;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class DurationJvmKt {
    public static final boolean durationAssertionsEnabled = Duration.class.desiredAssertionStatus();
    public static final ThreadLocal[] precisionFormats;

    public static final String formatUpToDecimals(double d, int i) {
        DecimalFormat createFormatForDecimals = createFormatForDecimals(0);
        createFormatForDecimals.setMaximumFractionDigits(i);
        String format = createFormatForDecimals.format(d);
        Intrinsics.A01(format);
        return format;
    }

    static {
        ThreadLocal[] threadLocalArr = new ThreadLocal[4];
        int i = 0;
        do {
            threadLocalArr[i] = new ThreadLocal();
            i++;
        } while (i < 4);
        precisionFormats = threadLocalArr;
    }

    public static final DecimalFormat createFormatForDecimals(int i) {
        DecimalFormat decimalFormat = new DecimalFormat("0");
        if (i > 0) {
            decimalFormat.setMinimumFractionDigits(i);
        }
        decimalFormat.setRoundingMode(RoundingMode.HALF_UP);
        return decimalFormat;
    }

    public static final String formatToExactDecimals(double d, int i) {
        NumberFormat createFormatForDecimals;
        ThreadLocal[] threadLocalArr = precisionFormats;
        if (i < threadLocalArr.length) {
            ThreadLocal threadLocal = threadLocalArr[i];
            Object obj = threadLocal.get();
            if (obj == null) {
                obj = createFormatForDecimals(i);
                threadLocal.set(obj);
            }
            createFormatForDecimals = (NumberFormat) obj;
        } else {
            createFormatForDecimals = createFormatForDecimals(i);
        }
        String format = createFormatForDecimals.format(d);
        Intrinsics.A01(format);
        return format;
    }

    public static final boolean getDurationAssertionsEnabled() {
        return durationAssertionsEnabled;
    }
}
