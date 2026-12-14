package kotlin;

import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.util.Collections;
import java.util.HashSet;
import java.util.Map;

/* renamed from: X.1ub, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ub {
    public Map<String, C0qE> A00;
    public HashSet<String> A01;
    public final C0qE A02;
    public final C1ub A03;
    public final C08461ua A04;
    public final Class<?> A05;
    public static final C0qE[] A07 = new C0qE[0];
    public static final C0qE A06 = new C1uZ(Object.class);

    public static final void A00(C1ub c1ub) {
        int A09;
        c1ub.A01(c1ub.A05);
        C0qE c0qE = c1ub.A02;
        if (c0qE != null && (A09 = c0qE.A09()) > 0) {
            int i = 0;
            do {
                c1ub.A05(c0qE.A0C(i), c0qE.A0K(i));
                i++;
            } while (i < A09);
        }
        if (c1ub.A00 == null) {
            c1ub.A00 = Collections.emptyMap();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0049, code lost:
    
        if (r0.containsKey(r3) != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00da, code lost:
    
        if (r0.containsKey(r3) != false) goto L50;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01(java.lang.reflect.Type r10) {
        /*
            Method dump skipped, instructions count: 250
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1ub.A01(java.lang.reflect.Type):void");
    }

    public final C0qE A02(String str) {
        String c0qE;
        if (this.A00 == null) {
            A00(this);
        }
        C0qE c0qE2 = this.A00.get(str);
        if (c0qE2 != null) {
            return c0qE2;
        }
        HashSet<String> hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C1ub c1ub = this.A03;
            if (c1ub != null) {
                return c1ub.A02(str);
            }
            Class<?> cls = this.A05;
            if (cls == null) {
                C0qE c0qE3 = this.A02;
                c0qE = c0qE3 != null ? c0qE3.toString() : "UNKNOWN";
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                c0qE = cls.getName();
            }
            throw AnonymousClass001.A0M(C03K.A0F("Type variable '", str, "' can not be resolved (with context of class ", c0qE, ")"));
        }
        return A06;
    }

    public final C0qE A03(Type type) {
        return this.A04.A0D(this, type);
    }

    public final C1ub A04() {
        return new C1ub(this.A02, this, this.A04, this.A05);
    }

    public final void A05(C0qE c0qE, String str) {
        Map<String, C0qE> map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = C1Gf.A0S();
        }
        this.A00.put(str, c0qE);
    }

    public final void A06(String str) {
        HashSet<String> hashSet = this.A01;
        if (hashSet == null) {
            hashSet = AnonymousClass001.A0q();
            this.A01 = hashSet;
        }
        hashSet.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder A0j = AnonymousClass001.A0j("[TypeBindings for ");
        C0qE c0qE = this.A02;
        A0j.append(c0qE != null ? c0qE.toString() : this.A05.getName());
        A0j.append(": ");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1ua;LX/1ub;Ljava/lang/Class<*>;LX/0qE;)V */
    public C1ub(C0qE c0qE, C1ub c1ub, C08461ua c08461ua, Class cls) {
        this.A04 = c08461ua;
        this.A03 = c1ub;
        this.A05 = cls;
        this.A02 = c0qE;
    }

    public C1ub(C0qE c0qE, C08461ua c08461ua) {
        this(c0qE, null, c08461ua, c0qE._class);
    }
}
