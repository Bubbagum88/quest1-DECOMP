package kotlin;

import com.facebook.acra.util.JavaProcFileReader;

/* renamed from: X.2WM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2WM extends C2Y3 {
    public static final long serialVersionUID = 416067702302823522L;
    public final C2WC _keyType;
    public final C2WC _valueType;

    @Override // kotlin.C2WC
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C2WM c2wm = (C2WM) obj;
            if (this._class != c2wm._class || !this._keyType.equals(c2wm._keyType) || !this._valueType.equals(c2wm._valueType)) {
                return false;
            }
        }
        return true;
    }

    public static C2WM A00(C2WC c2wc, C2WC c2wc2, C2WC c2wc3, Class cls) {
        return new C2WM(c2wc2, c2wc3, cls, c2wc._valueHandler, c2wc._typeHandler, c2wc._asStatic);
    }

    public static C2Wi A01(C2WC c2wc, C2WC c2wc2, C2WC c2wc3, Class cls) {
        return new C2Wi(c2wc2, c2wc3, cls, c2wc._valueHandler, c2wc._typeHandler, c2wc._asStatic);
    }

    public final C2WC A0F(Class<?> cls) {
        boolean z = this instanceof C2Wi;
        C2WC c2wc = this._keyType;
        Class<?> cls2 = c2wc._class;
        if (z) {
            if (cls == cls2) {
                return this;
            }
            return A01(this, c2wc.A08(cls), this._valueType, this._class);
        }
        if (cls == cls2) {
            return this;
        }
        return A00(this, c2wc.A08(cls), this._valueType, this._class);
    }

    public final C2WM A0G(Object obj) {
        if (this instanceof C2Wi) {
            return A01(this, this._keyType.A0B(obj), this._valueType, this._class);
        }
        return A00(this, this._keyType.A0B(obj), this._valueType, this._class);
    }

    @Override // kotlin.C2WC
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[map-like type; class ");
        C08520qb.A1E(this._class, sbA0f);
        sbA0f.append(", ");
        sbA0f.append(this._keyType);
        sbA0f.append(JavaProcFileReader.LS_SYMLINK_ARROW);
        sbA0f.append(this._valueType);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2WC;LX/2WC;Ljava/lang/Object;Ljava/lang/Object;Z)V */
    public C2WM(C2WC c2wc, C2WC c2wc2, Class cls, Object obj, Object obj2, boolean z) {
        super(cls, obj, obj2, c2wc.hashCode() ^ c2wc2.hashCode(), z);
        this._keyType = c2wc;
        this._valueType = c2wc2;
    }
}
