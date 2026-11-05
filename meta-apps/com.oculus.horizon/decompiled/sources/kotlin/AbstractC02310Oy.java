package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;
import java.util.HashMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Oy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02310Oy<T> implements Serializable {
    public static final long serialVersionUID = 0;

    public abstract T A03();

    public abstract boolean A04();

    public abstract boolean equals(@Nullable Object obj);

    public abstract int hashCode();

    public abstract String toString();

    public static <T> AbstractC02310Oy<T> A01(T t) {
        if (t != null) {
            return new C0ZH(t);
        }
        throw null;
    }

    public static HashMap A02(AbstractC02310Oy abstractC02310Oy) {
        HashMap map = new HashMap();
        if (abstractC02310Oy.A04()) {
            map.put("l", String.valueOf(abstractC02310Oy.A03()));
        }
        return map;
    }

    public static AbstractC02310Oy A00(long j) {
        return A01(Long.valueOf(j));
    }
}
