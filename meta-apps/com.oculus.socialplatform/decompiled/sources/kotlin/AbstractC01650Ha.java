package kotlin;

import java.io.Serializable;
import java.util.Map;
import kotlin.AbstractC01650Ha;
import kotlin.C1B4;

/* renamed from: X.0Ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01650Ha<CFG extends C1B4, T extends AbstractC01650Ha<CFG, T>> extends C0q1<T> implements Serializable {
    public static final int A00 = C0q1.A00(C0q8.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map<C1vA, Class<?>> _mixInAnnotations;
    public final String _rootName;
    public final C1v2 _subtypeResolver;
    public final Class<?> _view;

    @Override // kotlin.InterfaceC07301By
    public final Class<?> A2d(Class<?> cls) {
        Map<C1vA, Class<?>> map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return map.get(new C1vA(cls));
    }

    public AbstractC01650Ha(AbstractC01650Ha<CFG, T> abstractC01650Ha) {
        super(abstractC01650Ha);
        this._mixInAnnotations = abstractC01650Ha._mixInAnnotations;
        this._subtypeResolver = abstractC01650Ha._subtypeResolver;
        this._rootName = abstractC01650Ha._rootName;
        this._view = abstractC01650Ha._view;
    }

    public final C1v2 A0C() {
        return this._subtypeResolver;
    }

    public AbstractC01650Ha(C1B3 c1b3, C1v2 c1v2, Map<C1vA, Class<?>> map) {
        super(c1b3, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = c1v2;
        this._rootName = null;
        this._view = null;
    }

    public AbstractC01650Ha(AbstractC01650Ha<CFG, T> abstractC01650Ha, int i) {
        super(abstractC01650Ha._base, i);
        this._mixInAnnotations = abstractC01650Ha._mixInAnnotations;
        this._subtypeResolver = abstractC01650Ha._subtypeResolver;
        this._rootName = abstractC01650Ha._rootName;
        this._view = abstractC01650Ha._view;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Ha<TCFG;TT;>;LX/1B3;)V */
    public AbstractC01650Ha(C1B3 c1b3, AbstractC01650Ha abstractC01650Ha) {
        super(c1b3, abstractC01650Ha._mapperFeatures);
        this._mixInAnnotations = abstractC01650Ha._mixInAnnotations;
        this._subtypeResolver = abstractC01650Ha._subtypeResolver;
        this._rootName = abstractC01650Ha._rootName;
        this._view = abstractC01650Ha._view;
    }
}
