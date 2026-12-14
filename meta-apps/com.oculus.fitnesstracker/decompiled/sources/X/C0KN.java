package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import java.io.Serializable;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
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

/* renamed from: X.0KN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KN extends AbstractC04540an implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C0b0 _factoryConfig;

    public static final C0LL A05(C0LO c0lo, C0LL c0ll, AbstractC04260aK abstractC04260aK) {
        JsonDeserializer A0A;
        AbstractC04740bH A0H;
        C0LR A06 = c0lo._config.A06();
        Class A0P = A06.A0P(c0ll, abstractC04260aK);
        if (A0P != null) {
            try {
                c0ll = c0ll.A07(A0P);
            } catch (IllegalArgumentException e) {
                StringBuilder A0f = AnonymousClass000.A0f(c0ll, "Failed to narrow type ");
                throw new C0LC(null, AnonymousClass000.A0P(AbstractC04260aK.A0D(abstractC04260aK, A0P, A0f, e), A0f), e);
            }
        }
        if (!c0ll.A0N()) {
            return c0ll;
        }
        Class A0O = A06.A0O(c0ll.A05(), abstractC04260aK);
        if (A0O != null) {
            if (!(c0ll instanceof C04O)) {
                throw new C0LC(AnonymousClass000.A0P(" is not a Map(-like) type", AnonymousClass000.A0f(c0ll, "Illegal key-type annotation: type ")));
            }
            try {
                c0ll = ((C04O) c0ll).A0P(A0O);
            } catch (IllegalArgumentException e2) {
                StringBuilder A0f2 = AnonymousClass000.A0f(c0ll, "Failed to narrow key type ");
                A0f2.append(" with key-type annotation (");
                AnonymousClass000.A13(A0O, A0f2);
                throw new C0LC(null, AnonymousClass000.A0P(AnonymousClass001.A0L("): ", A0f2, e2), A0f2), e2);
            }
        }
        C0LL A05 = c0ll.A05();
        if (A05 != null && A05._valueHandler == null && (A0H = c0lo.A0H(abstractC04260aK, A06.A0Y(abstractC04260aK))) != null) {
            c0ll = ((C04O) c0ll).A0S(A0H);
        }
        Class A0N = A06.A0N(c0ll.A04(), abstractC04260aK);
        if (A0N != null) {
            try {
                c0ll = c0ll.A0A(A0N);
            } catch (IllegalArgumentException e3) {
                StringBuilder A0f3 = AnonymousClass000.A0f(c0ll, "Failed to narrow content type ");
                A0f3.append(" with content-type annotation (");
                AnonymousClass000.A13(A0N, A0f3);
                throw new C0LC(null, AnonymousClass000.A0P(AnonymousClass001.A0L("): ", A0f3, e3), A0f3), e3);
            }
        }
        return (c0ll.A04()._valueHandler != null || (A0A = c0lo.A0A(abstractC04260aK, A06.A0U(abstractC04260aK))) == null) ? c0ll : c0ll.A0D(A0A);
    }

    public static final JsonDeserializer A06(C0LO c0lo, AbstractC04260aK abstractC04260aK) {
        Object A0X = c0lo._config.A06().A0X(abstractC04260aK);
        if (A0X == null) {
            return null;
        }
        return c0lo.A0A(abstractC04260aK, A0X);
    }

    private final C06M A07(C0LO c0lo, C007608z c007608z, C0K6 c0k6, Object obj, String str, int i) {
        Boolean A0L;
        C06R c06r = c0lo._config;
        C0LR A06 = c06r.A06();
        boolean booleanValue = (A06 == null || (A0L = A06.A0L(c007608z)) == null) ? false : A0L.booleanValue();
        C0LL A08 = c06r._base._typeFactory.A08(c0k6.A04(), c007608z._type);
        C0AX c0ax = new C0AX(A08, null, c007608z, c0k6.A05(), str, booleanValue);
        C0LL A0B = A0B(c0lo, A08, c007608z);
        if (A0B != A08) {
            c0ax = new C0AX(A0B, c0ax.A01, c0ax.A02, c0ax.A03, c0ax.A04, c0ax.A05);
        }
        JsonDeserializer A062 = A06(c0lo, c007608z);
        C0LL A05 = A05(c0lo, A0B, c007608z);
        C0a1 c0a1 = (C0a1) A05._typeHandler;
        if (c0a1 == null) {
            c0a1 = A0A(c06r, A05);
        }
        C06M c06m = new C06M(A05, c0ax.A01, c007608z, c0a1, c0k6.A05(), obj, str, i, c0ax.A05);
        return A062 != null ? new C06M(A062, c06m) : c06m;
    }

    public static final C0ZF A08(C06R c06r, C05S c05s, Class cls) {
        Enum[] enumArr;
        HashMap A0j;
        if (c05s != null) {
            Method method = c05s.A00;
            C0KZ.A04(c06r, method);
            enumArr = (Enum[]) cls.getEnumConstants();
            A0j = AnonymousClass000.A0j();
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
                        A0j.put(invoke.toString(), r1);
                    }
                } catch (Exception e) {
                    StringBuilder A0f = AnonymousClass000.A0f(r1, "Failed to access @JsonValue of Enum value ");
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(AnonymousClass001.A0L(": ", A0f, e), A0f));
                }
            }
        } else {
            if (!c06r.A0A(C0LN.READ_ENUMS_USING_TO_STRING)) {
                Enum[] enumArr2 = (Enum[]) cls.getEnumConstants();
                if (enumArr2 == null) {
                    throw C000200j.A05("No enum constants for class ", cls.getName());
                }
                HashMap A0j2 = AnonymousClass000.A0j();
                for (Enum r12 : enumArr2) {
                    A0j2.put(r12.name(), r12);
                }
                return new C0ZF(cls, A0j2, enumArr2);
            }
            enumArr = (Enum[]) cls.getEnumConstants();
            A0j = AnonymousClass000.A0j();
            int length2 = enumArr.length;
            while (true) {
                length2--;
                if (length2 < 0) {
                    break;
                }
                Enum r13 = enumArr[length2];
                A0j.put(r13.toString(), r13);
            }
        }
        return new C0ZF(cls, A0j, enumArr);
    }

    public static boolean A09(C0K8 c0k8, Object obj) {
        return ((C0JZ) obj)._creatorMinLevel.isVisible(c0k8.A0M());
    }

    @Override // X.AbstractC04540an
    public final C0a1 A0A(C06R c06r, C0LL c0ll) {
        C0K9 c0k9 = c06r.A07(c0ll._class).A09;
        C0LR A06 = c06r.A06();
        InterfaceC04090Zz A0E = A06.A0E(c0ll, c06r, c0k9);
        Collection collection = null;
        if (A0E == null) {
            A0E = c06r._base._typeResolverBuilder;
            if (A0E == null) {
                return null;
            }
        } else {
            collection = c06r._subtypeResolver.A02(A06, c06r, c0k9);
        }
        StdTypeResolverBuilder stdTypeResolverBuilder = (StdTypeResolverBuilder) A0E;
        if (stdTypeResolverBuilder._defaultImpl == null && c0ll.A0I()) {
            AbstractC04800bP[] abstractC04800bPArr = this._factoryConfig._abstractTypeResolvers;
            if (abstractC04800bPArr.length > 0) {
                Iterator A002 = C0ZL.A00(abstractC04800bPArr);
                while (A002.hasNext()) {
                    A002.next();
                }
            }
            Class cls = c0ll._class;
            if (cls != cls) {
                stdTypeResolverBuilder._defaultImpl = cls;
            }
        }
        return A0E.A1T(c06r, c0ll, collection);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0030, code lost:
    
        if (r1 == null) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:233:0x0247, code lost:
    
        if (r5 == r7) goto L151;
     */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0169  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x01b0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:83:0x01ab A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC04490ai A0C(X.C0LO r29, X.C0K6 r30) {
        /*
            Method dump skipped, instructions count: 1068
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0KN.A0C(X.0LO, X.0K6):X.0ai");
    }

    static {
        HashMap A0j = AnonymousClass000.A0j();
        A01 = A0j;
        A0j.put(Map.class.getName(), LinkedHashMap.class);
        A0j.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        A0j.put(SortedMap.class.getName(), TreeMap.class);
        A0j.put("java.util.NavigableMap", TreeMap.class);
        try {
            AnonymousClass001.A0Z(ConcurrentNavigableMap.class, ConcurrentSkipListMap.class, A0j);
        } catch (Throwable th) {
            System.err.println(AnonymousClass000.A0O("Problems with (optional) types: ", th));
        }
        HashMap A0j2 = AnonymousClass000.A0j();
        A00 = A0j2;
        A0j2.put(Collection.class.getName(), ArrayList.class);
        AnonymousClass001.A0Z(List.class, ArrayList.class, A0j2);
        A0j2.put(Set.class.getName(), HashSet.class);
        A0j2.put(SortedSet.class.getName(), TreeSet.class);
        A0j2.put(Queue.class.getName(), LinkedList.class);
        A0j2.put("java.util.Deque", LinkedList.class);
        A0j2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C0KN(C0b0 c0b0) {
        this._factoryConfig = c0b0;
    }

    public final C0LL A0B(C0LO c0lo, C0LL c0ll, C0K8 c0k8) {
        C0LR A06;
        InterfaceC04090Zz A0G;
        AbstractC04740bH A0H;
        if (c0ll.A0N()) {
            C0LR A062 = c0lo._config.A06();
            if (c0ll.A05() != null && (A0H = c0lo.A0H(c0k8, A062.A0Y(c0k8))) != null) {
                c0ll = ((C04O) c0ll).A0S(A0H);
            }
            JsonDeserializer A0A = c0lo.A0A(c0k8, A062.A0U(c0k8));
            if (A0A != null) {
                c0ll = c0ll.A0D(A0A);
            }
            if (c0k8 != null) {
                C06R c06r = c0lo._config;
                C0LR A063 = c06r.A06();
                InterfaceC04090Zz A0F = A063.A0F(c0ll, c06r, c0k8);
                C0LL A04 = c0ll.A04();
                C0a1 A0A2 = A0F == null ? A0A(c06r, A04) : A0F.A1T(c06r, A04, c06r._subtypeResolver.A01(A063, A04, c06r, c0k8));
                if (A0A2 != null) {
                    c0ll = c0ll.A0C(A0A2);
                }
            }
        }
        C06R c06r2 = c0lo._config;
        C0a1 A0A3 = (c0k8 == null || (A0G = (A06 = c06r2.A06()).A0G(c0ll, c06r2, c0k8)) == null) ? A0A(c06r2, c0ll) : A0G.A1T(c06r2, c0ll, c06r2._subtypeResolver.A01(A06, c0ll, c06r2, c0k8));
        return A0A3 != null ? c0ll.A0E(A0A3) : c0ll;
    }
}
