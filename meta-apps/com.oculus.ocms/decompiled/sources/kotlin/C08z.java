package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.08z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08z extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final C08B _annotated;

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new C08z(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new C08z(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws Exception {
        try {
            Object objInvoke = this.A00.invoke(obj, AnonymousClass000.A1M(obj2));
            return objInvoke != null ? objInvoke : obj;
        } catch (Exception e) {
            A08(e, obj2);
            throw null;
        }
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws Exception {
        try {
            this.A00.invoke(obj, AnonymousClass000.A1M(obj2));
        } catch (Exception e) {
            A08(e, obj2);
            throw null;
        }
    }

    public Object readResolve() {
        return new C08z(this, this._annotated.A00);
    }

    public C08z(C08z c08z, String str) {
        super(c08z, str);
        this._annotated = c08z._annotated;
        this.A00 = c08z.A00;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        return A07(obj, A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0A(obj, A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._annotated;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/08z;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C08z(JsonDeserializer jsonDeserializer, C08z c08z) {
        super(jsonDeserializer, c08z);
        this._annotated = c08z._annotated;
        this.A00 = c08z.A00;
    }

    public C08z(C08z c08z, Method method) {
        super(c08z);
        this._annotated = c08z._annotated;
        this.A00 = method;
    }

    public C08z(AbstractC02450Tk abstractC02450Tk, C08B c08b, C0TD c0td, C0DG c0dg, C0CQ c0cq) {
        super(abstractC02450Tk, c0td, c0dg, c0cq);
        this._annotated = c08b;
        this.A00 = c08b.A00;
    }
}
