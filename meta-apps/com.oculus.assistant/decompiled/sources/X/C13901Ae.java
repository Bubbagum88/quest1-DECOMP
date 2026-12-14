package X;

import java.lang.reflect.Type;

/* renamed from: X.1Ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13901Ae extends C1CX {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final C1AM _owner;
    public final Type _type;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[parameter #");
        A0O.append(this._index);
        A0O.append(", annotations: ");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C13901Ae(C1AM c1am, C1CF c1cf, Type type, int i) {
        super(c1cf);
        this._owner = c1am;
        this._type = type;
        this._index = i;
    }
}
