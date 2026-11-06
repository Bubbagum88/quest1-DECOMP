package X;

import android.media.ResourceBusyException;
import android.os.Handler;
import android.os.Looper;
import androidx.media3.common.DrmInitData;
import com.google.common.collect.ImmutableSet;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.0RF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RF implements C0QL {
    public int A00;
    public Handler A01;
    public Looper A02;
    public C0RE A03;
    public C0RE A04;
    public C0RH A05;
    public byte[] A06;
    public C0VL A07;
    public final long A08;
    public final C0RJ A09;
    public final List<C0RE> A0A;
    public final Set<C0RE> A0B;
    public final Set<C0RO> A0C;
    public final UUID A0D;
    public final int[] A0E;
    public final C0RY A0F;
    public final InterfaceC05100Lj A0G;
    public final C0QY A0H;
    public final InterfaceC04590Jk A0I;
    public final HashMap<String, String> A0J;
    public final boolean A0K;
    public final boolean A0L;
    public volatile C0RK A0M;

    public C0RF(InterfaceC05100Lj interfaceC05100Lj, C0QY c0qy, InterfaceC04590Jk interfaceC04590Jk, HashMap map, UUID uuid, int[] iArr, boolean z, boolean z2) {
        C0PR.A05(!AbstractC06540Rb.A01.equals(uuid), "Use C.CLEARKEY_UUID instead");
        this.A0D = uuid;
        this.A0G = interfaceC05100Lj;
        this.A0H = c0qy;
        this.A0J = map;
        this.A0K = z;
        this.A0E = iArr;
        this.A0L = z2;
        this.A0I = interfaceC04590Jk;
        this.A09 = new C0RJ(this);
        this.A0F = new C0RY(this);
        this.A0A = AnonymousClass000.A0t();
        this.A0C = Collections.newSetFromMap(new IdentityHashMap());
        this.A0B = Collections.newSetFromMap(new IdentityHashMap());
        this.A08 = 300000L;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Landroidx/media3/common/DrmInitData$SchemeData;>;ZLX/0Nw;)LX/0RE; */
    private C0RE A00(C05720Nw c05720Nw, List list, boolean z) {
        this.A05.getClass();
        boolean z2 = this.A0L | z;
        UUID uuid = this.A0D;
        C0RH c0rh = this.A05;
        C0RJ c0rj = this.A09;
        C0RY c0ry = this.A0F;
        byte[] bArr = this.A06;
        HashMap<String, String> map = this.A0J;
        C0QY c0qy = this.A0H;
        Looper looper = this.A02;
        looper.getClass();
        InterfaceC04590Jk interfaceC04590Jk = this.A0I;
        C0VL c0vl = this.A07;
        c0vl.getClass();
        C0RE c0re = new C0RE(looper, c0vl, c0rj, c0ry, c0rh, c0qy, interfaceC04590Jk, map, list, uuid, bArr, z2, z);
        c0re.A1L(c05720Nw);
        c0re.A1L(null);
        return c0re;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Landroidx/media3/common/DrmInitData$SchemeData;>;ZLX/0Nw;Z)LX/0RE; */
    private C0RE A01(C05720Nw c05720Nw, List list, boolean z, boolean z2) {
        C0RE c0reA00 = A00(c05720Nw, list, z);
        C0RE.A00(c0reA00);
        if (c0reA00.A00 == 1) {
            C06570Re c06570ReA6z = c0reA00.A6z();
            c06570ReA6z.getClass();
            Throwable cause = c06570ReA6z.getCause();
            if ((cause instanceof ResourceBusyException) || C0RU.A00(cause)) {
                Set<C0RE> set = this.A0B;
                if (!set.isEmpty()) {
                    Iterator itA0K = ImmutableSet.A01(set).A0K();
                    while (itA0K.hasNext()) {
                        ((C0RT) itA0K.next()).AJy(null);
                    }
                    c0reA00.AJy(c05720Nw);
                    c0reA00.AJy(null);
                    c0reA00 = A00(c05720Nw, list, z);
                }
            }
        }
        C0RE.A00(c0reA00);
        if (c0reA00.A00 == 1) {
            C06570Re c06570ReA6z2 = c0reA00.A6z();
            c06570ReA6z2.getClass();
            Throwable cause2 = c06570ReA6z2.getCause();
            if (((cause2 instanceof ResourceBusyException) || C0RU.A00(cause2)) && z2) {
                Set<C0RO> set2 = this.A0C;
                if (!set2.isEmpty()) {
                    Iterator itA0K2 = ImmutableSet.A01(set2).A0K();
                    while (itA0K2.hasNext()) {
                        ((C0RO) itA0K2.next()).AJx();
                    }
                    Set<C0RE> set3 = this.A0B;
                    if (!set3.isEmpty()) {
                        Iterator itA0K3 = ImmutableSet.A01(set3).A0K();
                        while (itA0K3.hasNext()) {
                            ((C0RT) itA0K3.next()).AJy(null);
                        }
                    }
                    c0reA00.AJy(c05720Nw);
                    c0reA00.AJy(null);
                    return A00(c05720Nw, list, z);
                }
            }
        }
        return c0reA00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x0090, code lost:
    
        if (r1 == null) goto L41;
     */
    /* JADX WARN: Type inference failed for: r0v22, types: [X.0RK] */
    /* JADX WARN: Type inference failed for: r4v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0RT A02(final android.os.Looper r4, X.C0SU r5, final X.C0RF r6, X.C05720Nw r7, boolean r8) {
        /*
            X.0RK r0 = r6.A0M
            if (r0 != 0) goto Lb
            X.0RK r0 = new X.0RK
            r0.<init>(r4)
            r6.A0M = r0
        Lb:
            androidx.media3.common.DrmInitData r2 = r5.A0T
            if (r2 != 0) goto L54
            java.lang.String r0 = r5.A0b
            int r5 = X.C0S4.A01(r0)
            X.0RH r0 = r6.A05
            r0.getClass()
            int r3 = r0.A6L()
            r0 = 2
            r4 = 0
            if (r3 != r0) goto L27
            boolean r0 = X.C0RR.A02
            if (r0 == 0) goto L27
        L26:
            return r4
        L27:
            int[] r2 = r6.A0E
            r1 = 0
        L2a:
            int r0 = r2.length
            if (r1 >= r0) goto L26
            r0 = r2[r1]
            if (r0 != r5) goto L51
            r0 = -1
            if (r1 == r0) goto L26
            r1 = 1
            if (r3 == r1) goto L26
            X.0RE r0 = r6.A04
            if (r0 != 0) goto L4d
            com.google.common.collect.ImmutableList r0 = com.google.common.collect.ImmutableList.of()
            X.0RE r1 = r6.A01(r4, r0, r1, r8)
            java.util.List<X.0RE> r0 = r6.A0A
            r0.add(r1)
            r6.A04 = r1
        L4a:
            X.0RE r4 = r6.A04
            return r4
        L4d:
            r0.A1L(r4)
            goto L4a
        L51:
            int r1 = r1 + 1
            goto L2a
        L54:
            byte[] r0 = r6.A06
            r5 = 0
            r4 = 0
            if (r0 != 0) goto L8a
            java.util.UUID r1 = r6.A0D
            java.util.ArrayList r4 = A03(r2, r1, r5)
            boolean r0 = r4.isEmpty()
            if (r0 == 0) goto L8a
            java.lang.String r0 = "Media does not support uuid: "
            java.lang.String r0 = X.AnonymousClass003.A0c(r0, r1)
            X.0PL r2 = new X.0PL
            r2.<init>(r0)
            java.lang.String r1 = "DefaultDrmSessionMgr"
            java.lang.String r0 = "DRM error"
            X.AbstractC06100Pi.A05(r1, r0, r2)
            if (r7 == 0) goto L7d
            r7.A04(r2)
        L7d:
            r1 = 6003(0x1773, float:8.412E-42)
            X.0Re r0 = new X.0Re
            r0.<init>(r2, r1)
            X.0RW r1 = new X.0RW
            r1.<init>(r0)
            return r1
        L8a:
            boolean r3 = r6.A0K
            if (r3 != 0) goto La0
            X.0RE r1 = r6.A03
            if (r1 != 0) goto Lba
        L92:
            X.0RE r4 = r6.A01(r7, r4, r5, r8)
            if (r3 != 0) goto L9a
            r6.A03 = r4
        L9a:
            java.util.List<X.0RE> r0 = r6.A0A
            r0.add(r4)
            return r4
        La0:
            java.util.List<X.0RE> r0 = r6.A0A
            java.util.Iterator r2 = r0.iterator()
        La6:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L92
            java.lang.Object r1 = r2.next()
            X.0RE r1 = (X.C0RE) r1
            java.util.List<androidx.media3.common.DrmInitData$SchemeData> r0 = r1.A0G
            boolean r0 = X.AbstractC006402v.A00(r0, r4)
            if (r0 == 0) goto La6
        Lba:
            r1.A1L(r7)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0RF.A02(android.os.Looper, X.0SU, X.0RF, X.0Nw, boolean):X.0RT");
    }

    public static List<DrmInitData.SchemeData> A03(DrmInitData drmInitData, UUID uuid, boolean z) {
        int i = drmInitData.A01;
        ArrayList arrayListA0u = AnonymousClass000.A0u(i);
        for (int i2 = 0; i2 < i; i2++) {
            DrmInitData.SchemeData schemeData = drmInitData.A03[i2];
            if ((schemeData.A00(uuid) || (AbstractC06540Rb.A00.equals(uuid) && schemeData.A00(AbstractC06540Rb.A01))) && (schemeData.A04 != null || z)) {
                arrayListA0u.add(schemeData);
            }
        }
        return arrayListA0u;
    }

    public static void A04(C0RF c0rf) {
        if (c0rf.A05 != null && c0rf.A00 == 0 && c0rf.A0A.isEmpty() && c0rf.A0C.isEmpty()) {
            C0RH c0rh = c0rf.A05;
            c0rh.getClass();
            c0rh.AJx();
            c0rf.A05 = null;
        }
    }

    private void A05(boolean z) {
        if (z && this.A02 == null) {
            AbstractC06100Pi.A06("DefaultDrmSessionMgr", "DefaultDrmSessionManager accessed before setPlayer(), possibly on the wrong thread.", AnonymousClass000.A0X());
            return;
        }
        Thread threadCurrentThread = Thread.currentThread();
        Looper looper = this.A02;
        looper.getClass();
        if (threadCurrentThread != looper.getThread()) {
            AbstractC06100Pi.A06("DefaultDrmSessionMgr", AbstractC10410d4.A0V("DefaultDrmSessionManager accessed on the wrong thread.\nCurrent thread: ", threadCurrentThread.getName(), "\nExpected thread: ", this.A02.getThread().getName()), AnonymousClass000.A0X());
        }
    }

    @Override // X.C0QL
    public final C0RT A1Q(C0SU c0su, C05720Nw c05720Nw) {
        A05(false);
        C0PR.A04(this.A00 > 0);
        Looper looper = this.A02;
        C0PR.A01(looper);
        return A02(looper, c0su, this, c05720Nw, true);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.C0QL
    public final int A6M(C0SU c0su) {
        A05(false);
        C0RH c0rh = this.A05;
        c0rh.getClass();
        int iA6L = c0rh.A6L();
        DrmInitData drmInitData = c0su.A0T;
        if (drmInitData == null) {
            int iA01 = C0S4.A01(c0su.A0b);
            int[] iArr = this.A0E;
            for (int i = 0; i < iArr.length; i++) {
                if (iArr[i] == iA01) {
                    if (i == -1) {
                        return 0;
                    }
                }
            }
            return 0;
        }
        if (this.A06 == null) {
            UUID uuid = this.A0D;
            if (A03(drmInitData, uuid, true).isEmpty()) {
                if (drmInitData.A01 == 1 && drmInitData.A03[0].A00(AbstractC06540Rb.A01)) {
                    AbstractC06100Pi.A04("DefaultDrmSessionMgr", AnonymousClass003.A0c("DrmInitData only contains common PSSH SchemeData. Assuming support for: ", uuid));
                }
                return 1;
            }
            String str = drmInitData.A02;
            if (str != null && !"cenc".equals(str) && !"cbcs".equals(str) && ("cbc1".equals(str) || "cens".equals(str))) {
                return 1;
            }
        }
        return iA6L;
    }

    @Override // X.C0QL
    public final InterfaceC06520Qz AIj(final C0SU c0su, C05720Nw c05720Nw) {
        C0PR.A04(AnonymousClass002.A1L(this.A00));
        C0PR.A01(this.A02);
        final C0RO c0ro = new C0RO(this, c05720Nw);
        Handler handler = c0ro.A03.A01;
        handler.getClass();
        handler.post(new Runnable() { // from class: X.0RN
            public static final String __redex_internal_original_name = "DefaultDrmSessionManager$PreacquiredSessionReference$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C0RO c0ro2 = c0ro;
                C0SU c0su2 = c0su;
                C0RF c0rf = c0ro2.A03;
                if (c0rf.A00 == 0 || c0ro2.A01) {
                    return;
                }
                Looper looper = c0rf.A02;
                looper.getClass();
                c0ro2.A00 = C0RF.A02(looper, c0su2, c0rf, c0ro2.A02, false);
                c0rf.A0C.add(c0ro2);
            }
        });
        return c0ro;
    }

    @Override // X.C0QL
    public final void AIn() {
        A05(true);
        int i = this.A00;
        this.A00 = i + 1;
        if (i != 0) {
            return;
        }
        if (this.A05 == null) {
            C0RH c0rhA1P = this.A0G.A1P(this.A0D);
            this.A05 = c0rhA1P;
            c0rhA1P.ALz(new C0RX(this));
        } else {
            int i2 = 0;
            while (true) {
                List<C0RE> list = this.A0A;
                if (i2 >= list.size()) {
                    return;
                }
                list.get(i2).A1L(null);
                i2++;
            }
        }
    }

    @Override // X.C0QL
    public final void AJx() {
        A05(true);
        int i = this.A00 - 1;
        this.A00 = i;
        if (i == 0) {
            ArrayList arrayListA0v = AnonymousClass000.A0v(this.A0A);
            for (int i2 = 0; i2 < arrayListA0v.size(); i2++) {
                ((C0RE) arrayListA0v.get(i2)).AJy(null);
            }
            Iterator itA0K = ImmutableSet.A01(this.A0C).A0K();
            while (itA0K.hasNext()) {
                ((C0RO) itA0K.next()).AJx();
            }
            A04(this);
        }
    }

    @Override // X.C0QL
    public final void AM9(Looper looper, C0VL c0vl) {
        synchronized (this) {
            Looper looper2 = this.A02;
            if (looper2 == null) {
                this.A02 = looper;
                this.A01 = new Handler(looper);
            } else {
                C0PR.A04(AnonymousClass000.A1X(looper2, looper));
                this.A01.getClass();
            }
        }
        this.A07 = c0vl;
    }
}
