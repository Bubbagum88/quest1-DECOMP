package X;

import android.media.MediaFormat;
import android.os.SystemClock;
import android.view.Surface;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.0SY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SY implements C0TB {
    public static final C0SY A0B = new C0SY();
    public AbstractC07000Sz A01;
    public Boolean A02;
    public volatile ExecutorService A08;
    public volatile Map<String, Set<C0SO>> A07 = new HashMap();
    public final C06760Sb A05 = new C06760Sb(this);
    public int A00 = 0;
    public volatile long A06 = -1;
    public volatile boolean A0A = false;
    public volatile boolean A09 = false;
    public final Set<String> A04 = ConcurrentHashMap.newKeySet();
    public final Set<String> A03 = ConcurrentHashMap.newKeySet();

    /* JADX WARN: Incorrect types in method signature: (ZLjava/lang/String;)Ljava/util/LinkedList<LX/0SO;>; */
    private LinkedList A00(String str, boolean z) {
        LinkedList linkedList = null;
        if (str == null) {
            return null;
        }
        synchronized (this) {
            Iterator itA10 = AnonymousClass002.A10(this.A07);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                if (z == AnonymousClass002.A1I(str.equals(AnonymousClass001.A0m(entryA0x)) ? 1 : 0)) {
                    Set set = (Set) entryA0x.getValue();
                    if (!set.isEmpty()) {
                        if (linkedList == null) {
                            linkedList = new LinkedList();
                        }
                        linkedList.addAll(set);
                        this.A00 -= set.size();
                    }
                    itA10.remove();
                }
            }
        }
        return linkedList;
    }

    public static void A01(LinkedList<C0SO> linkedList) {
        if (linkedList != null) {
            Iterator<C0SO> it = linkedList.iterator();
            while (it.hasNext()) {
                C0SO next = it.next();
                try {
                    try {
                        next.stop();
                        next.AJx();
                    } catch (Throwable th) {
                        next.AJx();
                        throw th;
                    }
                } catch (Exception unused) {
                }
            }
            linkedList.clear();
        }
    }

    private void A02(final LinkedList<C0SO> linkedList, boolean z) {
        if (linkedList == null || linkedList.isEmpty()) {
            return;
        }
        if (!z) {
            A01(linkedList);
            return;
        }
        ExecutorService executorService = this.A08;
        if (executorService == null) {
            synchronized (this) {
                if (this.A08 == null) {
                    this.A08 = Executors.newSingleThreadExecutor();
                }
                executorService = this.A08;
            }
        }
        executorService.execute(new Runnable() { // from class: X.08L
            public static final String __redex_internal_original_name = "MediaCodecPoolV1$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C0SY.A01(linkedList);
            }
        });
    }

    public static boolean A03(C06810Sg c06810Sg, String str, C0SY c0sy, boolean z, boolean z2) {
        if (z2 || !c06810Sg.A0V) {
            return false;
        }
        if (z ? c0sy.A0A : c0sy.A09) {
            return false;
        }
        if (c06810Sg.A0W) {
            if ((z ? c0sy.A04 : c0sy.A03).contains(str)) {
                return false;
            }
        }
        return true;
    }

    public static boolean A04(C06810Sg c06810Sg, C0SY c0sy, boolean z) {
        if (!c06810Sg.A0L || c0sy.A06 == -1 || SystemClock.elapsedRealtime() - c0sy.A06 <= 5000) {
            if (z) {
                return c06810Sg.A0Z;
            }
            if (c06810Sg.A0X) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:126:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x01d6  */
    /* JADX WARN: Removed duplicated region for block: B:167:0x01e2 A[Catch: all -> 0x0236, TryCatch #4 {, blocks: (B:130:0x0177, B:133:0x017e, B:138:0x0188, B:139:0x018a, B:137:0x0185, B:146:0x019a, B:145:0x0197, B:147:0x019c, B:149:0x01a6, B:155:0x01b4, B:154:0x01b1, B:156:0x01b6, B:159:0x01ce, B:164:0x01d8, B:165:0x01de, B:167:0x01e2, B:168:0x01e4, B:187:0x022d, B:160:0x01d1, B:171:0x01f0, B:173:0x01f5, B:172:0x01f3, B:131:0x017a, B:176:0x01fb, B:178:0x0205, B:180:0x020b, B:182:0x0221, B:183:0x0223, B:184:0x022a), top: B:245:0x0173 }] */
    /* JADX WARN: Removed duplicated region for block: B:189:0x0230  */
    /* JADX WARN: Removed duplicated region for block: B:225:0x02a3 A[Catch: 04i -> 0x02a5, TRY_LEAVE, TryCatch #0 {04i -> 0x02a5, blocks: (B:223:0x029b, B:225:0x02a3), top: B:238:0x029b }] */
    /* JADX WARN: Removed duplicated region for block: B:230:0x02ca A[Catch: Exception -> 0x02d4, TryCatch #8 {Exception -> 0x02d4, blocks: (B:228:0x02ae, B:230:0x02ca, B:231:0x02cc), top: B:252:0x02ae }] */
    /* JADX WARN: Removed duplicated region for block: B:245:0x0173 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00ab  */
    @Override // X.C0TB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0SO A1M(X.AbstractC07000Sz r16, X.C06810Sg r17, java.lang.Integer r18, java.lang.String r19, boolean r20) throws X.C07120Tl {
        /*
            Method dump skipped, instructions count: 731
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SY.A1M(X.0Sz, X.0Sg, java.lang.Integer, java.lang.String, boolean):X.0SO");
    }

    @Override // X.C0TB
    public final /* synthetic */ C0SO A1N(MediaFormat mediaFormat, Surface surface, AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, boolean z) {
        return A1M(abstractC07000Sz, c06810Sg, num, str, z);
    }

    /* JADX WARN: Code restructure failed: missing block: B:128:0x0185, code lost:
    
        if (r2.size() >= r19.A03) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x0187, code lost:
    
        r2.add(r22);
        r17.A00++;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x009e, code lost:
    
        if (r19.A0X != false) goto L47;
     */
    @Override // X.C0TB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AK3(X.AbstractC07000Sz r18, X.C06810Sg r19, java.lang.Integer r20, java.lang.String r21, X.C0SO r22, boolean r23) {
        /*
            Method dump skipped, instructions count: 547
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SY.AK3(X.0Sz, X.0Sg, java.lang.Integer, java.lang.String, X.0SO, boolean):void");
    }
}
