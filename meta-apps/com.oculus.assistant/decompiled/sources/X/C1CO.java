package X;

/* renamed from: X.1CO, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CO extends C1AR implements C16V {
    public static final long serialVersionUID = -3581199092426900829L;
    public volatile transient String A00;

    public final String A0H() {
        StringBuilder A0L;
        C1AR c1ar;
        int length;
        if (this instanceof C1B7) {
            C1B7 c1b7 = (C1B7) this;
            A0L = AnonymousClass000.A0L();
            C0S9.A19(c1b7._class, A0L);
            C1AR[] c1arArr = c1b7._typeParameters;
            if (c1arArr != null && (length = c1arArr.length) > 0) {
                A0L.append('<');
                boolean z = true;
                int i = 0;
                do {
                    C1AR c1ar2 = c1arArr[i];
                    if (z) {
                        z = false;
                    } else {
                        A0L.append(',');
                    }
                    A0L.append(((C1CO) c1ar2).A0H());
                    i++;
                } while (i < length);
                A0L.append('>');
            }
            return A0L.toString();
        }
        if (!(this instanceof C1B1)) {
            if (!(this instanceof C1B4)) {
                return this._class.getName();
            }
            C1B4 c1b4 = (C1B4) this;
            A0L = AnonymousClass000.A0L();
            C0S9.A19(c1b4._class, A0L);
            c1ar = c1b4._elementType;
            if (c1ar != null) {
                A0L.append('<');
                A0L.append(((C1CO) c1ar).A0H());
            }
            return A0L.toString();
        }
        C1B1 c1b1 = (C1B1) this;
        A0L = AnonymousClass000.A0L();
        C0S9.A19(c1b1._class, A0L);
        C1AR c1ar3 = c1b1._keyType;
        if (c1ar3 != null) {
            A0L.append('<');
            A0L.append(((C1CO) c1ar3).A0H());
            A0L.append(',');
            c1ar = c1b1._valueType;
            A0L.append(((C1CO) c1ar).A0H());
        }
        return A0L.toString();
        A0L.append('>');
        return A0L.toString();
    }

    @Override // X.C16V
    public final void A5v(C16d c16d, C19l c19l) {
        c16d.A0W(A0H());
    }

    @Override // X.C16V
    public final void A5w(C16d c16d, C19l c19l, C1CC c1cc) {
        c1cc.A05(c16d, this);
        A5v(c16d, c19l);
        c1cc.A08(c16d, this);
    }

    public C1CO(Class cls, Object obj, Object obj2, int i, boolean z) {
        super(cls, obj, obj2, i, z);
    }
}
