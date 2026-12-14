package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\u001a\u0018\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0001H\u0000\u001a,\u0010\u0000\u001a\u00020\u00052\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u0005H\u0000\u001a,\u0010\u0000\u001a\u00020\b2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\b2\b\b\u0002\u0010\u0006\u001a\u00020\b2\b\b\u0002\u0010\u0007\u001a\u00020\bH\u0000¨\u0006\t"}, d2 = {"systemProp", "", "propertyName", "", "defaultValue", "", "minValue", "maxValue", "", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, 0}, xi = 48, xs = "kotlinx/coroutines/internal/SystemPropsKt")
/* renamed from: X.2Qr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C08952Qr {
    public static final long A00(@NotNull String str, long j, long j2, long j3) {
        String sb;
        try {
            String property = System.getProperty(str);
            if (property != null) {
                Long A01 = C08932Qp.A01(property);
                if (A01 != null) {
                    long longValue = A01.longValue();
                    if (j2 <= longValue && longValue <= j3) {
                        return longValue;
                    }
                    StringBuilder A0i = AnonymousClass001.A0i("System property '");
                    A0i.append(str);
                    A0i.append("' should be in range ");
                    A0i.append(j2);
                    A0i.append("..");
                    A0i.append(j3);
                    A0i.append(", but is '");
                    A0i.append(longValue);
                    A0i.append('\'');
                    sb = A0i.toString();
                } else {
                    StringBuilder A0i2 = AnonymousClass001.A0i("System property '");
                    A0i2.append(str);
                    A0i2.append("' has unrecognized value '");
                    A0i2.append(property);
                    A0i2.append('\'');
                    sb = A0i2.toString();
                }
                throw C1Gc.A0l(sb);
            }
        } catch (SecurityException unused) {
        }
        return j;
    }
}
