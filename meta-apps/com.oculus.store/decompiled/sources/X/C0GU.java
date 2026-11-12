package X;

import android.text.TextUtils;
import android.util.LruCache;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0GU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GU {
    public static C0GU A03;
    public final LruCache<String, C04470Iy> A00;
    public final AtomicLong A01 = new AtomicLong(0);
    public final AtomicLong A02 = new AtomicLong(0);

    public C0GU(int i) {
        this.A00 = new LruCache<>(i <= 0 ? 5 : i);
    }

    public final synchronized C04470Iy A00(String str) {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        C04470Iy c04470Iy = this.A00.get(str);
        if (c04470Iy != null) {
            this.A01.incrementAndGet();
        } else {
            this.A02.incrementAndGet();
        }
        return c04470Iy;
    }
}
