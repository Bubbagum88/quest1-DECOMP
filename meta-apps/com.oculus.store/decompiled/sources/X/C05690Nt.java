package X;

import java.util.LinkedHashMap;
import java.util.Locale;

/* renamed from: X.0Nt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05690Nt<K, V> {
    public int A00;
    public int A01;
    public int A03;
    public int A04;
    public int A05;
    public int A02 = Integer.MAX_VALUE;
    public final LinkedHashMap<K, V> A06 = new LinkedHashMap<>(0, 0.75f, true);

    public final synchronized String toString() {
        int i;
        int i2;
        int i3;
        i = this.A01;
        i2 = this.A03;
        i3 = i2 + i;
        return String.format(Locale.US, "LruCache[maxSize=%d,hits=%d,misses=%d,hitRate=%d%%]", Integer.MAX_VALUE, Integer.valueOf(i), Integer.valueOf(i2), Integer.valueOf(i3 != 0 ? (i * 100) / i3 : 0));
    }
}
