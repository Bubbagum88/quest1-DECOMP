package kotlin;

import java.lang.reflect.Type;

/* renamed from: X.2WO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WO extends AbstractC11742Xm {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final AbstractC11592Wf _owner;
    public final Type _type;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[parameter #");
        sbA0f.append(this._index);
        sbA0f.append(", annotations: ");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C2WO(AbstractC11592Wf abstractC11592Wf, C2X8 c2x8, Type type, int i) {
        super(c2x8);
        this._owner = abstractC11592Wf;
        this._type = type;
        this._index = i;
    }
}
