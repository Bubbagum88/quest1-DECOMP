package kotlin;

import java.io.Serializable;
import java.util.Map;

/* renamed from: X.09B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09B extends AbstractC01060Em<C0TZ, C09B> implements Serializable {
    public static final long serialVersionUID = 8849092838541724233L;
    public final C0Kv _filterProvider;
    public final int _serFeatures;
    public EnumC03360b0 _serializationInclusion;

    @Override // kotlin.C0TX
    public final AbstractC02480To A03() {
        return A06(EnumC02410Te.USE_ANNOTATIONS) ? this._base._annotationIntrospector : C0CF.A00;
    }

    @Override // kotlin.C0TX
    public final InterfaceC04110ii<?> A05() {
        InterfaceC04110ii<?> interfaceC04110iiA03 = this._base._visibilityChecker;
        if (!A06(EnumC02410Te.AUTO_DETECT_GETTERS)) {
            interfaceC04110iiA03 = C0T9.A02(C0H4.NONE, (C0T9) interfaceC04110iiA03);
        }
        if (!A06(EnumC02410Te.AUTO_DETECT_IS_GETTERS)) {
            interfaceC04110iiA03 = C0T9.A03(C0H4.NONE, (C0T9) interfaceC04110iiA03);
        }
        return !A06(EnumC02410Te.AUTO_DETECT_FIELDS) ? C0T9.A01(C0H4.NONE, (C0T9) interfaceC04110iiA03) : interfaceC04110iiA03;
    }

    public final String toString() {
        return AnonymousClass008.A0C("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
    }

    public C09B(C09B c09b, C0Ca c0Ca) {
        super(c0Ca, c09b);
        this._serializationInclusion = null;
        this._serFeatures = c09b._serFeatures;
        this._serializationInclusion = c09b._serializationInclusion;
        this._filterProvider = null;
    }

    public C09B(EnumC03360b0 enumC03360b0, C09B c09b) {
        super(c09b);
        this._serializationInclusion = null;
        this._serFeatures = c09b._serFeatures;
        this._serializationInclusion = enumC03360b0;
        this._filterProvider = null;
    }

    public C09B(C0Ca c0Ca, C0D4 c0d4, Map<C04100ih, Class<?>> map) {
        super(c0Ca, c0d4, map);
        this._serializationInclusion = null;
        this._serFeatures = C0TX.A00(C0TZ.class);
        this._filterProvider = null;
    }
}
