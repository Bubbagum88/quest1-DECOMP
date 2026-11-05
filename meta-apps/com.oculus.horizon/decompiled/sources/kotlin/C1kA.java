package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\u001a\u0018\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0001H\u0000\u001a,\u0010\u0000\u001a\u00020\u00052\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u0005H\u0000\u001a,\u0010\u0000\u001a\u00020\b2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\b2\b\b\u0002\u0010\u0006\u001a\u00020\b2\b\b\u0002\u0010\u0007\u001a\u00020\bH\u0000¨\u0006\t"}, d2 = {"systemProp", "", "propertyName", "", "defaultValue", "", "minValue", "maxValue", "", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken, xs = "kotlinx/coroutines/internal/SystemPropsKt")
/* renamed from: X.1kA, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class C1kA {
    public static final long A00(@NotNull String str, long j, long j2, long j3) {
        String strA0C;
        try {
            String property = System.getProperty(str);
            if (property != null) {
                Long lA09 = C00D.A09(property);
                if (lA09 != null) {
                    long jLongValue = lA09.longValue();
                    if (j2 <= jLongValue && jLongValue <= j3) {
                        return jLongValue;
                    }
                    StringBuilder sbA0e = AnonymousClass000.A0e("System property '");
                    sbA0e.append(str);
                    sbA0e.append("' should be in range ");
                    sbA0e.append(j2);
                    sbA0e.append("..");
                    sbA0e.append(j3);
                    sbA0e.append(", but is '");
                    sbA0e.append(jLongValue);
                    strA0C = AnonymousClass000.A0Y(sbA0e, '\'');
                } else {
                    strA0C = C003303x.A0C("System property '", str, "' has unrecognized value '", property, '\'');
                }
                throw AnonymousClass000.A0J(strA0C.toString());
            }
        } catch (SecurityException unused) {
        }
        return j;
    }
}
