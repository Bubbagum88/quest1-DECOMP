package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0LO, reason: invalid class name */
/* loaded from: classes.dex */
public class C0LO<T, Y> {
    public long A00;
    public long A01;
    public final long A02;
    public final Map<T, Y> A03 = new LinkedHashMap(100, 0.75f, true);

    public int A00(@Nullable Y y) {
        return 1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized void A01(long j) {
        while (this.A00 > j) {
            Iterator A0t = AnonymousClass001.A0t(this.A03);
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object value = A0w.getValue();
            this.A00 -= A00(value);
            Object key = A0w.getKey();
            A0t.remove();
            A02(key, value);
        }
    }

    public void A02(@NonNull T t, @Nullable Y y) {
    }

    /* JADX WARN: Incorrect return type in method signature: (TT;TY;)TY; */
    @Nullable
    public final synchronized void A03(@NonNull Object obj, @Nullable Object obj2) {
        long A00 = A00(obj2);
        if (A00 >= this.A01) {
            A02(obj, obj2);
        } else {
            if (obj2 != null) {
                this.A00 += A00;
            }
            Y put = this.A03.put(obj, obj2);
            if (put != null) {
                this.A00 -= A00(put);
                if (!put.equals(obj2)) {
                    A02(obj, put);
                }
            }
            A01(this.A01);
        }
    }

    public C0LO(long j) {
        this.A02 = j;
        this.A01 = j;
    }
}
