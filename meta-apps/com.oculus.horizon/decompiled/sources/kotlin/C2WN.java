package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.2WN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WN extends C2Vn {
    public static final long serialVersionUID = 1;
    public final C2WO _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // kotlin.C2Vn
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[creator property, name '");
        sbA0f.append(this._propName);
        sbA0f.append("'; inject id '");
        sbA0f.append(this._injectableValueId);
        return AnonymousClass000.A0U("']", sbA0f);
    }

    public C2WN(C2WN c2wn, String str) {
        super(c2wn, str);
        this._annotated = c2wn._annotated;
        this._creatorIndex = c2wn._creatorIndex;
        this._injectableValueId = c2wn._injectableValueId;
    }

    public C2WN(C2WC c2wc, C11782Xx c11782Xx, C2WO c2wo, C2VD c2vd, InterfaceC12082ad interfaceC12082ad, Object obj, String str, int i, boolean z) {
        super(c2wc, c11782Xx, c2vd, interfaceC12082ad, str, z);
        this._annotated = c2wo;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WN;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2WN(JsonDeserializer jsonDeserializer, C2WN c2wn) {
        super(jsonDeserializer, c2wn);
        this._annotated = c2wn._annotated;
        this._creatorIndex = c2wn._creatorIndex;
        this._injectableValueId = c2wn._injectableValueId;
    }
}
