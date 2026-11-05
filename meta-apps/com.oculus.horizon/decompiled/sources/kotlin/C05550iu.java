package kotlin;

import android.content.Context;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0iu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05550iu {
    public final C05600k6 A00;
    public final Context A02;
    public final InterfaceC02450Qd A03;
    public final InterfaceC03090az A04;
    public final C0YD A05;
    public final C04310eW A06;
    public final C02280Ot A07;
    public final C03160bM A08;
    public final String A09;
    public final boolean A0C;
    public volatile Integer A0D;
    public final ConcurrentMap<String, AtomicLong> A01 = new ConcurrentHashMap();
    public volatile String A0E = "";
    public volatile String A0G = "";
    public volatile String A0I = "";
    public volatile String A0F = "";
    public volatile String A0H = "";
    public final HashMap<C0ip, AtomicLong> A0A = AnonymousClass000.A0l();
    public final HashMap<String, InterfaceC06300lX> A0B = AnonymousClass000.A0l();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.0iu) */
    public static synchronized AtomicLong A05(C0ip c0ip, C05550iu c05550iu) {
        AtomicLong atomicLong;
        synchronized (c05550iu) {
            HashMap<C0ip, AtomicLong> map = c05550iu.A0A;
            if (!map.containsKey(c0ip)) {
                map.put(c0ip, new AtomicLong());
            }
            atomicLong = map.get(c0ip);
        }
        return atomicLong;
    }

    public final synchronized <T extends InterfaceC06300lX> T A06(Class<T> cls) {
        String name;
        HashMap<String, InterfaceC06300lX> map;
        T tNewInstance;
        try {
            name = cls.getName();
            map = this.A0B;
            if (!map.containsKey(name)) {
                if (cls == C08U.class) {
                    Context context = this.A02;
                    String str = this.A09;
                    tNewInstance = new C0XE(context, this.A04, this.A05, str, this.A0C) { // from class: X.08U
                    };
                } else if (cls == C08P.class) {
                    Context context2 = this.A02;
                    String str2 = this.A09;
                    tNewInstance = new C0XE(context2, this.A04, this.A05, str2, this.A0C) { // from class: X.08P
                    };
                } else if (cls == C08Q.class) {
                    Context context3 = this.A02;
                    String str3 = this.A09;
                    tNewInstance = new C0XE(context3, this.A04, this.A05, str3, this.A0C) { // from class: X.08Q
                    };
                } else {
                    tNewInstance = cls.newInstance();
                }
                map.put(name, tNewInstance);
            }
        } catch (Exception e) {
            throw AnonymousClass000.A0O("Incorrect stat category used:", e);
        }
        return (T) map.get(name);
    }

    public final void A07(String str, String str2, String str3, boolean z) {
        long j;
        C0XE c0xe;
        String[] strArr;
        C06770mh c06770mh = C06770mh.A04;
        boolean zA1P = AnonymousClass000.A1P(((SystemClock.elapsedRealtime() - c06770mh.A01) > 17000L ? 1 : ((SystemClock.elapsedRealtime() - c06770mh.A01) == 17000L ? 0 : -1)));
        String str4 = c06770mh.A03;
        if (str4 != null && (z ? EnumC07290oH.PINGRESP.name().equals(str) : EnumC07290oH.PINGREQ.name().equals(str))) {
            str = C003303x.A09(str, "_", str4);
        }
        String strA0U = AnonymousClass000.A0U("_BG", AnonymousClass000.A0e(str));
        if (zA1P) {
            j = 1;
            c0xe = (C0XE) A06(C08P.class);
            strArr = new String[4];
            strArr[0] = "tc";
            strArr[1] = "bg";
            strArr[2] = "rw";
        } else {
            j = 1;
            c0xe = (C0XE) A06(C08P.class);
            strArr = new String[4];
            strArr[0] = "tc";
            strArr[1] = "bg";
            strArr[2] = "nw";
        }
        strArr[3] = str3;
        c0xe.A03(j, strArr);
        if (!TextUtils.isEmpty(str2)) {
            strA0U = str2.startsWith("/") ? str2.substring(1) : str2;
        }
        ((C0XE) A06(C08Q.class)).A03(1L, strA0U, "bg");
        c06770mh.A01 = SystemClock.elapsedRealtime();
        System.currentTimeMillis();
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00f3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C08T A01(kotlin.C05550iu r7) {
        /*
            Method dump skipped, instructions count: 258
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05550iu.A01(X.0iu):X.08T");
    }

    public static C08R A02(C05550iu c05550iu, long j) {
        C08R c08r = (C08R) c05550iu.A06(C08R.class);
        ((AtomicLong) c08r.A02(C0XA.MqttDurationMs)).set(j);
        AtomicLong atomicLong = (AtomicLong) c08r.A02(C0XA.NetworkDurationMs);
        C02280Ot c02280Ot = c05550iu.A07;
        AtomicLong atomicLong2 = c02280Ot.A06;
        long j2 = atomicLong2.get();
        atomicLong.set(j2 != 0 ? SystemClock.elapsedRealtime() - j2 : 0L);
        AtomicLong atomicLong3 = (AtomicLong) c08r.A02(C0XA.NetworkTotalDurationMs);
        long j3 = c02280Ot.A05.get();
        long j4 = atomicLong2.get();
        atomicLong3.set(j3 + (j4 != 0 ? SystemClock.elapsedRealtime() - j4 : 0L));
        ((AtomicLong) c08r.A02(C0XA.ServiceDurationMs)).set(SystemClock.elapsedRealtime() - A05(C0ip.ServiceCreatedTimestamp, c05550iu).get());
        return c08r;
    }

    public C05550iu(Context context, InterfaceC02450Qd interfaceC02450Qd, InterfaceC03090az interfaceC03090az, C0YD c0yd, C04310eW c04310eW, C02280Ot c02280Ot, C03160bM c03160bM, @Nullable String str, boolean z) {
        this.A02 = context;
        this.A06 = c04310eW;
        this.A09 = str;
        this.A07 = c02280Ot;
        this.A08 = c03160bM;
        this.A00 = new C05600k6(context, interfaceC03090az);
        this.A05 = c0yd;
        this.A04 = interfaceC03090az;
        this.A0C = z;
        this.A03 = interfaceC02450Qd;
    }

    public static C0XF A00(C05550iu c05550iu, Class cls) {
        return (C0XF) c05550iu.A06(cls);
    }

    public static String A03(List<String> list) {
        ListIterator<String> listIterator = list.listIterator();
        while (listIterator.hasNext()) {
            String next = listIterator.next();
            Map<String, Integer> mapA09 = ((C0GM) C0MV.A00).A09();
            if (mapA09.containsKey(next)) {
                listIterator.set(String.valueOf(mapA09.get(next)));
            } else {
                C0Qr.A0R("MqttHealthStatsHelper", "appPkgName %s not found in encoding map", AnonymousClass000.A1a(next));
            }
        }
        return TextUtils.join(";", list);
    }

    public static String A04(Map<String, ?> map) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Iterator itA0n = AnonymousClass000.A0n(map);
        boolean z = true;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (z) {
                z = false;
            } else {
                sbA0b.append(";");
            }
            sbA0b.append(AnonymousClass000.A0a(entryA0p));
            sbA0b.append("|");
            sbA0b.append(String.valueOf(entryA0p.getValue()));
        }
        return sbA0b.toString();
    }
}
