package kotlin;

import java.io.Serializable;

/* renamed from: X.0Ce, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00670Ce implements Serializable {
    public static final long serialVersionUID = 3683541151102256824L;
    public final AbstractC001600n[] _abstractTypeResolvers;
    public final C0Eo[] _additionalDeserializers;
    public final C0Fo[] _additionalKeyDeserializers;
    public final C0DZ[] _modifiers;
    public final C0HP[] _valueInstantiators;
    public static final C0Eo[] A02 = new C0Eo[0];
    public static final C0DZ[] A01 = new C0DZ[0];
    public static final AbstractC001600n[] A00 = new AbstractC001600n[0];
    public static final C0HP[] A04 = new C0HP[0];
    public static final C0Fo[] A03 = {new C0TK()};

    public C00670Ce(AbstractC001600n[] abstractC001600nArr, C0DZ[] c0dzArr, C0Eo[] c0EoArr, C0Fo[] c0FoArr, C0HP[] c0hpArr) {
        this._additionalDeserializers = c0EoArr == null ? A02 : c0EoArr;
        this._additionalKeyDeserializers = c0FoArr == null ? A03 : c0FoArr;
        this._modifiers = c0dzArr == null ? A01 : c0dzArr;
        this._abstractTypeResolvers = abstractC001600nArr == null ? A00 : abstractC001600nArr;
        this._valueInstantiators = c0hpArr == null ? A04 : c0hpArr;
    }

    public C00670Ce() {
        this(null, null, null, null, null);
    }
}
