package X;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.1Bn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14021Bn extends C1B8 implements Serializable {
    public static final int A00 = C1B8.A00(C1BW.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map _mixInAnnotations;
    public final String _rootName;
    public final AbstractC14071Cc _subtypeResolver;
    public final Class _view;

    public AbstractC14021Bn(C18R c18r, AbstractC14071Cc abstractC14071Cc, Map map) {
        super(c18r, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = abstractC14071Cc;
        this._rootName = null;
        this._view = null;
    }

    @Override // X.C1EU
    public final Class A20(Class cls) {
        Map map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return (Class) map.get(new C1D2(cls));
    }

    public AbstractC14021Bn(AbstractC14021Bn abstractC14021Bn, int i) {
        super(abstractC14021Bn._base, i);
        this._mixInAnnotations = abstractC14021Bn._mixInAnnotations;
        this._subtypeResolver = abstractC14021Bn._subtypeResolver;
        this._rootName = abstractC14021Bn._rootName;
        this._view = abstractC14021Bn._view;
    }
}
