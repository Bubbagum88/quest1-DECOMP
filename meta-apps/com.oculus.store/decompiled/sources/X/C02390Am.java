package X;

import android.util.LruCache;
import java.util.HashMap;

/* renamed from: X.0Am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02390Am {
    public int A01 = 120;
    public int A00 = 12;
    public LruCache<C0C0, C0CR> A02 = new C52122fH(this, 120, 0);
    public final HashMap<String, LruCache<C0C0, C0CR>> A03 = AnonymousClass000.A0w();

    public final synchronized C0CR A00(C0C0 c0c0) {
        C0CR c0cr;
        LruCache<C0C0, C0CR> lruCache;
        c0cr = this.A02.get(c0c0);
        if (c0cr != null && (lruCache = this.A03.get(c0c0.A02)) != null) {
            lruCache.get(c0c0);
        }
        return c0cr;
    }

    public final synchronized void A01(C0CR c0cr, C0C0 c0c0) {
        HashMap<String, LruCache<C0C0, C0CR>> map = this.A03;
        String str = c0c0.A02;
        LruCache<C0C0, C0CR> c52122fH = map.get(str);
        if (c52122fH == null) {
            c52122fH = new C52122fH(this, this.A00, 1);
            if (str != null) {
                map.put(str, c52122fH);
            }
        }
        c52122fH.put(c0c0, c0cr);
        this.A02.put(c0c0, c0cr);
    }

    public final synchronized void A02(C0C0 c0c0) {
        if (this.A02.remove(c0c0) != null) {
            LruCache<C0C0, C0CR> lruCache = this.A03.get(c0c0.A02);
            if (lruCache == null) {
                throw AnonymousClass001.A0W();
            }
            lruCache.remove(c0c0);
        }
    }
}
