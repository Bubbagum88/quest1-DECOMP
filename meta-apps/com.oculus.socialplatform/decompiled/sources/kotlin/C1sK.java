package kotlin;

import java.io.IOException;

/* renamed from: X.1sK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sK extends C0qE implements C1Ah {
    public static final long serialVersionUID = -3581199092426900829L;
    public volatile transient String A00;

    public final String A0N() {
        StringBuilder A0g;
        C0qE c0qE;
        int length;
        if (this instanceof C1uZ) {
            C1uZ c1uZ = (C1uZ) this;
            A0g = AnonymousClass001.A0g();
            AnonymousClass001.A1C(c1uZ._class, A0g);
            C0qE[] c0qEArr = c1uZ._typeParameters;
            if (c0qEArr != null && (length = c0qEArr.length) > 0) {
                A0g.append('<');
                boolean z = true;
                int i = 0;
                do {
                    C0qE c0qE2 = c0qEArr[i];
                    if (z) {
                        z = false;
                    } else {
                        A0g.append(',');
                    }
                    A0g.append(((C1sK) c0qE2).A0N());
                    i++;
                } while (i < length);
                A0g.append('>');
            }
            return A0g.toString();
        }
        if (!(this instanceof C1uX)) {
            if (!(this instanceof C1uY)) {
                return this._class.getName();
            }
            C1uY c1uY = (C1uY) this;
            A0g = AnonymousClass001.A0g();
            AnonymousClass001.A1C(c1uY._class, A0g);
            c0qE = c1uY._elementType;
            if (c0qE != null) {
                A0g.append('<');
                A0g.append(((C1sK) c0qE).A0N());
            }
            return A0g.toString();
        }
        C1uX c1uX = (C1uX) this;
        A0g = AnonymousClass001.A0g();
        AnonymousClass001.A1C(c1uX._class, A0g);
        C0qE c0qE3 = c1uX._keyType;
        if (c0qE3 != null) {
            A0g.append('<');
            A0g.append(((C1sK) c0qE3).A0N());
            A0g.append(',');
            c0qE = c1uX._valueType;
            A0g.append(((C1sK) c0qE).A0N());
        }
        return A0g.toString();
        A0g.append('>');
        return A0g.toString();
    }

    @Override // kotlin.C1Ah
    public final void A8S(C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        c0qR.A0Z(A0N());
    }

    @Override // kotlin.C1Ah
    public final void A8T(C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        c1sJ.A05(c0qR, this);
        A8S(c0qR, c0q2);
        c1sJ.A08(c0qR, this);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ILjava/lang/Object;Ljava/lang/Object;Z)V */
    public C1sK(Class cls, Object obj, Object obj2, int i, boolean z) {
        super(cls, obj, obj2, i, z);
    }
}
