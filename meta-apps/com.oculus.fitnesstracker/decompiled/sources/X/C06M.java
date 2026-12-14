package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.06M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06M extends C0AF {
    public static final long serialVersionUID = 1;
    public final C007608z _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        return obj;
    }

    @Override // X.C0AF
    public final int A01() {
        return this._creatorIndex;
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06M(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06M(this, str);
    }

    @Override // X.C0AF
    public final Object A04() {
        return this._injectableValueId;
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(AnonymousClass000.A0K(this), AnonymousClass000.A0g("Method should never be called on a ")));
    }

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return this._annotated;
    }

    @Override // X.C0AF
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[creator property, name '");
        A0h.append(this._propName);
        A0h.append("'; inject id '");
        A0h.append(this._injectableValueId);
        return AnonymousClass000.A0P("']", A0h);
    }

    public C06M(C06M c06m, String str) {
        super(c06m, str);
        this._annotated = c06m._annotated;
        this._creatorIndex = c06m._creatorIndex;
        this._injectableValueId = c06m._injectableValueId;
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        A0A(obj, A05(c0mk, c0lo));
        throw null;
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        A05(c0mk, c0lo);
        return obj;
    }

    public C06M(JsonDeserializer jsonDeserializer, C06M c06m) {
        super(jsonDeserializer, c06m);
        this._annotated = c06m._annotated;
        this._creatorIndex = c06m._creatorIndex;
        this._injectableValueId = c06m._injectableValueId;
    }

    public C06M(C0LL c0ll, C04730bG c04730bG, C007608z c007608z, C0a1 c0a1, C0ZN c0zn, Object obj, String str, int i, boolean z) {
        super(c0ll, c04730bG, c0a1, c0zn, str, z);
        this._annotated = c007608z;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }
}
