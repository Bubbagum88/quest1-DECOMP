package X;

import com.facebook.common.stringformat.StringFormatUtil;

/* renamed from: X.159, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass159 {
    public static final double A00(long j) {
        if (j < 0 || j > Long.MAX_VALUE) {
            throw new IllegalArgumentException(StringFormatUtil.formatStrLocaleSafe("Invalid input: %d", Long.valueOf(j)));
        }
        return j / 1000.0d;
    }
}
