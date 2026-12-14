package kotlin;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.07o, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07o extends AbstractC01650Ha<C0q3, C07o> implements Serializable {
    public static final long serialVersionUID = 8849092838541724233L;
    public final C5F9 _filterProvider;
    public final int _serFeatures;
    public C19G _serializationInclusion;

    @Override // kotlin.C0q1
    public final C0qI A02() {
        return A0B(C0q8.USE_ANNOTATIONS) ? this._base._annotationIntrospector : C0Gc.A00;
    }

    /* JADX WARN: Type inference failed for: r1v3, types: [X.1C7, X.1C7<?>] */
    @Override // kotlin.C0q1
    public final C1C7<?> A06() {
        C1C7<?> c1c7 = this._base._visibilityChecker;
        if (!A0B(C0q8.AUTO_DETECT_GETTERS)) {
            c1c7 = c1c7.A9u(AnonymousClass192.NONE);
        }
        if (!A0B(C0q8.AUTO_DETECT_IS_GETTERS)) {
            c1c7 = c1c7.A9v(AnonymousClass192.NONE);
        }
        return !A0B(C0q8.AUTO_DETECT_FIELDS) ? c1c7.A9t(AnonymousClass192.NONE) : c1c7;
    }

    public final C07o A0D(C08461ua c08461ua) {
        C1B3 c1b3 = this._base;
        C1B3 A01 = c1b3.A01(c08461ua);
        return c1b3 == A01 ? this : new C07o(this, A01);
    }

    public final boolean A0E(C0q3 c0q3) {
        return AnonymousClass001.A1O(c0q3.getMask() & this._serFeatures);
    }

    public final String toString() {
        return C03K.A0C("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
    }

    public C07o(C07o c07o, C1B3 c1b3) {
        super(c1b3, c07o);
        this._serializationInclusion = null;
        this._serFeatures = c07o._serFeatures;
        this._serializationInclusion = c07o._serializationInclusion;
        this._filterProvider = null;
    }

    public C07o(C1B3 c1b3, C1v2 c1v2, Map<C1vA, Class<?>> map) {
        super(c1b3, c1v2, map);
        this._serializationInclusion = null;
        this._serFeatures = C0q1.A00(C0q3.class);
        this._filterProvider = null;
    }

    public C07o(C19G c19g, C07o c07o) {
        super(c07o);
        this._serializationInclusion = null;
        this._serFeatures = c07o._serFeatures;
        this._serializationInclusion = c19g;
        this._filterProvider = null;
    }
}
