package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.0AP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AP extends C0KZ implements Serializable {
    public static final int A00 = C0KZ.A00(C0L8.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map _mixInAnnotations;
    public final String _rootName;
    public final AbstractC04110a3 _subtypeResolver;
    public final Class _view;

    public C0AP(C04680b2 c04680b2, AbstractC04110a3 abstractC04110a3, Map map) {
        super(c04680b2, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = abstractC04110a3;
        this._rootName = null;
        this._view = null;
    }

    @Override // X.InterfaceC04210aF
    public final Class A2T(Class cls) {
        Map map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return (Class) map.get(new C0ZU(cls));
    }
}
