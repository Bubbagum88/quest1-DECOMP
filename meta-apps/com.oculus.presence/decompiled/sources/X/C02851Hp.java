package X;

import java.lang.reflect.Type;

/* renamed from: X.1Hp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02851Hp extends AbstractC02981Ih {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final AbstractC02891Ht _owner;
    public final Type _type;

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[parameter #");
        A0o.append(this._index);
        A0o.append(", annotations: ");
        A0o.append(this.A00);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C02851Hp(AbstractC02891Ht abstractC02891Ht, C1IG c1ig, Type type, int i) {
        super(c1ig);
        this._owner = abstractC02891Ht;
        this._type = type;
        this._index = i;
    }
}
