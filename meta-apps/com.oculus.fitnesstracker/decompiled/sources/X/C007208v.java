package X;

import com.facebook.redex.IDxWMemberShape13S0100000;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.08v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007208v extends C0K2 implements Comparable {
    public C0a9 A00;
    public C0a9 A01;
    public C0a9 A02;
    public C0a9 A03;
    public final C0LR A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    @Override // X.C0K2
    public final C04780bN A04() {
        return (C04780bN) A02(new IDxWMemberShape13S0100000(this, 1));
    }

    @Override // X.C0K2
    public final boolean A0C() {
        Boolean bool = (Boolean) A02(new IDxWMemberShape13S0100000(this, 3));
        return bool != null && bool.booleanValue();
    }

    @Override // X.C0K2
    public final boolean A0D() {
        Boolean bool = (Boolean) A02(new IDxWMemberShape13S0100000(this, 2));
        return bool != null && bool.booleanValue();
    }

    @Override // X.C0K2
    public final Class[] A0J() {
        return (Class[]) A02(new IDxWMemberShape13S0100000(this, 0));
    }

    public static C0K7 A00(C007208v c007208v, C0a9[] c0a9Arr, int i) {
        HashMap hashMap;
        HashMap hashMap2;
        C0K7 c0k7 = ((C0K8) c0a9Arr[i].A01).A00;
        do {
            i++;
            if (i >= c0a9Arr.length) {
                return c0k7;
            }
        } while (c0a9Arr[i] == null);
        C0K7 A00 = A00(c007208v, c0a9Arr, i);
        if (c0k7 == null || (hashMap = c0k7.A00) == null || hashMap.isEmpty()) {
            return A00;
        }
        if (A00 == null || (hashMap2 = A00.A00) == null || hashMap2.isEmpty()) {
            return c0k7;
        }
        HashMap A0j = AnonymousClass000.A0j();
        Iterator A0n = AnonymousClass000.A0n(hashMap2);
        while (A0n.hasNext()) {
            Annotation annotation = (Annotation) A0n.next();
            A0j.put(annotation.annotationType(), annotation);
        }
        Iterator A0n2 = AnonymousClass000.A0n(c0k7.A00);
        while (A0n2.hasNext()) {
            Annotation annotation2 = (Annotation) A0n2.next();
            A0j.put(annotation2.annotationType(), annotation2);
        }
        return new C0K7(A0j);
    }

    public static C0a9 A01(C0a9 c0a9, C0a9 c0a92, C007208v c007208v) {
        while (c0a9 != null) {
            String str = c0a9.A02;
            if (str != null && !str.equals(c007208v.A06)) {
                if (c0a92 == null) {
                    c0a92 = c0a9;
                } else {
                    String str2 = c0a92.A02;
                    if (!str.equals(str2)) {
                        StringBuilder A0h = AnonymousClass000.A0h("Conflicting property name definitions: '");
                        A0h.append(str2);
                        A0h.append("' (for ");
                        A0h.append(c0a92.A01);
                        A0h.append(") vs '");
                        A0h.append(c0a9.A02);
                        A0h.append("' (for ");
                        A0h.append(c0a9.A01);
                        throw AnonymousClass000.A0G(AnonymousClass000.A0P(")", A0h));
                    }
                }
            }
            c0a9 = c0a9.A00;
        }
        return c0a92;
    }

    private final Object A02(InterfaceC04150a8 interfaceC04150a8) {
        C0a9 c0a9;
        Object obj = null;
        if (this.A04 == null) {
            return null;
        }
        if (this.A07) {
            c0a9 = this.A02;
        } else {
            C0a9 c0a92 = this.A00;
            if (c0a92 != null) {
                C0K8 c0k8 = (C0K8) c0a92.A01;
                IDxWMemberShape13S0100000 iDxWMemberShape13S0100000 = (IDxWMemberShape13S0100000) interfaceC04150a8;
                int i = iDxWMemberShape13S0100000.A01;
                C0LR c0lr = ((C007208v) iDxWMemberShape13S0100000.A00).A04;
                switch (i) {
                    case 0:
                        obj = c0lr.A0v(c0k8);
                        break;
                    case 1:
                        obj = c0lr.A06(c0k8);
                        break;
                    case 2:
                        obj = c0lr.A0M(c0k8);
                        break;
                    default:
                        obj = c0lr.A0L(c0k8);
                        break;
                }
                if (obj != null) {
                    return obj;
                }
            }
            c0a9 = this.A03;
        }
        if (c0a9 != null) {
            C0K8 c0k82 = (C0K8) c0a9.A01;
            IDxWMemberShape13S0100000 iDxWMemberShape13S01000002 = (IDxWMemberShape13S0100000) interfaceC04150a8;
            int i2 = iDxWMemberShape13S01000002.A01;
            C0LR c0lr2 = ((C007208v) iDxWMemberShape13S01000002.A00).A04;
            switch (i2) {
                case 0:
                    obj = c0lr2.A0v(c0k82);
                    break;
                case 1:
                    obj = c0lr2.A06(c0k82);
                    break;
                case 2:
                    obj = c0lr2.A0M(c0k82);
                    break;
                default:
                    obj = c0lr2.A0L(c0k82);
                    break;
            }
            if (obj != null) {
                return obj;
            }
        }
        C0a9 c0a93 = this.A01;
        if (c0a93 == null) {
            return obj;
        }
        C0K8 c0k83 = (C0K8) c0a93.A01;
        IDxWMemberShape13S0100000 iDxWMemberShape13S01000003 = (IDxWMemberShape13S0100000) interfaceC04150a8;
        int i3 = iDxWMemberShape13S01000003.A01;
        C0LR c0lr3 = ((C007208v) iDxWMemberShape13S01000003.A00).A04;
        switch (i3) {
            case 0:
                return c0lr3.A0v(c0k83);
            case 1:
                return c0lr3.A06(c0k83);
            case 2:
                return c0lr3.A0M(c0k83);
            default:
                return c0lr3.A0L(c0k83);
        }
    }

    public static boolean A03(C0a9 c0a9) {
        while (c0a9 != null) {
            if (c0a9.A02 != null && c0a9.A02.length() > 0) {
                return true;
            }
            c0a9 = c0a9.A00;
        }
        return false;
    }

    @Override // X.C0K2
    public final C04730bG A05() {
        if (!this.A07) {
            A07();
            return null;
        }
        if (A08() != null) {
            return null;
        }
        A06();
        return null;
    }

    @Override // X.C0K2
    public final AnonymousClass090 A06() {
        C0a9 c0a9 = this.A01;
        if (c0a9 == null) {
            return null;
        }
        AnonymousClass090 anonymousClass090 = (AnonymousClass090) c0a9.A01;
        for (C0a9 c0a92 = c0a9.A00; c0a92 != null; c0a92 = c0a92.A00) {
            AnonymousClass090 anonymousClass0902 = (AnonymousClass090) c0a92.A01;
            Class<?> declaringClass = anonymousClass090.A00.getDeclaringClass();
            Class<?> declaringClass2 = anonymousClass0902.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    anonymousClass090 = anonymousClass0902;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0E(C000200j.A0L("Multiple fields representing property \"", this.A06, "\": ", anonymousClass090.A0N(), " vs ", anonymousClass0902.A0N()));
        }
        return anonymousClass090;
    }

    @Override // X.C0K2
    public final C05S A08() {
        C0a9 c0a9 = this.A02;
        if (c0a9 == null) {
            return null;
        }
        C05S c05s = (C05S) c0a9.A01;
        for (C0a9 c0a92 = c0a9.A00; c0a92 != null; c0a92 = c0a92.A00) {
            C05S c05s2 = (C05S) c0a92.A01;
            Class<?> declaringClass = c05s.A00.getDeclaringClass();
            Class<?> declaringClass2 = c05s2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c05s = c05s2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0E(C000200j.A0L("Conflicting getter definitions for property \"", this.A06, "\": ", c05s.A0W(), " vs ", c05s2.A0W()));
        }
        return c05s;
    }

    @Override // X.C0K2
    public final C05S A09() {
        C0a9 c0a9 = this.A03;
        if (c0a9 == null) {
            return null;
        }
        C05S c05s = (C05S) c0a9.A01;
        for (C0a9 c0a92 = c0a9.A00; c0a92 != null; c0a92 = c0a92.A00) {
            C05S c05s2 = (C05S) c0a92.A01;
            Class<?> declaringClass = c05s.A00.getDeclaringClass();
            Class<?> declaringClass2 = c05s2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c05s = c05s2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0E(C000200j.A0L("Conflicting setter definitions for property \"", this.A06, "\": ", c05s.A0W(), " vs ", c05s2.A0W()));
        }
        return c05s;
    }

    @Override // X.C0K2
    public final C007608z A0A() {
        C0a9 c0a9 = this.A00;
        if (c0a9 == null) {
            return null;
        }
        do {
            C007608z c007608z = (C007608z) c0a9.A01;
            if (c007608z._owner instanceof C05T) {
                return c007608z;
            }
            c0a9 = c0a9.A00;
        } while (c0a9 != null);
        return (C007608z) c0a9.A01;
    }

    @Override // X.C0K2
    public final String A0B() {
        return this.A06;
    }

    @Override // X.C0K2
    public final boolean A0E() {
        return AnonymousClass000.A1T(this.A00);
    }

    @Override // X.C0K2
    public final boolean A0F() {
        return AnonymousClass000.A1T(this.A01);
    }

    @Override // X.C0K2
    public final boolean A0G() {
        return AnonymousClass000.A1T(this.A02);
    }

    @Override // X.C0K2
    public final boolean A0H() {
        return AnonymousClass000.A1T(this.A03);
    }

    @Override // X.C0K2
    public final boolean A0I() {
        return A03(this.A01) || A03(this.A02) || A03(this.A03) || A03(this.A00);
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C007208v c007208v = (C007208v) obj;
        C0a9 c0a9 = this.A00;
        C0a9 c0a92 = c007208v.A00;
        if (c0a9 != null) {
            if (c0a92 == null) {
                return -1;
            }
        } else if (c0a92 != null) {
            return 1;
        }
        return this.A06.compareTo(c007208v.A06);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[Property '");
        A0h.append(this.A06);
        A0h.append("'; ctors: ");
        A0h.append(this.A00);
        A0h.append(", field(s): ");
        A0h.append(this.A01);
        A0h.append(", getter(s): ");
        A0h.append(this.A02);
        A0h.append(", setter(s): ");
        A0h.append(this.A03);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C007208v(C007208v c007208v, String str) {
        this.A05 = c007208v.A05;
        this.A06 = str;
        this.A04 = c007208v.A04;
        this.A01 = c007208v.A01;
        this.A00 = c007208v.A00;
        this.A02 = c007208v.A02;
        this.A03 = c007208v.A03;
        this.A07 = c007208v.A07;
    }

    @Override // X.C0K2
    public final C0K8 A07() {
        C007608z A0A = A0A();
        if (A0A != null) {
            return A0A;
        }
        C05S A09 = A09();
        return A09 == null ? A06() : A09;
    }

    public C007208v(C0LR c0lr, String str, boolean z) {
        this.A05 = str;
        this.A06 = str;
        this.A04 = c0lr;
        this.A07 = z;
    }
}
