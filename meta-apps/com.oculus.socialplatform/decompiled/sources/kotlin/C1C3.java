package kotlin;

import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;

/* renamed from: X.1C3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1C3 {
    public HashSet<String> A00;
    public LinkedHashMap<Object, C0pk> A01;
    public final C0qI A06;
    public final C0qE A07;
    public final C0q1<?> A08;
    public final C0pl A09;
    public final C1C7<?> A0A;
    public final String A0B;
    public final boolean A0D;
    public final LinkedHashMap<String, C05150pd> A0C = new LinkedHashMap<>();
    public LinkedList<C05150pd> A04 = null;
    public LinkedList<C0pk> A02 = null;
    public LinkedList<AnonymousClass078> A03 = null;
    public LinkedList<AnonymousClass078> A05 = null;

    public static AbstractC07121Ap A00(C1C3 c1c3) {
        Object A0g;
        String str;
        String A0U;
        String str2;
        C0qI c0qI = c1c3.A06;
        if (c0qI == null || (A0g = c0qI.A0g(c1c3.A09)) == null) {
            return null;
        }
        if (A0g instanceof Class) {
            Class cls = (Class) A0g;
            if (AbstractC07121Ap.class.isAssignableFrom(cls)) {
                C1tn.A02(cls, c1c3.A08.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                return null;
            }
            str = "AnnotationIntrospector returned Class ";
            A0U = cls.getName();
            str2 = "; expected Class<PropertyNamingStrategy>";
        } else {
            str = "AnnotationIntrospector returned PropertyNamingStrategy definition of type ";
            A0U = AnonymousClass001.A0U(A0g);
            str2 = "; expected type PropertyNamingStrategy or Class<PropertyNamingStrategy> instead";
        }
        throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
    }

    public static final C05150pd A01(C1C3 c1c3, String str) {
        LinkedHashMap<String, C05150pd> linkedHashMap = c1c3.A0C;
        C05150pd c05150pd = linkedHashMap.get(str);
        if (c05150pd != null) {
            return c05150pd;
        }
        C05150pd c05150pd2 = new C05150pd(c1c3.A06, str, c1c3.A0D);
        linkedHashMap.put(str, c05150pd2);
        return c05150pd2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A02(kotlin.AnonymousClass078 r3, java.lang.String r4) {
        /*
            java.lang.String r0 = "get"
            boolean r0 = r4.startsWith(r0)
            r2 = 0
            if (r0 == 0) goto L3d
            java.lang.String r0 = "getCallbacks"
            boolean r0 = r0.equals(r4)
            if (r0 == 0) goto L3e
            java.lang.reflect.Method r0 = r3.A00
            java.lang.Class r1 = r0.getReturnType()
            if (r1 == 0) goto L61
            boolean r0 = r1.isArray()
            if (r0 == 0) goto L61
            java.lang.Class r0 = r1.getComponentType()
            java.lang.Package r0 = r0.getPackage()
            if (r0 == 0) goto L61
            java.lang.String r1 = r0.getName()
            java.lang.String r0 = "net.sf.cglib"
            boolean r0 = r1.startsWith(r0)
            if (r0 != 0) goto L3d
            java.lang.String r0 = "org.hibernate.repackage.cglib"
        L37:
            boolean r0 = r1.startsWith(r0)
            if (r0 == 0) goto L61
        L3d:
            return r2
        L3e:
            java.lang.String r0 = "getMetaClass"
            boolean r0 = r0.equals(r4)
            if (r0 == 0) goto L61
            java.lang.reflect.Method r0 = r3.A00
            java.lang.Class r1 = r0.getReturnType()
            if (r1 == 0) goto L61
            boolean r0 = r1.isArray()
            if (r0 != 0) goto L61
            java.lang.Package r0 = r1.getPackage()
            if (r0 == 0) goto L61
            java.lang.String r1 = r0.getName()
            java.lang.String r0 = "groovy.lang"
            goto L37
        L61:
            r0 = 3
            java.lang.String r0 = r4.substring(r0)
            java.lang.String r2 = A03(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1C3.A02(X.078, java.lang.String):java.lang.String");
    }

    public static final void A04(C0pk c0pk, C1C3 c1c3, Object obj) {
        if (obj != null) {
            LinkedHashMap<Object, C0pk> linkedHashMap = c1c3.A01;
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap<>();
                c1c3.A01 = linkedHashMap;
            }
            if (linkedHashMap.put(obj, c0pk) != null) {
                throw AnonymousClass001.A0M(C03K.A0F("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass001.A0U(obj), ")"));
            }
        }
    }

    public static final void A05(C1C3 c1c3, String str) {
        StringBuilder A0j = AnonymousClass001.A0j("Problem with definition of ");
        A0j.append(c1c3.A09);
        A0j.append(": ");
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, A0j));
    }

    public final AnonymousClass078 A06() {
        LinkedList<AnonymousClass078> linkedList = this.A05;
        if (linkedList == null) {
            return null;
        }
        if (linkedList.size() <= 1) {
            return linkedList.get(0);
        }
        StringBuilder A0j = AnonymousClass001.A0j("Multiple value properties defined (");
        A0j.append(linkedList.get(0));
        A0j.append(" vs ");
        A0j.append(this.A05.get(1));
        A05(this, AnonymousClass001.A0Z(")", A0j));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0057, code lost:
    
        if (r3.A0t(r8) == false) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x0411, code lost:
    
        if (r3 == null) goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0014, code lost:
    
        if (r13.A08.A0B(kotlin.C0q8.ALLOW_FINAL_FIELDS_AS_MUTATORS) != false) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07() {
        /*
            Method dump skipped, instructions count: 1181
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1C3.A07():void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;ZLX/0qE;LX/0pl;Ljava/lang/String;)V */
    public C1C3(C0qE c0qE, C0q1 c0q1, C0pl c0pl, String str, boolean z) {
        this.A08 = c0q1;
        this.A0D = z;
        this.A07 = c0qE;
        this.A09 = c0pl;
        this.A0B = str == null ? "set" : str;
        C0qI A02 = c0q1.A0B(C0q8.USE_ANNOTATIONS) ? c0q1.A02() : null;
        this.A06 = A02;
        C1C7<?> A06 = c0q1.A06();
        this.A0A = A02 != null ? A02.A0G(c0pl, A06) : A06;
    }

    public static String A03(String str) {
        int length = str.length();
        StringBuilder sb = null;
        if (length == 0) {
            return null;
        }
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            char lowerCase = Character.toLowerCase(charAt);
            if (charAt == lowerCase) {
                break;
            }
            if (sb == null) {
                sb = AnonymousClass001.A0j(str);
            }
            sb.setCharAt(i, lowerCase);
        }
        return sb != null ? sb.toString() : str;
    }
}
