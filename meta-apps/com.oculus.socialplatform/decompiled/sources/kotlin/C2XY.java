package kotlin;

import android.content.Context;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XY {
    public final C09752Zd A00;
    public final Context A02;
    public final C2MO A03;
    public final RealtimeSinceBootClock A04;
    public final C10102ad A05;

    @Nullable
    public final InterfaceC09342Xb<Boolean> A06;
    public final C2XT A07;
    public final C09432Xk A08;
    public final C2XM A09;
    public final boolean A0C;
    public volatile Integer A0D;
    public final ConcurrentMap<String, AtomicLong> A0B = new ConcurrentHashMap();
    public volatile String A0E = "";
    public volatile String A0G = "";
    public volatile String A0I = "";
    public volatile String A0F = "";
    public volatile String A0H = "";
    public final HashMap<EnumC09332Xa, AtomicLong> A01 = AnonymousClass001.A0p();
    public final HashMap<String, C1xT> A0A = AnonymousClass001.A0p();

    public final synchronized <T extends C1xT> T A04(Class<T> cls) {
        String name;
        HashMap<String, C1xT> hashMap;
        T newInstance;
        try {
            name = cls.getName();
            hashMap = this.A0A;
            if (!hashMap.containsKey(name)) {
                if (cls == C1xZ.class) {
                    newInstance = new C1xS(this.A02, this.A04, this.A05, this.A0C) { // from class: X.1xZ
                    };
                } else if (cls == C1xY.class) {
                    newInstance = new C1xS(this.A02, this.A04, this.A05, this.A0C) { // from class: X.1xY
                    };
                } else if (cls == C1xX.class) {
                    newInstance = new C1xS(this.A02, this.A04, this.A05, this.A0C) { // from class: X.1xX
                    };
                } else {
                    newInstance = cls.newInstance();
                }
                hashMap.put(name, newInstance);
            }
        } catch (Exception e) {
            throw C1Ge.A0e("Incorrect stat category used:", e);
        }
        return (T) hashMap.get(name);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00c2  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00ce  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x011a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C09352Xc A01(kotlin.C2XY r8) {
        /*
            Method dump skipped, instructions count: 324
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2XY.A01(X.2XY):X.2Xc");
    }

    public static C09382Xf A02(C2XY c2xy, long j) {
        AtomicLong atomicLong;
        C09382Xf c09382Xf = (C09382Xf) c2xy.A04(C09382Xf.class);
        ((AtomicLong) c09382Xf.A02(EnumC09372Xe.MqttDurationMs)).set(j);
        AtomicLong atomicLong2 = (AtomicLong) c09382Xf.A02(EnumC09372Xe.NetworkDurationMs);
        C09432Xk c09432Xk = c2xy.A08;
        AtomicLong atomicLong3 = c09432Xk.A06;
        long j2 = atomicLong3.get();
        atomicLong2.set(j2 != 0 ? SystemClock.elapsedRealtime() - j2 : 0L);
        AtomicLong atomicLong4 = (AtomicLong) c09382Xf.A02(EnumC09372Xe.NetworkTotalDurationMs);
        long j3 = c09432Xk.A05.get();
        long j4 = atomicLong3.get();
        atomicLong4.set(j3 + (j4 != 0 ? SystemClock.elapsedRealtime() - j4 : 0L));
        long elapsedRealtime = SystemClock.elapsedRealtime();
        EnumC09332Xa enumC09332Xa = EnumC09332Xa.ServiceCreatedTimestamp;
        synchronized (c2xy) {
            HashMap<EnumC09332Xa, AtomicLong> hashMap = c2xy.A01;
            if (!hashMap.containsKey(enumC09332Xa)) {
                hashMap.put(enumC09332Xa, new AtomicLong());
            }
            atomicLong = hashMap.get(enumC09332Xa);
        }
        ((AtomicLong) c09382Xf.A02(EnumC09372Xe.ServiceDurationMs)).set(elapsedRealtime - atomicLong.get());
        return c09382Xf;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004a, code lost:
    
        if (r11 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(java.lang.String r13, java.lang.String r14, java.lang.String r15) {
        /*
            r12 = this;
            X.2Xb<java.lang.Boolean> r0 = r12.A06
            java.lang.Object r0 = r0.get()
            boolean r11 = kotlin.AnonymousClass001.A1Y(r0)
            X.2Xd r5 = kotlin.C09362Xd.A04
            long r3 = android.os.SystemClock.elapsedRealtime()
            long r0 = r5.A01
            long r3 = r3 - r0
            r1 = 17000(0x4268, double:8.399E-320)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            boolean r2 = kotlin.AnonymousClass001.A1R(r0)
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            if (r11 == 0) goto Lb4
            r1.append(r13)
            java.lang.String r0 = "_FG"
        L26:
            java.lang.String r6 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.String r9 = "fg"
            java.lang.String r8 = "bg"
            java.lang.String r7 = "tc"
            r4 = 1
            if (r2 == 0) goto L8a
            java.lang.String r10 = "rw"
            if (r11 == 0) goto L7b
            java.lang.Class<X.1xY> r0 = kotlin.C1xY.class
            X.1xT r3 = r12.A04(r0)
            X.1xS r3 = (kotlin.C1xS) r3
            java.lang.String[] r2 = new java.lang.String[]{r7, r9, r10, r15}
            r0 = 1
        L47:
            r3.A03(r0, r2)
            if (r11 == 0) goto Lb2
        L4c:
            boolean r0 = android.text.TextUtils.isEmpty(r14)
            if (r0 != 0) goto L5e
            java.lang.String r0 = "/"
            boolean r0 = r14.startsWith(r0)
            if (r0 == 0) goto L79
            java.lang.String r6 = r14.substring(r4)
        L5e:
            java.lang.Class<X.1xX> r0 = kotlin.C1xX.class
            X.1xT r3 = r12.A04(r0)
            X.1xS r3 = (kotlin.C1xS) r3
            java.lang.String[] r2 = new java.lang.String[]{r6, r9}
            r0 = 1
            r3.A03(r0, r2)
            long r0 = android.os.SystemClock.elapsedRealtime()
            r5.A01 = r0
            java.lang.System.currentTimeMillis()
            return
        L79:
            r6 = r14
            goto L5e
        L7b:
            r0 = 1
            java.lang.Class<X.1xY> r2 = kotlin.C1xY.class
            X.1xT r3 = r12.A04(r2)
            X.1xS r3 = (kotlin.C1xS) r3
            java.lang.String[] r2 = new java.lang.String[]{r7, r8, r10, r15}
            goto L47
        L8a:
            java.lang.String r10 = "nw"
            if (r11 == 0) goto La1
            java.lang.Class<X.1xY> r0 = kotlin.C1xY.class
            X.1xT r3 = r12.A04(r0)
            X.1xS r3 = (kotlin.C1xS) r3
            java.lang.String[] r2 = new java.lang.String[]{r7, r9, r10, r15}
            r0 = 1
            r3.A03(r0, r2)
            goto L4c
        La1:
            r1 = 1
            java.lang.Class<X.1xY> r0 = kotlin.C1xY.class
            X.1xT r3 = r12.A04(r0)
            X.1xS r3 = (kotlin.C1xS) r3
            java.lang.String[] r0 = new java.lang.String[]{r7, r8, r10, r15}
            r3.A03(r1, r0)
        Lb2:
            r9 = r8
            goto L4c
        Lb4:
            r1.append(r13)
            java.lang.String r0 = "_BG"
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2XY.A05(java.lang.String, java.lang.String, java.lang.String):void");
    }

    public C2XY(Context context, C2MO c2mo, RealtimeSinceBootClock realtimeSinceBootClock, C10102ad c10102ad, InterfaceC09342Xb interfaceC09342Xb, C2XT c2xt, C09432Xk c09432Xk, @Nullable C2XM c2xm, boolean z) {
        this.A02 = context;
        this.A07 = c2xt;
        this.A08 = c09432Xk;
        this.A09 = c2xm;
        this.A00 = new C09752Zd(context, realtimeSinceBootClock);
        this.A05 = c10102ad;
        this.A04 = realtimeSinceBootClock;
        this.A06 = interfaceC09342Xb;
        this.A0C = z;
        this.A03 = c2mo;
    }

    public static AbstractC09392Xg A00(C2XY c2xy, Class cls) {
        return (AbstractC09392Xg) c2xy.A04(cls);
    }

    public static String A03(Map<String, ?> map) {
        StringBuilder A0g = AnonymousClass001.A0g();
        Iterator A0t = AnonymousClass001.A0t(map);
        boolean z = true;
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (z) {
                z = false;
            } else {
                A0g.append(";");
            }
            A0g.append(AnonymousClass001.A0f(A0w));
            A0g.append("|");
            A0g.append(String.valueOf(A0w.getValue()));
        }
        return A0g.toString();
    }
}
