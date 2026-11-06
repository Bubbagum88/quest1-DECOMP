package X;

/* renamed from: X.28p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC439428p {
    public static final <K, V> void A00(C438328c<K, V> c438328c) {
        C2CN c2cn;
        if (c438328c == null || (c2cn = c438328c.A03) == null) {
            return;
        }
        K k = c438328c.A04;
        C440128w c440128w = c2cn.A00;
        synchronized (c440128w) {
            c440128w.A03.remove(k);
        }
    }
}
