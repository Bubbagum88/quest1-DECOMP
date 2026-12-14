package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import java.io.Serializable;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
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

/* renamed from: X.19m, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19m extends C1CW implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C1CJ _factoryConfig;

    public static final C1AR A00(C19e c19e, C1AR c1ar, C1Bt c1Bt) {
        Class cls;
        Class cls2;
        Class cls3;
        JsonDeserialize A002;
        JsonDeserialize A003;
        Class contentAs;
        Class cls4;
        JsonDeserialize A004;
        JsonDeserialize A005;
        JsonDeserialize A006;
        boolean z = c19e._config.A03() instanceof C13961As;
        if (!z || (A006 = C19w.A00(c1Bt)) == null || (cls = A006.as()) == AnonymousClass194.class) {
            cls = null;
        }
        if (cls != null) {
            try {
                c1ar = c1ar.A08(cls);
            } catch (IllegalArgumentException e) {
                StringBuilder A0M = AnonymousClass000.A0M(c1ar, "Failed to narrow type ");
                A0M.append(" with concrete-type annotation (value ");
                C0S9.A19(cls, A0M);
                A0M.append("), method '");
                A0M.append(c1Bt.A0F());
                A0M.append("': ");
                throw new AnonymousClass138(null, AnonymousClass000.A0G(e.getMessage(), A0M), e);
            }
        }
        if (!c1ar.A0G()) {
            return c1ar;
        }
        if (!z || (A005 = C19w.A00(c1Bt)) == null || (cls2 = A005.keyAs()) == AnonymousClass194.class) {
            cls2 = null;
        }
        if (cls2 != null) {
            if (!(c1ar instanceof C1B1)) {
                throw new AnonymousClass138(AnonymousClass000.A0G(" is not a Map(-like) type", AnonymousClass000.A0M(c1ar, "Illegal key-type annotation: type ")));
            }
            try {
                c1ar = ((C1B1) c1ar).A0I(cls2);
            } catch (IllegalArgumentException e2) {
                StringBuilder A0M2 = AnonymousClass000.A0M(c1ar, "Failed to narrow key type ");
                A0M2.append(" with key-type annotation (");
                C0S9.A19(cls2, A0M2);
                A0M2.append("): ");
                throw new AnonymousClass138(null, AnonymousClass000.A0G(e2.getMessage(), A0M2), e2);
            }
        }
        C1AR A04 = c1ar.A04();
        if (A04 != null && A04._valueHandler == null) {
            if (!z || (A004 = C19w.A00(c1Bt)) == null || (cls4 = A004.keyUsing()) == C1ES.class) {
                cls4 = null;
            }
            C1EC A0I = c19e.A0I(cls4);
            if (A0I != null) {
                c1ar = ((C1B1) c1ar).A0J(A0I);
            }
        }
        if (z && (A003 = C19w.A00(c1Bt)) != null && (contentAs = A003.contentAs()) != AnonymousClass194.class && contentAs != null) {
            try {
                c1ar = c1ar.A07(contentAs);
            } catch (IllegalArgumentException e3) {
                StringBuilder A0M3 = AnonymousClass000.A0M(c1ar, "Failed to narrow content type ");
                A0M3.append(" with content-type annotation (");
                C0S9.A19(contentAs, A0M3);
                A0M3.append("): ");
                throw new AnonymousClass138(null, AnonymousClass000.A0G(e3.getMessage(), A0M3), e3);
            }
        }
        if (c1ar.A03()._valueHandler != null) {
            return c1ar;
        }
        if (!z || (A002 = C19w.A00(c1Bt)) == null || (cls3 = A002.contentUsing()) == JsonDeserializer.None.class) {
            cls3 = null;
        }
        JsonDeserializer A0A = c19e.A0A(cls3);
        return A0A != null ? c1ar.A0B(A0A) : c1ar;
    }

    public static final JsonDeserializer A01(C19e c19e, C1Bt c1Bt) {
        JsonDeserialize A002;
        Class using;
        if (!(c19e._config.A03() instanceof C13961As) || (A002 = C19w.A00(c1Bt)) == null || (using = A002.using()) == JsonDeserializer.None.class || using == null) {
            return null;
        }
        return c19e.A0A(using);
    }

    private final C13981Au A02(C19e c19e, C13901Ae c13901Ae, C19q c19q, Object obj, String str, int i) {
        Boolean A0D;
        C13941An c13941An = c19e._config;
        C19w A03 = c13941An.A03();
        boolean booleanValue = (A03 == null || (A0D = A03.A0D(c13901Ae)) == null) ? false : A0D.booleanValue();
        C1AR A09 = c13941An._base._typeFactory.A09(c19q.A04(), c13901Ae._type);
        C1CS c1cs = new C1CS(A09, null, c13901Ae, c19q.A05(), str, booleanValue);
        C1AR A0A = A0A(c19e, A09, c13901Ae);
        if (A0A != A09) {
            c1cs = new C1CS(A0A, c1cs.A01, c1cs.A02, c1cs.A03, c1cs.A04, c1cs.A05);
        }
        JsonDeserializer A012 = A01(c19e, c13901Ae);
        C1AR A002 = A00(c19e, A0A, c13901Ae);
        C19J c19j = (C19J) A002._typeHandler;
        if (c19j == null) {
            c19j = A09(c13941An, A002);
        }
        C13981Au c13981Au = new C13981Au(A002, c1cs.A01, c13901Ae, c19j, c19q.A05(), obj, str, i, c1cs.A05);
        return A012 != null ? new C13981Au(A012, c13981Au) : c13981Au;
    }

    public static final C1D9 A03(C13941An c13941An, C1AC c1ac, Class cls) {
        Enum[] enumArr;
        HashMap A0T;
        if (c1ac != null) {
            Method method = c1ac.A00;
            C1B8.A02(c13941An, method);
            enumArr = (Enum[]) cls.getEnumConstants();
            A0T = AnonymousClass000.A0T();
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
                        A0T.put(invoke.toString(), r1);
                    }
                } catch (Exception e) {
                    StringBuilder A0M = AnonymousClass000.A0M(r1, "Failed to access @JsonValue of Enum value ");
                    A0M.append(": ");
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(e.getMessage(), A0M));
                }
            }
        } else {
            if ((C18z.READ_ENUMS_USING_TO_STRING.getMask() & c13941An._deserFeatures) == 0) {
                Enum[] enumArr2 = (Enum[]) cls.getEnumConstants();
                if (enumArr2 == null) {
                    throw AnonymousClass000.A09(C0S9.A0d(cls, "No enum constants for class "));
                }
                HashMap A0T2 = AnonymousClass000.A0T();
                for (Enum r12 : enumArr2) {
                    A0T2.put(r12.name(), r12);
                }
                return new C1D9(cls, A0T2, enumArr2);
            }
            enumArr = (Enum[]) cls.getEnumConstants();
            A0T = AnonymousClass000.A0T();
            int length2 = enumArr.length;
            while (true) {
                length2--;
                if (length2 < 0) {
                    break;
                }
                Enum r13 = enumArr[length2];
                A0T.put(r13.toString(), r13);
            }
        }
        return new C1D9(cls, A0T, enumArr);
    }

    public static boolean A04(C1CX c1cx, Object obj) {
        return ((C1B2) obj)._creatorMinLevel.isVisible(c1cx.A0L());
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0028, code lost:
    
        if (r1 == 0) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:254:0x024f, code lost:
    
        if (r5 == r7) goto L152;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x01a8 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01a3 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v22, types: [X.1AA] */
    /* JADX WARN: Type inference failed for: r1v33, types: [X.1At] */
    /* JADX WARN: Type inference failed for: r1v35, types: [X.1Ak] */
    /* JADX WARN: Type inference failed for: r1v37, types: [java.lang.Class] */
    /* JADX WARN: Type inference failed for: r1v41 */
    /* JADX WARN: Type inference failed for: r1v43 */
    /* JADX WARN: Type inference failed for: r1v44 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1Ak A0B(X.C19e r26, X.C19q r27) {
        /*
            Method dump skipped, instructions count: 1074
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19m.A0B(X.19e, X.19q):X.1Ak");
    }

    static {
        HashMap A0T = AnonymousClass000.A0T();
        A01 = A0T;
        A0T.put(Map.class.getName(), LinkedHashMap.class);
        A0T.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        A0T.put(SortedMap.class.getName(), TreeMap.class);
        A0T.put("java.util.NavigableMap", TreeMap.class);
        try {
            C0S9.A18(ConcurrentNavigableMap.class, ConcurrentSkipListMap.class, A0T);
        } catch (Throwable th) {
            System.err.println(AnonymousClass000.A0F("Problems with (optional) types: ", th));
        }
        HashMap A0T2 = AnonymousClass000.A0T();
        A00 = A0T2;
        A0T2.put(Collection.class.getName(), ArrayList.class);
        C0S9.A18(List.class, ArrayList.class, A0T2);
        A0T2.put(Set.class.getName(), HashSet.class);
        A0T2.put(SortedSet.class.getName(), TreeSet.class);
        A0T2.put(Queue.class.getName(), LinkedList.class);
        A0T2.put("java.util.Deque", LinkedList.class);
        A0T2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C19m(C1CJ c1cj) {
        this._factoryConfig = c1cj;
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:45:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1AR A0A(X.C19e r6, X.C1AR r7, X.C1CX r8) {
        /*
            r5 = this;
            boolean r0 = r7.A0G()
            if (r0 == 0) goto L68
            X.1An r0 = r6._config
            X.19w r2 = r0.A03()
            X.1AR r0 = r7.A04()
            if (r0 == 0) goto L30
            boolean r0 = r2 instanceof X.C13961As
            if (r0 == 0) goto La3
            com.fasterxml.jackson.databind.annotation.JsonDeserialize r0 = X.C19w.A00(r8)
            if (r0 == 0) goto La3
            java.lang.Class r1 = r0.keyUsing()
            java.lang.Class<X.1ES> r0 = X.C1ES.class
            if (r1 == r0) goto La3
        L24:
            X.1EC r0 = r6.A0I(r1)
            if (r0 == 0) goto L30
            X.1B1 r7 = (X.C1B1) r7
            X.1B1 r7 = r7.A0J(r0)
        L30:
            boolean r0 = r2 instanceof X.C13961As
            if (r0 == 0) goto La1
            com.fasterxml.jackson.databind.annotation.JsonDeserialize r0 = X.C19w.A00(r8)
            if (r0 == 0) goto La1
            java.lang.Class r1 = r0.contentUsing()
            java.lang.Class<com.fasterxml.jackson.databind.JsonDeserializer$None> r0 = com.fasterxml.jackson.databind.JsonDeserializer.None.class
            if (r1 == r0) goto La1
        L42:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r6.A0A(r1)
            if (r0 == 0) goto L4c
            X.1AR r7 = r7.A0B(r0)
        L4c:
            if (r8 == 0) goto L68
            X.1An r4 = r6._config
            X.19w r3 = r4.A03()
            X.18a r2 = r3.A0B(r7, r4, r8)
            X.1AR r1 = r7.A03()
            if (r2 != 0) goto L96
            X.19J r0 = r5.A09(r4, r1)
        L62:
            if (r0 == 0) goto L68
            X.1AR r7 = r7.A0A(r0)
        L68:
            X.1An r3 = r6._config
            if (r8 == 0) goto L91
            X.19w r2 = r3.A03()
            boolean r0 = r2 instanceof X.C13961As
            if (r0 == 0) goto L91
            boolean r0 = r7.A0G()
            if (r0 != 0) goto L91
            X.18a r1 = X.C13961As.A02(r3, r8)
            if (r1 == 0) goto L91
            X.1Cc r0 = r3._subtypeResolver
            java.util.Collection r0 = r0.A01(r2, r7, r3, r8)
            X.19J r0 = r1.A1Q(r3, r7, r0)
        L8a:
            if (r0 == 0) goto L90
            X.1AR r7 = r7.A0C(r0)
        L90:
            return r7
        L91:
            X.19J r0 = r5.A09(r3, r7)
            goto L8a
        L96:
            X.1Cc r0 = r4._subtypeResolver
            java.util.Collection r0 = r0.A01(r3, r1, r4, r8)
            X.19J r0 = r2.A1Q(r4, r1, r0)
            goto L62
        La1:
            r1 = 0
            goto L42
        La3:
            r1 = 0
            goto L24
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19m.A0A(X.19e, X.1AR, X.1CX):X.1AR");
    }
}
