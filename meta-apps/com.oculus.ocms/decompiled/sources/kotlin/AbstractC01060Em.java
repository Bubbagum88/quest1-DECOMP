package kotlin;

import java.io.Serializable;
import java.util.Map;
import kotlin.AbstractC01060Em;
import kotlin.InterfaceC00660Cd;

/* renamed from: X.0Em, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01060Em<CFG extends InterfaceC00660Cd, T extends AbstractC01060Em<CFG, T>> extends C0TX<T> implements Serializable {
    public static final int A00 = C0TX.A00(EnumC02410Te.class);
    public static final long serialVersionUID = -8378230381628000111L;
    public final Map<C04100ih, Class<?>> _mixInAnnotations;
    public final String _rootName;
    public final C0D4 _subtypeResolver;
    public final Class<?> _view;

    @Override // kotlin.InterfaceC03050Yk
    public final Class<?> A2R(Class<?> cls) {
        Map<C04100ih, Class<?>> map = this._mixInAnnotations;
        if (map == null) {
            return null;
        }
        return map.get(new C04100ih(cls));
    }

    public AbstractC01060Em(AbstractC01060Em<CFG, T> abstractC01060Em) {
        super(abstractC01060Em);
        this._mixInAnnotations = abstractC01060Em._mixInAnnotations;
        this._subtypeResolver = abstractC01060Em._subtypeResolver;
        this._rootName = abstractC01060Em._rootName;
        this._view = abstractC01060Em._view;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Em<TCFG;TT;>;LX/0Ca;)V */
    public AbstractC01060Em(C0Ca c0Ca, AbstractC01060Em abstractC01060Em) {
        super(c0Ca, abstractC01060Em._mapperFeatures);
        this._mixInAnnotations = abstractC01060Em._mixInAnnotations;
        this._subtypeResolver = abstractC01060Em._subtypeResolver;
        this._rootName = abstractC01060Em._rootName;
        this._view = abstractC01060Em._view;
    }

    public AbstractC01060Em(AbstractC01060Em<CFG, T> abstractC01060Em, int i) {
        super(abstractC01060Em._base, i);
        this._mixInAnnotations = abstractC01060Em._mixInAnnotations;
        this._subtypeResolver = abstractC01060Em._subtypeResolver;
        this._rootName = abstractC01060Em._rootName;
        this._view = abstractC01060Em._view;
    }

    public AbstractC01060Em(C0Ca c0Ca, C0D4 c0d4, Map<C04100ih, Class<?>> map) {
        super(c0Ca, A00);
        this._mixInAnnotations = map;
        this._subtypeResolver = c0d4;
        this._rootName = null;
        this._view = null;
    }
}
