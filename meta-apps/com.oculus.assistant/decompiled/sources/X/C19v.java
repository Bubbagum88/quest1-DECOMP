package X;

import com.facebook.redex.IDxWMemberShape12S0100000_1;
import com.fasterxml.jackson.annotation.JsonTypeId;
import com.fasterxml.jackson.annotation.JsonView;
import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.19v, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19v extends C1B5 implements Comparable {
    public C1BN A00;
    public C1BN A01;
    public C1BN A02;
    public C1BN A03;
    public final C19w A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    public static C1CF A00(C19v c19v, C1BN[] c1bnArr, int i) {
        HashMap hashMap;
        HashMap hashMap2;
        C1CF c1cf = ((C1CX) c1bnArr[i].A01).A00;
        do {
            i++;
            if (i >= c1bnArr.length) {
                return c1cf;
            }
        } while (c1bnArr[i] == null);
        C1CF A00 = A00(c19v, c1bnArr, i);
        if (c1cf == null || (hashMap = c1cf.A00) == null || hashMap.isEmpty()) {
            return A00;
        }
        if (A00 == null || (hashMap2 = A00.A00) == null || hashMap2.isEmpty()) {
            return c1cf;
        }
        HashMap A0T = AnonymousClass000.A0T();
        Iterator A0U = AnonymousClass000.A0U(hashMap2);
        while (A0U.hasNext()) {
            Annotation annotation = (Annotation) A0U.next();
            A0T.put(annotation.annotationType(), annotation);
        }
        Iterator A0U2 = AnonymousClass000.A0U(c1cf.A00);
        while (A0U2.hasNext()) {
            Annotation annotation2 = (Annotation) A0U2.next();
            A0T.put(annotation2.annotationType(), annotation2);
        }
        return new C1CF(A0T);
    }

    public static C1BN A01(C1BN c1bn, C1BN c1bn2, C19v c19v) {
        while (c1bn != null) {
            String str = c1bn.A02;
            if (str != null && !str.equals(c19v.A06)) {
                if (c1bn2 == null) {
                    c1bn2 = c1bn;
                } else {
                    String str2 = c1bn2.A02;
                    if (!str.equals(str2)) {
                        StringBuilder A0O = AnonymousClass000.A0O("Conflicting property name definitions: '");
                        A0O.append(str2);
                        A0O.append("' (for ");
                        A0O.append(c1bn2.A01);
                        A0O.append(") vs '");
                        A0O.append(c1bn.A02);
                        A0O.append("' (for ");
                        A0O.append(c1bn.A01);
                        throw AnonymousClass000.A0A(AnonymousClass000.A0G(")", A0O));
                    }
                }
            }
            c1bn = c1bn.A00;
        }
        return c1bn2;
    }

    public static final Object A02(C1EI c1ei, C19v c19v) {
        C1BN c1bn;
        JsonView jsonView;
        JsonView jsonView2;
        JsonView jsonView3;
        Object obj = null;
        if (c19v.A04 == null) {
            return null;
        }
        if (c19v.A07) {
            c1bn = c19v.A02;
        } else {
            C1BN c1bn2 = c19v.A00;
            if (c1bn2 != null) {
                C1CX c1cx = (C1CX) c1bn2.A01;
                IDxWMemberShape12S0100000_1 iDxWMemberShape12S0100000_1 = (IDxWMemberShape12S0100000_1) c1ei;
                int i = iDxWMemberShape12S0100000_1.A01;
                C19w c19w = ((C19v) iDxWMemberShape12S0100000_1.A00).A04;
                switch (i) {
                    case 0:
                        if ((c19w instanceof C13961As) && (jsonView = (JsonView) c1cx.A0G(JsonView.class)) != null) {
                            obj = jsonView.value();
                            break;
                        }
                        obj = null;
                        break;
                    case 1:
                        obj = c19w.A06(c1cx);
                        break;
                    case 2:
                        if (c19w instanceof C13961As) {
                            obj = Boolean.valueOf(AnonymousClass000.A0l(c1cx.A0G(JsonTypeId.class)));
                            break;
                        }
                        obj = null;
                        break;
                    default:
                        obj = c19w.A0D(c1cx);
                        break;
                }
                if (obj != null) {
                    return obj;
                }
            }
            c1bn = c19v.A03;
        }
        if (c1bn != null) {
            C1CX c1cx2 = (C1CX) c1bn.A01;
            IDxWMemberShape12S0100000_1 iDxWMemberShape12S0100000_12 = (IDxWMemberShape12S0100000_1) c1ei;
            int i2 = iDxWMemberShape12S0100000_12.A01;
            C19w c19w2 = ((C19v) iDxWMemberShape12S0100000_12.A00).A04;
            switch (i2) {
                case 0:
                    if ((c19w2 instanceof C13961As) && (jsonView3 = (JsonView) c1cx2.A0G(JsonView.class)) != null) {
                        obj = jsonView3.value();
                        break;
                    }
                    obj = null;
                    break;
                case 1:
                    obj = c19w2.A06(c1cx2);
                    break;
                case 2:
                    if (c19w2 instanceof C13961As) {
                        obj = Boolean.valueOf(AnonymousClass000.A0l(c1cx2.A0G(JsonTypeId.class)));
                        break;
                    }
                    obj = null;
                    break;
                default:
                    obj = c19w2.A0D(c1cx2);
                    break;
            }
            if (obj != null) {
                return obj;
            }
        }
        C1BN c1bn3 = c19v.A01;
        if (c1bn3 == null) {
            return obj;
        }
        C1CX c1cx3 = (C1CX) c1bn3.A01;
        IDxWMemberShape12S0100000_1 iDxWMemberShape12S0100000_13 = (IDxWMemberShape12S0100000_1) c1ei;
        int i3 = iDxWMemberShape12S0100000_13.A01;
        C19w c19w3 = ((C19v) iDxWMemberShape12S0100000_13.A00).A04;
        switch (i3) {
            case 0:
                if (!(c19w3 instanceof C13961As) || (jsonView2 = (JsonView) c1cx3.A0G(JsonView.class)) == null) {
                    return null;
                }
                return jsonView2.value();
            case 1:
                return c19w3.A06(c1cx3);
            case 2:
                if (c19w3 instanceof C13961As) {
                    return Boolean.valueOf(AnonymousClass000.A0l(c1cx3.A0G(JsonTypeId.class)));
                }
                return null;
            default:
                return c19w3.A0D(c1cx3);
        }
    }

    public static boolean A03(C1BN c1bn) {
        while (c1bn != null) {
            if (c1bn.A02 != null && c1bn.A02.length() > 0) {
                return true;
            }
            c1bn = c1bn.A00;
        }
        return false;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C19v c19v = (C19v) obj;
        C1BN c1bn = this.A00;
        C1BN c1bn2 = c19v.A00;
        if (c1bn != null) {
            if (c1bn2 == null) {
                return -1;
            }
        } else if (c1bn2 != null) {
            return 1;
        }
        return this.A06.compareTo(c19v.A06);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[Property '");
        A0O.append(this.A06);
        A0O.append("'; ctors: ");
        A0O.append(this.A00);
        A0O.append(", field(s): ");
        A0O.append(this.A01);
        A0O.append(", getter(s): ");
        A0O.append(this.A02);
        A0O.append(", setter(s): ");
        A0O.append(this.A03);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C19v(C19w c19w, String str, boolean z) {
        this.A05 = str;
        this.A06 = str;
        this.A04 = c19w;
        this.A07 = z;
    }

    public C19v(C19v c19v, String str) {
        this.A05 = c19v.A05;
        this.A06 = str;
        this.A04 = c19v.A04;
        this.A01 = c19v.A01;
        this.A00 = c19v.A00;
        this.A02 = c19v.A02;
        this.A03 = c19v.A03;
        this.A07 = c19v.A07;
    }
}
