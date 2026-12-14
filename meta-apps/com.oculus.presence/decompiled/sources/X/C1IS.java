package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.1IS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1IS extends AbstractC02811Hl implements Serializable {
    public static final int A00 = AbstractC02811Hl.A00(EnumC01840wZ.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map _mixInAnnotations;
    public final String _rootName;
    public final C1Gd _subtypeResolver;
    public final Class _view;

    public C1IS(C1I5 c1i5, C1Gd c1Gd, Map map) {
        super(c1i5, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = c1Gd;
        this._rootName = null;
        this._view = null;
    }

    public final Class A09() {
        return this._view;
    }

    public final String A0A() {
        return this._rootName;
    }

    @Override // X.C1JX
    public final Class A20(Class cls) {
        Map map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return (Class) map.get(new C1HJ(cls));
    }
}
