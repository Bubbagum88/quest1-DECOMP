package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.096, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass096 extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final C0CU _annotated;
    public final int _creatorIndex;
    public final Object _injectableValueId;

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws IOException {
        return obj;
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new AnonymousClass096(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new AnonymousClass096(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws IOException {
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(AnonymousClass000.A0M(this), AnonymousClass000.A0X("Method should never be called on a ")));
    }

    @Override // kotlin.AbstractC01040Ec
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[creator property, name '");
        sbA0Y.append(this._propName);
        sbA0Y.append("'; inject id '");
        sbA0Y.append(this._injectableValueId);
        return AnonymousClass000.A0Q("']", sbA0Y);
    }

    public AnonymousClass096(AnonymousClass096 anonymousClass096, String str) {
        super(anonymousClass096, str);
        this._annotated = anonymousClass096._annotated;
        this._creatorIndex = anonymousClass096._creatorIndex;
        this._injectableValueId = anonymousClass096._injectableValueId;
    }

    @Override // kotlin.AbstractC01040Ec
    public final int A01() {
        return this._creatorIndex;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A04() {
        return this._injectableValueId;
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0A(obj, A05(c0Tv, abstractC02470Tm));
        throw null;
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._annotated;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        A05(c0Tv, abstractC02470Tm);
        return obj;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/096;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public AnonymousClass096(JsonDeserializer jsonDeserializer, AnonymousClass096 anonymousClass096) {
        super(jsonDeserializer, anonymousClass096);
        this._annotated = anonymousClass096._annotated;
        this._creatorIndex = anonymousClass096._creatorIndex;
        this._injectableValueId = anonymousClass096._injectableValueId;
    }

    public AnonymousClass096(AbstractC02450Tk abstractC02450Tk, C07S c07s, C0CU c0cu, C0DG c0dg, C0CQ c0cq, Object obj, String str, int i, boolean z) {
        super(abstractC02450Tk, c07s, c0dg, c0cq, str, z);
        this._annotated = c0cu;
        this._creatorIndex = i;
        this._injectableValueId = obj;
    }
}
