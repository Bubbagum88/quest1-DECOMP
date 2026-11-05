package kotlin;

import java.io.Serializable;
import java.util.Map;
import kotlin.AbstractC11642Wl;
import kotlin.C2Zt;

/* renamed from: X.2Wl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11642Wl<CFG extends C2Zt, T extends AbstractC11642Wl<CFG, T>> extends C2WK<T> implements Serializable {
    public static final int A00 = C2WK.A00(EnumC11702Wz.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map<C2Qp, Class<?>> _mixInAnnotations;
    public final String _rootName;
    public final C2XQ _subtypeResolver;
    public final Class<?> _view;

    public AbstractC11642Wl(C11602Wg c11602Wg, C2XQ c2xq, Map<C2Qp, Class<?>> map) {
        super(c11602Wg, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = c2xq;
        this._rootName = null;
        this._view = null;
    }

    @Override // kotlin.InterfaceC11922Ys
    public final Class<?> A2P(Class<?> cls) {
        Map<C2Qp, Class<?>> map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return map.get(new C2Qp(cls));
    }
}
