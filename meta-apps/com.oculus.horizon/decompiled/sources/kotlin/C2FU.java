package kotlin;

import com.facebook.cache.common.CacheKey;
import com.facebook.common.memory.PooledByteBuffer;
import com.facebook.imagepipeline.image.CloseableImage;
import com.facebook.imagepipeline.listener.RequestListener;
import com.facebook.imagepipeline.listener.RequestListener2;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.concurrent.ThreadSafe;
import org.jetbrains.annotations.NotNull;

@ThreadSafe
/* renamed from: X.2FU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2FU {
    public static final CancellationException A0D = new CancellationException("Prefetching is not enabled");
    public AtomicLong A00 = new AtomicLong();
    public final C2HS A01;
    public final C2FW<CacheKey, CloseableImage> A02;
    public final C10782Fr A03;
    public final C2G6 A04;
    public final C1kC A05;
    public final C2FV A06;
    public final C0PN<Boolean> A07;
    public final C0PN<Boolean> A08;
    public final C2FT A09;
    public final C2FT A0A;
    public final C2FW<CacheKey, PooledByteBuffer> A0B;
    public final AnonymousClass220 A0C;

    /* JADX WARN: Type inference failed for: r0v1, types: [X.2FV] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.1kC] */
    public C2FU(C0PN c0pn, C0PN c0pn2, C2FT c2ft, C2FT c2ft2, C2HS c2hs, C2FW c2fw, C2FW c2fw2, C10782Fr c10782Fr, C2G6 c2g6, AnonymousClass220 anonymousClass220, final Set set, final Set set2) {
        this.A04 = c2g6;
        this.A06 = new Object(set) { // from class: X.2FV
            public final List<RequestListener> A00;

            {
                this.A00 = AnonymousClass000.A0k(set.size());
                for (RequestListener requestListener : set) {
                    if (requestListener != null) {
                        this.A00.add(requestListener);
                    }
                }
            }
        };
        this.A05 = new Object(set2) { // from class: X.1kC

            @NotNull
            public List<RequestListener2> A00;

            {
                C03900dT.A01(1, set2);
                ArrayList arrayListA0k = AnonymousClass000.A0k(set2.size());
                this.A00 = arrayListA0k;
                for (Object obj : set2) {
                    if (obj != null) {
                        arrayListA0k.add(obj);
                    }
                }
            }
        };
        this.A07 = c0pn;
        this.A02 = c2fw;
        this.A0B = c2fw2;
        this.A09 = c2ft;
        this.A0A = c2ft2;
        this.A01 = c2hs;
        this.A0C = anonymousClass220;
        this.A08 = c0pn2;
        this.A03 = c10782Fr;
    }
}
