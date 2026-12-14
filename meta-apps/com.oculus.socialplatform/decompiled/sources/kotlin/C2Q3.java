package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.IdentityHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2Q3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Q3<T> {

    @GuardedBy("itself")
    public static final Map<Object, Integer> A03 = new IdentityHashMap();

    @GuardedBy("this")
    public int A00 = 1;

    @GuardedBy("this")
    @Nullable
    public T A01;
    public final C2Pn<T> A02;

    @Nullable
    public final synchronized T A01() {
        return this.A01;
    }

    public static void A00(C2Q3 c2q3) {
        boolean A1R;
        if (c2q3 != null) {
            synchronized (c2q3) {
                A1R = AnonymousClass001.A1R(c2q3.A00);
            }
            if (A1R) {
                return;
            }
        }
        throw new RuntimeException() { // from class: X.2Q4
        };
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C2Q3(C2Pn c2Pn, Object obj) {
        this.A01 = obj;
        this.A02 = c2Pn;
        Map<Object, Integer> map = A03;
        synchronized (map) {
            Integer num = map.get(obj);
            if (num == null) {
                C1Gd.A1O(obj, map, 1);
            } else {
                C1Gd.A1O(obj, map, num.intValue() + 1);
            }
        }
    }
}
