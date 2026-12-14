package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.06A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06A extends C0AF {
    public static final long serialVersionUID = 1;
    public final C04390aY _objectIdReader;

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return null;
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06A(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06A(this, str);
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        Object A0O = this._valueDeserializer.A0O(c0mk, c0lo);
        c0lo.A0I(this._objectIdReader.generator, A0O).A00(obj);
        C0AF c0af = this._objectIdReader.idProperty;
        return c0af != null ? c0af.A07(obj, A0O) : obj;
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        C0AF c0af = this._objectIdReader.idProperty;
        if (c0af != null) {
            return c0af.A07(obj, obj2);
        }
        throw new UnsupportedOperationException("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
    }

    public C06A(C06A c06a, String str) {
        super(c06a, str);
        this._objectIdReader = c06a._objectIdReader;
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        A06(c0mk, c0lo, obj);
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        A07(obj, obj2);
    }

    public C06A(JsonDeserializer jsonDeserializer, C06A c06a) {
        super(jsonDeserializer, c06a);
        this._objectIdReader = c06a._objectIdReader;
    }

    public C06A(C04390aY c04390aY) {
        super(c04390aY.idType, null, null, null, c04390aY.propertyName, true);
        this._objectIdReader = c04390aY;
        this._valueDeserializer = c04390aY.deserializer;
    }
}
