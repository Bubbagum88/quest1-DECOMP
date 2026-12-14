package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* renamed from: X.1HQ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1HQ extends C1Ib implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C1IU _factoryConfig;

    public static void A04(C0eM c0eM, AbstractC02811Hl abstractC02811Hl, C1FO c1fo, C1Gc c1Gc, HashMap hashMap) {
        C1Gc.A00(c0eM, abstractC02811Hl, new C1HU(c0eM, abstractC02811Hl, c1fo._class, Collections.emptyList()), c1fo, c1Gc, hashMap);
    }

    public static final C0eJ A00(C0eK c0eK, C0eJ c0eJ, C1If c1If) {
        JsonDeserializer A09;
        C0wY A0G;
        C0eM A02 = c0eK._config.A02();
        Class A0N = A02.A0N(c0eJ, c1If);
        if (A0N != null) {
            try {
                c0eJ = c0eJ.A03(A0N);
            } catch (IllegalArgumentException e) {
                StringBuilder A0m = AnonymousClass000.A0m(c0eJ, "Failed to narrow type ");
                A0m.append(" with concrete-type annotation (value ");
                C02000zV.A1L(A0N, A0m);
                A0m.append("), method '");
                A0m.append(c1If.A0F());
                throw new C0eH(null, AnonymousClass000.A0k(C02010zW.A08("': ", A0m, e), A0m), e);
            }
        }
        if (!c0eJ.A0K()) {
            return c0eJ;
        }
        Class A0M = A02.A0M(c0eJ.A0A(), c1If);
        if (A0M != null) {
            if (!(c0eJ instanceof C02871Hr)) {
                throw new C0eH(AnonymousClass000.A0k(" is not a Map(-like) type", AnonymousClass000.A0m(c0eJ, "Illegal key-type annotation: type ")));
            }
            try {
                c0eJ = ((C02871Hr) c0eJ).A0M(A0M);
            } catch (IllegalArgumentException e2) {
                StringBuilder A0m2 = AnonymousClass000.A0m(c0eJ, "Failed to narrow key type ");
                A0m2.append(" with key-type annotation (");
                C02000zV.A1L(A0M, A0m2);
                throw new C0eH(null, AnonymousClass000.A0k(C02010zW.A08("): ", A0m2, e2), A0m2), e2);
            }
        }
        C0eJ A0A = c0eJ.A0A();
        if (A0A != null && A0A._valueHandler == null && (A0G = c0eK.A0G(c1If, A02.A0S(c1If))) != null) {
            c0eJ = ((C02871Hr) c0eJ).A0N(A0G);
        }
        Class A0L = A02.A0L(c0eJ.A09(), c1If);
        if (A0L != null) {
            try {
                c0eJ = c0eJ.A0D(A0L);
            } catch (IllegalArgumentException e3) {
                StringBuilder A0m3 = AnonymousClass000.A0m(c0eJ, "Failed to narrow content type ");
                A0m3.append(" with content-type annotation (");
                C02000zV.A1L(A0L, A0m3);
                throw new C0eH(null, AnonymousClass000.A0k(C02010zW.A08("): ", A0m3, e3), A0m3), e3);
            }
        }
        return (c0eJ.A09()._valueHandler != null || (A09 = c0eK.A09(c1If, A02.A0P(c1If))) == null) ? c0eJ : c0eJ.A0F(A09);
    }

    public static final JsonDeserializer A01(C0eK c0eK, C1If c1If) {
        Object A0R = c0eK._config.A02().A0R(c1If);
        if (A0R == null) {
            return null;
        }
        return c0eK.A09(c1If, A0R);
    }

    private final C02701Gy A02(AbstractC01770wN abstractC01770wN, C0eK c0eK, C02851Hp c02851Hp, Object obj, String str, int i) {
        Boolean A0K;
        C01800wQ c01800wQ = c0eK._config;
        C0eM A02 = c01800wQ.A02();
        boolean booleanValue = (A02 == null || (A0K = A02.A0K(c02851Hp)) == null) ? false : A0K.booleanValue();
        C0eJ A0A = c01800wQ._base._typeFactory.A0A(abstractC01770wN.A02(), c02851Hp._type);
        C1HU c1hu = ((C1HS) abstractC01770wN).A08;
        C1HU.A04(c1hu);
        C0eL c0eL = new C0eL(A0A, null, c02851Hp, c1hu.A02, str, booleanValue);
        C0eJ A0C = A0C(c0eK, A0A, c02851Hp);
        if (A0C != A0A) {
            c0eL = new C0eL(A0C, c0eL.A01, c0eL.A02, c0eL.A03, c0eL.A04, c0eL.A05);
        }
        JsonDeserializer A012 = A01(c0eK, c02851Hp);
        C0eJ A002 = A00(c0eK, A0C, c02851Hp);
        AbstractC02621Fy abstractC02621Fy = (AbstractC02621Fy) A002._typeHandler;
        if (abstractC02621Fy == null) {
            abstractC02621Fy = A0B(c01800wQ, A002);
        }
        C01850wf c01850wf = c0eL.A01;
        C1HU.A04(c1hu);
        C02701Gy c02701Gy = new C02701Gy(A002, c01850wf, c02851Hp, abstractC02621Fy, c1hu.A02, obj, str, i, c0eL.A05);
        return A012 != null ? new C02701Gy(A012, c02701Gy) : c02701Gy;
    }

    public static final C1Fs A03(C01800wQ c01800wQ, C02751He c02751He, Class cls) {
        Enum[] enumArr;
        HashMap A11;
        if (c02751He != null) {
            Method method = c02751He.A00;
            AbstractC02811Hl.A01(c01800wQ, method);
            enumArr = (Enum[]) cls.getEnumConstants();
            A11 = AnonymousClass001.A11();
            int length = enumArr.length;
            while (true) {
                length--;
                if (length < 0) {
                    break;
                }
                Enum r1 = enumArr[length];
                try {
                    Object invoke = method.invoke(r1, new Object[0]);
                    if (invoke != null) {
                        A11.put(invoke.toString(), r1);
                    }
                } catch (Exception e) {
                    StringBuilder A0m = AnonymousClass000.A0m(r1, "Failed to access @JsonValue of Enum value ");
                    throw AnonymousClass000.A0X(AnonymousClass000.A0k(C02010zW.A08(": ", A0m, e), A0m));
                }
            }
        } else {
            if (!c01800wQ.A0E(EnumC01810wR.A07)) {
                c01800wQ.A02();
                Enum[] enumArr2 = (Enum[]) cls.getEnumConstants();
                if (enumArr2 == null) {
                    throw AnonymousClass000.A0X(C00170Hu.A08("No enum constants for class ", cls.getName()));
                }
                HashMap A112 = AnonymousClass001.A11();
                for (Enum r12 : enumArr2) {
                    A112.put(r12.name(), r12);
                }
                return new C1Fs(cls, A112, enumArr2);
            }
            enumArr = (Enum[]) cls.getEnumConstants();
            A11 = AnonymousClass001.A11();
            int length2 = enumArr.length;
            while (true) {
                length2--;
                if (length2 < 0) {
                    break;
                }
                Enum r13 = enumArr[length2];
                A11.put(r13.toString(), r13);
            }
        }
        return new C1Fs(cls, A11, enumArr);
    }

    public static boolean A05(AbstractC02981Ih abstractC02981Ih, Object obj) {
        return ((C02911Hv) obj)._creatorMinLevel.A00(abstractC02981Ih.A0K());
    }

    static {
        HashMap A11 = AnonymousClass001.A11();
        A01 = A11;
        A11.put(Map.class.getName(), LinkedHashMap.class);
        HashMap hashMap = A01;
        hashMap.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        hashMap.put(SortedMap.class.getName(), TreeMap.class);
        hashMap.put("java.util.NavigableMap", TreeMap.class);
        try {
            C02000zV.A1J(ConcurrentNavigableMap.class, ConcurrentSkipListMap.class, A01);
        } catch (Throwable th) {
            System.err.println(AnonymousClass000.A0m(th, "Problems with (optional) types: ").toString());
        }
        HashMap A112 = AnonymousClass001.A11();
        A00 = A112;
        A112.put(Collection.class.getName(), ArrayList.class);
        HashMap hashMap2 = A00;
        C02000zV.A1J(List.class, ArrayList.class, hashMap2);
        hashMap2.put(Set.class.getName(), HashSet.class);
        hashMap2.put(SortedSet.class.getName(), TreeSet.class);
        hashMap2.put(Queue.class.getName(), LinkedList.class);
        hashMap2.put("java.util.Deque", LinkedList.class);
        hashMap2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C1HQ(C1IU c1iu) {
        this._factoryConfig = c1iu;
    }

    public final C0eJ A0C(C0eK c0eK, C0eJ c0eJ, AbstractC02981Ih abstractC02981Ih) {
        AbstractC02621Fy A0B;
        C0eM A02;
        C1J6 A0F;
        AbstractC02621Fy A1N;
        C0wY A0G;
        if (c0eJ.A0K()) {
            C0eM A022 = c0eK._config.A02();
            if (c0eJ.A0A() != null && (A0G = c0eK.A0G(abstractC02981Ih, A022.A0S(abstractC02981Ih))) != null) {
                c0eJ = ((C02871Hr) c0eJ).A0N(A0G);
            }
            JsonDeserializer A09 = c0eK.A09(abstractC02981Ih, A022.A0P(abstractC02981Ih));
            if (A09 != null) {
                c0eJ = c0eJ.A0F(A09);
            }
            if (abstractC02981Ih != null) {
                C01800wQ c01800wQ = c0eK._config;
                C0eM A023 = c01800wQ.A02();
                C1J6 A0E = A023.A0E(c0eJ, c01800wQ, abstractC02981Ih);
                C0eJ A092 = c0eJ.A09();
                if (A0E == null) {
                    A1N = A0B(c01800wQ, A092);
                } else {
                    C1Gc c1Gc = (C1Gc) c01800wQ._subtypeResolver;
                    Class A0E2 = A092 == null ? abstractC02981Ih.A0E() : A092._class;
                    HashMap A11 = AnonymousClass001.A11();
                    LinkedHashSet linkedHashSet = c1Gc._registeredSubtypes;
                    if (linkedHashSet != null) {
                        Iterator it = linkedHashSet.iterator();
                        while (it.hasNext()) {
                            C1FO c1fo = (C1FO) it.next();
                            if (A0E2.isAssignableFrom(c1fo._class)) {
                                A04(A023, c01800wQ, c1fo, c1Gc, A11);
                            }
                        }
                    }
                    List A0d = A023.A0d(abstractC02981Ih);
                    if (A0d != null) {
                        Iterator it2 = A0d.iterator();
                        while (it2.hasNext()) {
                            A04(A023, c01800wQ, (C1FO) it2.next(), c1Gc, A11);
                        }
                    }
                    C1Gc.A00(A023, c01800wQ, new C1HU(A023, c01800wQ, A0E2, Collections.emptyList()), new C1FO(A0E2, null), c1Gc, A11);
                    A1N = A0E.A1N(c01800wQ, A092, new ArrayList(A11.values()));
                }
                if (A1N != null) {
                    c0eJ = c0eJ.A0E(A1N);
                }
            }
        }
        C01800wQ c01800wQ2 = c0eK._config;
        if (abstractC02981Ih == null || (A0F = (A02 = c01800wQ2.A02()).A0F(c0eJ, c01800wQ2, abstractC02981Ih)) == null) {
            A0B = A0B(c01800wQ2, c0eJ);
        } else {
            C1Gc c1Gc2 = (C1Gc) c01800wQ2._subtypeResolver;
            Class A0E3 = c0eJ == null ? abstractC02981Ih.A0E() : c0eJ._class;
            HashMap A112 = AnonymousClass001.A11();
            LinkedHashSet linkedHashSet2 = c1Gc2._registeredSubtypes;
            if (linkedHashSet2 != null) {
                Iterator it3 = linkedHashSet2.iterator();
                while (it3.hasNext()) {
                    C1FO c1fo2 = (C1FO) it3.next();
                    if (A0E3.isAssignableFrom(c1fo2._class)) {
                        A04(A02, c01800wQ2, c1fo2, c1Gc2, A112);
                    }
                }
            }
            List A0d2 = A02.A0d(abstractC02981Ih);
            if (A0d2 != null) {
                Iterator it4 = A0d2.iterator();
                while (it4.hasNext()) {
                    A04(A02, c01800wQ2, (C1FO) it4.next(), c1Gc2, A112);
                }
            }
            C1Gc.A00(A02, c01800wQ2, new C1HU(A02, c01800wQ2, A0E3, Collections.emptyList()), new C1FO(A0E3, null), c1Gc2, A112);
            A0B = A0F.A1N(c01800wQ2, c0eJ, new ArrayList(A112.values()));
        }
        return A0B != null ? c0eJ.A0G(A0B) : c0eJ;
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0039, code lost:
    
        if (r1 == null) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x025f, code lost:
    
        if (r6 == r3) goto L155;
     */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x01bf A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01ba A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1HB A0D(X.AbstractC01770wN r31, X.C0eK r32) {
        /*
            Method dump skipped, instructions count: 1103
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HQ.A0D(X.0wN, X.0eK):X.1HB");
    }
}
