package kotlin;

/* renamed from: X.2Y3, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Y3 extends C2WC implements C2TY {
    public static final long serialVersionUID = -3581199092426900829L;
    public volatile transient String A00;

    public final String A0E() {
        StringBuilder sbA0b;
        String strA0E;
        int length;
        if (this instanceof C2WT) {
            C2WT c2wt = (C2WT) this;
            sbA0b = AnonymousClass000.A0b();
            C08520qb.A1E(c2wt._class, sbA0b);
            C2WC[] c2wcArr = c2wt._typeParameters;
            if (c2wcArr != null && (length = c2wcArr.length) > 0) {
                sbA0b.append('<');
                int i = 0;
                boolean z = true;
                do {
                    C2WC c2wc = c2wcArr[i];
                    if (z) {
                        z = false;
                    } else {
                        sbA0b.append(',');
                    }
                    sbA0b.append(((C2Y3) c2wc).A0E());
                    i++;
                } while (i < length);
                sbA0b.append('>');
            }
        } else {
            if (this instanceof C2WM) {
                C2WM c2wm = (C2WM) this;
                sbA0b = AnonymousClass000.A0b();
                C08520qb.A1E(c2wm._class, sbA0b);
                C2WC c2wc2 = c2wm._keyType;
                if (c2wc2 != null) {
                    sbA0b.append('<');
                    sbA0b.append(((C2Y3) c2wc2).A0E());
                    sbA0b.append(',');
                    strA0E = ((C2Y3) c2wm._valueType).A0E();
                    sbA0b.append(strA0E);
                }
            } else {
                if (!(this instanceof C11582Wa)) {
                    return this._class.getName();
                }
                C11582Wa c11582Wa = (C11582Wa) this;
                sbA0b = AnonymousClass000.A0b();
                C08520qb.A1E(c11582Wa._class, sbA0b);
                C2WC c2wc3 = c11582Wa._elementType;
                if (c2wc3 != null) {
                    sbA0b.append('<');
                    strA0E = ((C2Y3) c2wc3).A0E();
                    sbA0b.append(strA0E);
                }
            }
            sbA0b.append('>');
        }
        return sbA0b.toString();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ILjava/lang/Object;Ljava/lang/Object;Z)V */
    public C2Y3(Class cls, Object obj, Object obj2, int i, boolean z) {
        super(cls, obj, obj2, i, z);
    }
}
