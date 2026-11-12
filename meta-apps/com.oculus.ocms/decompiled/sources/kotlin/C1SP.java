package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1SP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1SP {
    public static void A00(StringBuilder sb, int i) {
        for (int i2 = 0; i2 < i; i2++) {
            sb.append("?");
            if (i2 < i - 1) {
                sb.append(",");
            }
        }
    }
}
