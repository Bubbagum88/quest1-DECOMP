package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.0HX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HX extends C0pw {
    public static final long serialVersionUID = 1;
    public final C0Gf _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        return obj;
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HX(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HX(this, str);
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(AnonymousClass001.A0U(this), AnonymousClass001.A0i("Method should never be called on a ")));
    }

    public final C0HX A0P(JsonDeserializer<?> jsonDeserializer) {
        return new C0HX(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[creator property, name '");
        A0j.append(A0D());
        A0j.append("'; inject id '");
        A0j.append(this._injectableValueId);
        return AnonymousClass001.A0Z("']", A0j);
    }

    public C0HX(C0HX c0hx, String str) {
        super(c0hx, str);
        this._annotated = c0hx._annotated;
        this._creatorIndex = c0hx._creatorIndex;
        this._injectableValueId = c0hx._injectableValueId;
    }

    @Override // kotlin.C0pw
    public final int A01() {
        return this._creatorIndex;
    }

    @Override // kotlin.C0pw
    public final Object A08() {
        return this._injectableValueId;
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0H(obj, A09(c0qP, c0qG));
        throw null;
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._annotated;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        A09(c0qP, c0qG);
        return obj;
    }

    public C0HX(C0qE c0qE, C07111Ao c07111Ao, C0Gf c0Gf, C1sX c1sX, C1vU c1vU, Object obj, String str, int i, boolean z) {
        super(c0qE, c07111Ao, c1sX, c1vU, str, z);
        this._annotated = c0Gf;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HX(JsonDeserializer jsonDeserializer, C0HX c0hx) {
        super(jsonDeserializer, c0hx);
        this._annotated = c0hx._annotated;
        this._creatorIndex = c0hx._creatorIndex;
        this._injectableValueId = c0hx._injectableValueId;
    }
}
