package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.1uX, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1uX extends C1sK {
    public static final long serialVersionUID = 416067702302823522L;
    public final C0qE _keyType;
    public final C0qE _valueType;

    @Override // kotlin.C0qE
    public final int A09() {
        return 2;
    }

    @Override // kotlin.C0qE
    public final String A0K(int i) {
        if (i == 0) {
            return "K";
        }
        if (i == 1) {
            return "V";
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final boolean A0L() {
        return true;
    }

    @Override // kotlin.C0qE
    public final boolean A0M() {
        return true;
    }

    @Override // kotlin.C0qE
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C1uX c1uX = (C1uX) obj;
            if (this._class != c1uX._class || !this._keyType.equals(c1uX._keyType) || !this._valueType.equals(c1uX._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C1uX A01(C0qE c0qE, C0qE c0qE2, C0qE c0qE3, Class cls) {
        return new C1uX(c0qE2, c0qE3, cls, c0qE._valueHandler, c0qE._typeHandler, c0qE._asStatic);
    }

    @Override // kotlin.C0qE
    public final C0qE A0A() {
        return this._valueType;
    }

    @Override // kotlin.C0qE
    public final C0qE A0B() {
        return this._keyType;
    }

    @Override // kotlin.C0qE
    public final C0qE A0C(int i) {
        if (i == 0) {
            return this._keyType;
        }
        if (i == 1) {
            return this._valueType;
        }
        return null;
    }

    @Override // kotlin.C0qE
    public final C0qE A0D(Class<?> cls) {
        return this instanceof C1uV ? C1uV.A00(this, this._keyType, this._valueType, cls) : A01(this, this._keyType, this._valueType, cls);
    }

    @Override // kotlin.C0qE
    public final C0qE A0E(Class<?> cls) {
        boolean z = this instanceof C1uV;
        C0qE c0qE = this._valueType;
        Class<?> cls2 = c0qE._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return C1uV.A00(this, this._keyType, c0qE.A02(cls), this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A01(this, this._keyType, c0qE.A02(cls), this._class);
    }

    @Override // kotlin.C0qE
    public final C0qE A0F(Class<?> cls) {
        boolean z = this instanceof C1uV;
        C0qE c0qE = this._valueType;
        Class<?> cls2 = c0qE._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return C1uV.A00(this, this._keyType, c0qE.A03(cls), this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A01(this, this._keyType, c0qE.A03(cls), this._class);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0G(Object obj) {
        if (this instanceof C1uV) {
            return C1uV.A00(this, this._keyType, this._valueType.A0I(obj), this._class);
        }
        return A01(this, this._keyType, this._valueType.A0I(obj), this._class);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0H(Object obj) {
        if (this instanceof C1uV) {
            return C1uV.A00(this, this._keyType, this._valueType.A0J(obj), this._class);
        }
        return A01(this, this._keyType, this._valueType.A0J(obj), this._class);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0I(Object obj) {
        boolean z = this instanceof C1uV;
        Class<?> cls = this._class;
        C0qE c0qE = this._keyType;
        C0qE c0qE2 = this._valueType;
        Object obj2 = this._valueHandler;
        boolean z2 = this._asStatic;
        return z ? new C1uV(c0qE, c0qE2, cls, obj2, obj, z2) : new C1uX(c0qE, c0qE2, cls, obj2, obj, z2);
    }

    @Override // kotlin.C0qE
    public final /* bridge */ /* synthetic */ C0qE A0J(Object obj) {
        boolean z = this instanceof C1uV;
        Class<?> cls = this._class;
        C0qE c0qE = this._keyType;
        C0qE c0qE2 = this._valueType;
        Object obj2 = this._typeHandler;
        boolean z2 = this._asStatic;
        return z ? new C1uV(c0qE, c0qE2, cls, obj, obj2, z2) : new C1uX(c0qE, c0qE2, cls, obj, obj2, z2);
    }

    public final C0qE A0O(Class<?> cls) {
        boolean z = this instanceof C1uV;
        C0qE c0qE = this._keyType;
        Class<?> cls2 = c0qE._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return C1uV.A00(this, c0qE.A02(cls), this._valueType, this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A01(this, c0qE.A02(cls), this._valueType, this._class);
    }

    public final C1uX A0P(Object obj) {
        if (this instanceof C1uV) {
            return C1uV.A00(this, this._keyType.A0J(obj), this._valueType, this._class);
        }
        return A01(this, this._keyType.A0J(obj), this._valueType, this._class);
    }

    @Override // kotlin.C0qE
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[map-like type; class ");
        AnonymousClass001.A1C(this._class, A0j);
        C1Gf.A0e(A0j);
        A0j.append(this._keyType);
        A0j.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        A0j.append(this._valueType);
        return AnonymousClass001.A0Z("]", A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qE;LX/0qE;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C1uX(C0qE c0qE, C0qE c0qE2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c0qE.hashCode() ^ c0qE2.hashCode(), z);
        this._keyType = c0qE;
        this._valueType = c0qE2;
    }
}
