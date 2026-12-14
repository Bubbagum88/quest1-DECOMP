package kotlin;

import com.fasterxml.jackson.databind.deser.DeserializationProblemHandler;
import java.io.Serializable;
import java.util.Map;

/* renamed from: X.07p, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07p extends AbstractC01650Ha<C0qF, C07p> implements Serializable {
    public static final long serialVersionUID = -4227480407273773599L;
    public final int _deserFeatures;
    public final C1pC _nodeFactory;
    public final C1CJ<DeserializationProblemHandler> _problemHandlers;

    @Override // kotlin.C0q1
    public final C0qI A02() {
        return A0B(C0q8.USE_ANNOTATIONS) ? this._base._annotationIntrospector : C0Gc.A00;
    }

    /* JADX WARN: Type inference failed for: r1v3, types: [X.1C7, X.1C7<?>] */
    @Override // kotlin.C0q1
    public final C1C7<?> A06() {
        C1C7<?> c1c7 = this._base._visibilityChecker;
        if (!A0B(C0q8.AUTO_DETECT_SETTERS)) {
            c1c7 = c1c7.A9x(AnonymousClass192.NONE);
        }
        if (!A0B(C0q8.AUTO_DETECT_CREATORS)) {
            c1c7 = c1c7.A9s(AnonymousClass192.NONE);
        }
        return !A0B(C0q8.AUTO_DETECT_FIELDS) ? c1c7.A9t(AnonymousClass192.NONE) : c1c7;
    }

    public final C07p A0D(C08461ua c08461ua) {
        C1B3 c1b3 = this._base;
        C1B3 A01 = c1b3.A01(c08461ua);
        return c1b3 == A01 ? this : new C07p(this, A01);
    }

    public C07p(C07p c07p, C1B3 c1b3) {
        super(c1b3, c07p);
        this._deserFeatures = c07p._deserFeatures;
        this._nodeFactory = c07p._nodeFactory;
        this._problemHandlers = null;
    }

    public final C1pC A0E() {
        return this._nodeFactory;
    }

    public C07p(C1B3 c1b3, C1v2 c1v2, Map<C1vA, Class<?>> map) {
        super(c1b3, c1v2, map);
        this._deserFeatures = C0q1.A00(C0qF.class);
        this._nodeFactory = C1pC.A00;
        this._problemHandlers = null;
    }

    public C07p(C07p c07p, int i, int i2) {
        super(c07p, i);
        this._deserFeatures = i2;
        this._nodeFactory = c07p._nodeFactory;
        this._problemHandlers = null;
    }
}
