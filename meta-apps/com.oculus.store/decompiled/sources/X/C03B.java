package X;

import android.os.SystemClock;
import android.util.LruCache;
import java.util.Collections;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.03B, reason: invalid class name */
/* loaded from: classes.dex */
public class C03B extends C03A {
    public final int A01;
    public final LruCache<Long, AnonymousClass004> A02;
    public final boolean A04;
    public final boolean A05;
    public final Set<Long> A03 = Collections.newSetFromMap(new ConcurrentHashMap(2));
    public volatile boolean A07 = false;
    public volatile boolean A06 = false;
    public long A00 = -1;

    public C03B(final AnonymousClass039 anonymousClass039, final int i, int i2, boolean z, boolean z2) {
        this.A02 = new LruCache<Long, AnonymousClass004>(this, i) { // from class: X.02s
            public final /* synthetic */ C03B A00;

            {
                this.A00 = this;
            }

            /* JADX WARN: Code restructure failed: missing block: B:57:0x00af, code lost:
            
                if (r12.A2d == false) goto L58;
             */
            /* JADX WARN: Failed to find 'out' block for switch in B:34:0x007c. Please report as an issue. */
            /* JADX WARN: Removed duplicated region for block: B:47:0x0098  */
            /* JADX WARN: Removed duplicated region for block: B:66:0x008c A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:68:0x007f A[SYNTHETIC] */
            @Override // android.util.LruCache
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ void entryRemoved(boolean r10, java.lang.Long r11, X.AnonymousClass004 r12, X.AnonymousClass004 r13) {
                /*
                    r9 = this;
                    X.004 r12 = (X.AnonymousClass004) r12
                    long r1 = r12.A1l
                    java.lang.Long r6 = java.lang.Long.valueOf(r1)
                    java.lang.Object[] r3 = new java.lang.Object[]{r6}
                    java.lang.String r0 = "entryRemoved, playerId=%d"
                    X.C00N.A02(r0, r3)
                    X.039 r3 = r2
                    if (r10 == 0) goto L40
                    java.lang.String r0 = "player_release_evicted"
                L17:
                    r3.A02(r0, r1)
                    X.03B r5 = r9.A00
                    boolean r0 = r5 instanceof X.C005902o
                    if (r0 == 0) goto L43
                    X.02o r5 = (X.C005902o) r5
                    X.039 r0 = r5.A01
                    java.util.Queue<X.004> r6 = r0.A06
                    int r0 = r6.size()
                    long r1 = (long) r0
                    long r3 = r5.A00
                    int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
                    if (r0 >= 0) goto Lb8
                    r12.A1A()
                    X.02e r0 = new X.02e
                    r0.<init>()
                    r12.A1F(r0)
                    r6.add(r12)
                    return
                L40:
                    java.lang.String r0 = "player_release_not_evicted"
                    goto L17
                L43:
                    r4 = 1
                    r3 = 0
                    if (r10 == 0) goto Lb8
                    boolean r0 = r5.A04
                    if (r0 == 0) goto L69
                    java.util.Set<java.lang.Long> r0 = r5.A03
                    boolean r0 = r0.contains(r6)
                    if (r0 == 0) goto L69
                    boolean r0 = r5.A07
                    if (r0 != 0) goto L69
                    boolean r0 = r5.A06
                    if (r0 != 0) goto L69
                    r5.A07 = r4
                    android.util.LruCache<java.lang.Long, X.004> r0 = r5.A02     // Catch: java.lang.Throwable -> L65
                    r0.put(r6, r12)     // Catch: java.lang.Throwable -> L65
                    r5.A07 = r3
                    return
                L65:
                    r0 = move-exception
                    r5.A07 = r3
                    throw r0
                L69:
                    int r8 = r5.A01
                    if (r8 <= 0) goto Lb8
                    r0 = 4
                    java.lang.Integer[] r7 = X.C1VU.A00(r0)
                    int r6 = r7.length
                    r4 = 0
                L74:
                    if (r4 >= r6) goto L86
                    r3 = r7[r4]
                    int r0 = r3.intValue()
                    switch(r0) {
                        case 1: goto L84;
                        case 2: goto L89;
                        case 3: goto L82;
                        default: goto L7f;
                    }
                L7f:
                    int r4 = r4 + 1
                    goto L74
                L82:
                    r0 = 3
                    goto L8a
                L84:
                    r0 = 1
                    goto L8a
                L86:
                    java.lang.Integer r3 = X.C1VU.A00
                    goto L8c
                L89:
                    r0 = 2
                L8a:
                    if (r0 != r8) goto L7f
                L8c:
                    java.lang.Integer r0 = X.C1VU.A01
                    if (r0 == r3) goto Lb1
                    java.lang.Integer r0 = X.C1VU.A0C
                    if (r0 != r3) goto La9
                    boolean r0 = r12.A2d
                L96:
                    if (r0 == 0) goto Lb8
                L98:
                    r3 = 0
                    int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
                    if (r0 == 0) goto Lb8
                    boolean r0 = r5.A05
                    if (r0 == 0) goto Lb4
                    boolean r0 = X.C03B.A00(r5, r12)
                    if (r0 == 0) goto Lb8
                    return
                La9:
                    java.lang.Integer r0 = X.C1VU.A0N
                    if (r0 != r3) goto Lb8
                    boolean r0 = r12.A2d
                    if (r0 != 0) goto L98
                Lb1:
                    boolean r0 = r12.A2Z
                    goto L96
                Lb4:
                    X.C03B.A00(r5, r12)
                    return
                Lb8:
                    r12.AK0(r10)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C006302s.entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void");
            }
        };
        this.A01 = i2;
        this.A05 = z;
        this.A04 = z2;
    }

    public static boolean A00(C03B c03b, AnonymousClass004 anonymousClass004) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = c03b.A00;
        if (j > 0 && jElapsedRealtime - j < 1000) {
            return false;
        }
        c03b.A00 = jElapsedRealtime;
        c03b.A02.put(Long.valueOf(anonymousClass004.A1l), anonymousClass004);
        return true;
    }

    @Override // X.C03A
    public final String toString() {
        LruCache<Long, AnonymousClass004> lruCache = this.A02;
        return (lruCache == null || lruCache.toString() == null) ? "Invalid HeroPlayerPoolLruCache" : lruCache.toString();
    }
}
