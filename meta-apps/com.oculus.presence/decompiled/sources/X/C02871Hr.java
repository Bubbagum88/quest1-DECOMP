package X;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.1Hr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C02871Hr extends C1JK {
    public static final long serialVersionUID = 416067702302823522L;
    public final C0eJ _keyType;
    public final C0eJ _valueType;

    @Override // X.C0eJ
    public final int A08() {
        return 2;
    }

    @Override // X.C0eJ
    public final String A0I(int i) {
        if (i == 0) {
            return "K";
        }
        if (i == 1) {
            return "V";
        }
        return null;
    }

    @Override // X.C0eJ
    public final boolean A0J() {
        return true;
    }

    @Override // X.C0eJ
    public final boolean A0K() {
        return true;
    }

    @Override // X.C0eJ
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C02871Hr c02871Hr = (C02871Hr) obj;
            if (this._class != c02871Hr._class || !this._keyType.equals(c02871Hr._keyType) || !this._valueType.equals(c02871Hr._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C02871Hr A00(C0eJ c0eJ, C0eJ c0eJ2, C0eJ c0eJ3, Class cls) {
        return new C02871Hr(c0eJ2, c0eJ3, cls, c0eJ._valueHandler, c0eJ._typeHandler, c0eJ._asStatic);
    }

    public static C1I0 A01(C0eJ c0eJ, C0eJ c0eJ2, C0eJ c0eJ3, Class cls) {
        return new C1I0(c0eJ2, c0eJ3, cls, c0eJ._valueHandler, c0eJ._typeHandler, c0eJ._asStatic);
    }

    @Override // X.C0eJ
    public final C0eJ A09() {
        return this._valueType;
    }

    @Override // X.C0eJ
    public final C0eJ A0A() {
        return this._keyType;
    }

    @Override // X.C0eJ
    public final C0eJ A0B(int i) {
        if (i == 0) {
            return this._keyType;
        }
        if (i == 1) {
            return this._valueType;
        }
        return null;
    }

    @Override // X.C0eJ
    public final C0eJ A0C(Class cls) {
        return this instanceof C1I0 ? A01(this, this._keyType, this._valueType, cls) : A00(this, this._keyType, this._valueType, cls);
    }

    @Override // X.C0eJ
    public final C0eJ A0D(Class cls) {
        boolean z = this instanceof C1I0;
        C0eJ c0eJ = this._valueType;
        Class cls2 = c0eJ._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return A01(this, this._keyType, c0eJ.A03(cls), this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A00(this, this._keyType, c0eJ.A03(cls), this._class);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0E(Object obj) {
        if (this instanceof C1I0) {
            return A01(this, this._keyType, this._valueType.A0G(obj), this._class);
        }
        return A00(this, this._keyType, this._valueType.A0G(obj), this._class);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0F(Object obj) {
        if (this instanceof C1I0) {
            return A01(this, this._keyType, this._valueType.A0H(obj), this._class);
        }
        return A00(this, this._keyType, this._valueType.A0H(obj), this._class);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0G(Object obj) {
        boolean z = this instanceof C1I0;
        Class cls = this._class;
        C0eJ c0eJ = this._keyType;
        C0eJ c0eJ2 = this._valueType;
        Object obj2 = this._valueHandler;
        boolean z2 = this._asStatic;
        return z ? new C1I0(c0eJ, c0eJ2, cls, obj2, obj, z2) : new C02871Hr(c0eJ, c0eJ2, cls, obj2, obj, z2);
    }

    @Override // X.C0eJ
    public final /* bridge */ /* synthetic */ C0eJ A0H(Object obj) {
        boolean z = this instanceof C1I0;
        Class cls = this._class;
        C0eJ c0eJ = this._keyType;
        C0eJ c0eJ2 = this._valueType;
        Object obj2 = this._typeHandler;
        boolean z2 = this._asStatic;
        return z ? new C1I0(c0eJ, c0eJ2, cls, obj, obj2, z2) : new C02871Hr(c0eJ, c0eJ2, cls, obj, obj2, z2);
    }

    public final C0eJ A0M(Class cls) {
        boolean z = this instanceof C1I0;
        C0eJ c0eJ = this._keyType;
        Class cls2 = c0eJ._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return A01(this, c0eJ.A03(cls), this._valueType, this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A00(this, c0eJ.A03(cls), this._valueType, this._class);
    }

    public final C02871Hr A0N(Object obj) {
        if (this instanceof C1I0) {
            return A01(this, this._keyType.A0H(obj), this._valueType, this._class);
        }
        return A00(this, this._keyType.A0H(obj), this._valueType, this._class);
    }

    @Override // X.C0eJ
    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[map-like type; class ");
        C02000zV.A1L(this._class, A0o);
        A0o.append(", ");
        A0o.append(this._keyType);
        A0o.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        A0o.append(this._valueType);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C02871Hr(C0eJ c0eJ, C0eJ c0eJ2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0eJ.hashCode() ^ c0eJ2.hashCode(), z);
        this._keyType = c0eJ;
        this._valueType = c0eJ2;
    }
}
