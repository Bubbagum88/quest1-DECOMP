package kotlin;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\u001a\u0018\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0001H\u0000\u001a,\u0010\u0000\u001a\u00020\u00052\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u0005H\u0000\u001a,\u0010\u0000\u001a\u00020\b2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\b2\b\b\u0002\u0010\u0006\u001a\u00020\b2\b\b\u0002\u0010\u0007\u001a\u00020\bH\u0000¨\u0006\t"}, d2 = {"systemProp", "", "propertyName", "", "defaultValue", "", "minValue", "maxValue", "", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, 0}, xi = 48, xs = "kotlinx/coroutines/internal/SystemPropsKt")
/* renamed from: X.1Qp, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C1Qp {
    public static final long A00(@NotNull String str, long j, long j2, long j3) {
        String strA0E;
        try {
            String property = System.getProperty(str);
            if (property != null) {
                Long lA0B = C00C.A0B(property);
                if (lA0B != null) {
                    long jLongValue = lA0B.longValue();
                    if (j2 <= jLongValue && jLongValue <= j3) {
                        return jLongValue;
                    }
                    StringBuilder sbA0X = AnonymousClass000.A0X("System property '");
                    sbA0X.append(str);
                    sbA0X.append("' should be in range ");
                    sbA0X.append(j2);
                    sbA0X.append("..");
                    sbA0X.append(j3);
                    sbA0X.append(", but is '");
                    sbA0X.append(jLongValue);
                    strA0E = AnonymousClass000.A0S(sbA0X, '\'');
                } else {
                    strA0E = AnonymousClass008.A0E("System property '", str, "' has unrecognized value '", property, '\'');
                }
                throw C04780kz.A0j(strA0E);
            }
        } catch (SecurityException unused) {
        }
        return j;
    }
}
