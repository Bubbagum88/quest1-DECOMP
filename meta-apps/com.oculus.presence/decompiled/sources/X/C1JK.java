package X;

import kotlin.text.Typography;

/* renamed from: X.1JK, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1JK extends C0eJ implements InterfaceC01830wW {
    public static final long serialVersionUID = -3581199092426900829L;
    public volatile transient String A00;

    public final String A0L() {
        StringBuilder A0z;
        C0eJ c0eJ;
        int length;
        if (this instanceof C02901Hu) {
            C02901Hu c02901Hu = (C02901Hu) this;
            A0z = AnonymousClass001.A0z();
            C02000zV.A1L(c02901Hu._class, A0z);
            C0eJ[] c0eJArr = c02901Hu._typeParameters;
            if (c0eJArr != null && (length = c0eJArr.length) > 0) {
                A0z.append(Typography.less);
                int i = 0;
                boolean z = true;
                do {
                    C0eJ c0eJ2 = c0eJArr[i];
                    if (z) {
                        z = false;
                    } else {
                        A0z.append(',');
                    }
                    A0z.append(((C1JK) c0eJ2).A0L());
                    i++;
                } while (i < length);
                A0z.append(Typography.greater);
            }
            return A0z.toString();
        }
        if (!(this instanceof C02871Hr)) {
            if (!(this instanceof C02881Hs)) {
                return this._class.getName();
            }
            C02881Hs c02881Hs = (C02881Hs) this;
            A0z = AnonymousClass001.A0z();
            C02000zV.A1L(c02881Hs._class, A0z);
            c0eJ = c02881Hs._elementType;
            if (c0eJ != null) {
                A0z.append(Typography.less);
                A0z.append(((C1JK) c0eJ).A0L());
            }
            return A0z.toString();
        }
        C02871Hr c02871Hr = (C02871Hr) this;
        A0z = AnonymousClass001.A0z();
        C02000zV.A1L(c02871Hr._class, A0z);
        C0eJ c0eJ3 = c02871Hr._keyType;
        if (c0eJ3 != null) {
            A0z.append(Typography.less);
            A0z.append(((C1JK) c0eJ3).A0L());
            A0z.append(',');
            c0eJ = c02871Hr._valueType;
            A0z.append(((C1JK) c0eJ).A0L());
        }
        return A0z.toString();
        A0z.append(Typography.greater);
        return A0z.toString();
    }

    public C1JK(Class cls, Object obj, Object obj2, int i, boolean z) {
        super(cls, obj, obj2, i, z);
    }
}
