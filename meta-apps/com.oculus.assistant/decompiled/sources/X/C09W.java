package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.io.Serializable;
import kotlin.jvm.internal.IDxLambdaShape17S0000000;

/* renamed from: X.09W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09W implements C0Iu, Serializable {
    public final C09S element;
    public final C0Iu left;

    public C09W(C09S c09s, C0Iu c0Iu) {
        C02940Rv.A07(c0Iu, 1);
        C02940Rv.A07(c09s, 2);
        this.left = c0Iu;
        this.element = c09s;
    }

    private final Object writeReplace() {
        int i = 2;
        C09W c09w = this;
        while (true) {
            C0Iu c0Iu = c09w.left;
            if (!(c0Iu instanceof C09W) || (c09w = (C09W) c0Iu) == null) {
                break;
            }
            i++;
        }
        final C0Iu[] c0IuArr = new C0Iu[i];
        C0A4 c0a4 = new C0A4();
        A26(C0EC.A00, new C02H(c0a4, c0IuArr));
        if (c0a4.element == i) {
            return new Serializable(c0IuArr) { // from class: X.0Gn
                public static final long serialVersionUID = 0;
                public final C0Iu[] elements;

                private final Object readResolve() {
                    C0Iu[] c0IuArr2 = this.elements;
                    C0Iu c0Iu2 = C09N.A00;
                    for (C0Iu c0Iu3 : c0IuArr2) {
                        c0Iu2 = c0Iu2.A53(c0Iu3);
                    }
                    return c0Iu2;
                }

                {
                    this.elements = c0IuArr;
                }
            };
        }
        throw AnonymousClass000.A0A("Check failed.".toString());
    }

    @Override // X.C0Iu
    public final Object A26(Object obj, C08Z c08z) {
        C02940Rv.A07(c08z, 1);
        return c08z.invoke(this.left.A26(obj, c08z), this.element);
    }

    @Override // X.C0Iu
    public final C09S A2C(C0IO c0io) {
        C02940Rv.A07(c0io, 0);
        while (true) {
            C09S A2C = this.element.A2C(c0io);
            if (A2C != null) {
                return A2C;
            }
            C0Iu c0Iu = this.left;
            if (!(c0Iu instanceof C09W)) {
                return c0Iu.A2C(c0io);
            }
            this = (C09W) c0Iu;
        }
    }

    @Override // X.C0Iu
    public final C0Iu A3x(C0IO c0io) {
        C02940Rv.A07(c0io, 0);
        if (this.element.A2C(c0io) != null) {
            return this.left;
        }
        C0Iu A3x = this.left.A3x(c0io);
        return A3x != this.left ? A3x == C09N.A00 ? this.element : new C09W(this.element, A3x) : this;
    }

    @Override // X.C0Iu
    public final C0Iu A53(C0Iu c0Iu) {
        C02940Rv.A07(c0Iu, 1);
        return c0Iu != C09N.A00 ? (C0Iu) c0Iu.A26(this, new IDxLambdaShape17S0000000(1)) : this;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C09W)) {
            return false;
        }
        C09W c09w = (C09W) obj;
        int i = 2;
        C09W c09w2 = c09w;
        while (true) {
            C0Iu c0Iu = c09w2.left;
            if (!(c0Iu instanceof C09W) || (c09w2 = (C09W) c0Iu) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C09W c09w3 = this;
        while (true) {
            C0Iu c0Iu2 = c09w3.left;
            if (!(c0Iu2 instanceof C09W) || (c09w3 = (C09W) c0Iu2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        while (true) {
            C09S c09s = this.element;
            if (!C02940Rv.A0D(c09w.A2C(c09s.A2g()), c09s)) {
                return false;
            }
            C0Iu c0Iu3 = this.left;
            if (!(c0Iu3 instanceof C09W)) {
                C02940Rv.A09(c0Iu3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                C09S c09s2 = (C09S) c0Iu3;
                return C02940Rv.A0D(c09w.A2C(c09s2.A2g()), c09s2);
            }
            this = (C09W) c0Iu3;
        }
    }

    public final int hashCode() {
        return this.left.hashCode() + this.element.hashCode();
    }

    public final String toString() {
        return AnonymousClass002.A03("[", (String) A26(OacrConstants.AUTO_SPEECH_DOMAIN, new IDxLambdaShape17S0000000(0)), ']');
    }
}
