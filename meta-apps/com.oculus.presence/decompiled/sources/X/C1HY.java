package X;

import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import java.lang.reflect.Modifier;
import java.util.Collections;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1HY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HY {
    public Map A00;
    public HashSet A01;
    public final C0eJ A02;
    public final C1HY A03;
    public final C1HZ A04;
    public final Class A05;
    public static final C0eJ[] A07 = new C0eJ[0];
    public static final C0eJ A06 = new C02901Hu(Object.class);

    public static final void A00(C1HY c1hy) {
        int A08;
        c1hy.A01(c1hy.A05);
        C0eJ c0eJ = c1hy.A02;
        if (c0eJ != null && (A08 = c0eJ.A08()) > 0) {
            int i = 0;
            do {
                c1hy.A03(c0eJ.A0B(i), c0eJ.A0I(i));
                i++;
            } while (i < A08);
        }
        if (c1hy.A00 == null) {
            c1hy.A00 = Collections.emptyMap();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x004a, code lost:
    
        if (r0.containsKey(r3) != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00dc, code lost:
    
        if (r0.containsKey(r3) != false) goto L50;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01(java.lang.reflect.Type r10) {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HY.A01(java.lang.reflect.Type):void");
    }

    public final C0eJ A02(String str) {
        String obj;
        if (this.A00 == null) {
            A00(this);
        }
        C0eJ c0eJ = (C0eJ) this.A00.get(str);
        if (c0eJ != null) {
            return c0eJ;
        }
        HashSet hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C1HY c1hy = this.A03;
            if (c1hy != null) {
                return c1hy.A02(str);
            }
            Class cls = this.A05;
            if (cls == null) {
                C0eJ c0eJ2 = this.A02;
                obj = c0eJ2 != null ? c0eJ2.toString() : DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN;
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                obj = cls.getName();
            }
            throw AnonymousClass000.A0X(C00170Hu.A0E("Type variable '", str, "' can not be resolved (with context of class ", obj, ")"));
        }
        return A06;
    }

    public final void A03(C0eJ c0eJ, String str) {
        Map map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = new LinkedHashMap();
        }
        this.A00.put(str, c0eJ);
    }

    public final void A04(String str) {
        HashSet hashSet = this.A01;
        if (hashSet == null) {
            hashSet = AnonymousClass002.A0w();
            this.A01 = hashSet;
        }
        hashSet.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder A0o = AnonymousClass000.A0o("[TypeBindings for ");
        C0eJ c0eJ = this.A02;
        A0o.append(c0eJ != null ? c0eJ.toString() : this.A05.getName());
        A0o.append(": ");
        A0o.append(this.A00);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C1HY(C0eJ c0eJ, C1HY c1hy, C1HZ c1hz, Class cls) {
        this.A04 = c1hz;
        this.A03 = c1hy;
        this.A05 = cls;
        this.A02 = c0eJ;
    }
}
