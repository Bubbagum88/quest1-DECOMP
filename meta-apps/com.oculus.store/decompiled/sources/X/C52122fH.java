package X;

import android.os.Bundle;
import android.os.ResultReceiver;
import android.util.Log;
import android.util.LruCache;
import java.io.IOException;
import java.util.HashMap;

/* renamed from: X.2fH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52122fH extends LruCache {
    public final int $t;
    public final Object A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C52122fH(C02290Ac c02290Ac) {
        super(10);
        this.$t = 2;
        this.A00 = c02290Ac;
    }

    @Override // android.util.LruCache
    public final /* bridge */ /* synthetic */ void entryRemoved(boolean z, Object obj, Object obj2, Object obj3) {
        C0C0 c0c0;
        LruCache<C0C0, C0CR> lruCache;
        switch (this.$t) {
            case 0:
                c0c0 = (C0C0) obj;
                C0CR c0cr = (C0CR) obj2;
                C12060fs.A0V(c0c0, c0cr);
                if (!z) {
                    return;
                }
                try {
                    c0cr.close();
                } catch (IOException e) {
                    Log.w("DataSourceCache", "Failed to close data source", e);
                }
                lruCache = ((C02390Am) this.A00).A03.get(c0c0.A02);
                if (lruCache == null) {
                    return;
                }
                break;
            case 1:
                c0c0 = (C0C0) obj;
                C0CR c0cr2 = (C0CR) obj2;
                C12060fs.A0V(c0c0, c0cr2);
                try {
                    if (!z) {
                        if (size() == 0) {
                            HashMap<String, LruCache<C0C0, C0CR>> map = ((C02390Am) this.A00).A03;
                            C1IH.A00(map).remove(c0c0.A02);
                            return;
                        }
                        return;
                    }
                    try {
                        c0cr2.close();
                    } catch (IOException e2) {
                        Log.w("DataSourceCache", "Failed to close data source", e2);
                    }
                    lruCache = ((C02390Am) this.A00).A02;
                    break;
                } catch (Throwable th) {
                    ((C02390Am) this.A00).A02.remove(c0c0);
                    throw th;
                }
            case 2:
                C0AZ c0az = (C0AZ) obj2;
                if (c0az == obj3 || !(c0az instanceof C02270Aa)) {
                    return;
                }
                C02270Aa c02270Aa = (C02270Aa) c0az;
                if (c02270Aa.A03.enableLivePrefetchManifestSelfRefresh) {
                    c02270Aa.A0O = false;
                    C02270Aa.A06(c02270Aa, "cache eviction");
                    return;
                }
                return;
            default:
                final C07x c07x = (C07x) obj2;
                final C017707v c017707v = (C017707v) this.A00;
                if (z) {
                    final C07N c07n = c017707v.A03.A00;
                    c07n.A0C(new ResultReceiver() { // from class: com.facebook.video.heroplayer.warmup.WarmupPool$4
                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(null);
                        }

                        @Override // android.os.ResultReceiver
                        public final void onReceiveResult(int i, Bundle bundle) {
                            c07n.A09(c07x.A00, false);
                        }
                    }, c07x.A00);
                    return;
                }
                return;
        }
        lruCache.remove(c0c0);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C52122fH(Object obj, int i, int i2) {
        super(i);
        this.$t = i2;
        this.A00 = obj;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C52122fH(C017707v c017707v) {
        super(1);
        this.$t = 5;
        this.A00 = c017707v;
    }
}
