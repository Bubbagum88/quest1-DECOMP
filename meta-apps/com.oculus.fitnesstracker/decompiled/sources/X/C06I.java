package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Field;

/* renamed from: X.06I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06I extends C0AF {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final AnonymousClass090 _annotated;

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06I(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06I(this, str);
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        try {
            this.A00.set(obj, obj2);
            return obj;
        } catch (Exception e) {
            A09(e, obj2);
            throw null;
        }
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        try {
            this.A00.set(obj, obj2);
        } catch (Exception e) {
            A09(e, obj2);
            throw null;
        }
    }

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return this._annotated;
    }

    public Object readResolve() {
        return new C06I(this, this._annotated.A00);
    }

    public C06I(C06I c06i, Field field) {
        super(c06i);
        this._annotated = c06i._annotated;
        if (field == null) {
            throw AnonymousClass000.A0E(C000200j.A0K("No Field passed for property '", c06i._propName, "' (class ", c06i.A3J().A0K().getName(), ")"));
        }
        this.A00 = field;
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        A07(obj, A05(c0mk, c0lo));
        return obj;
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        A0A(obj, A05(c0mk, c0lo));
    }

    public C06I(C06I c06i, String str) {
        super(c06i, str);
        this._annotated = c06i._annotated;
        this.A00 = c06i.A00;
    }

    public C06I(JsonDeserializer jsonDeserializer, C06I c06i) {
        super(jsonDeserializer, c06i);
        this._annotated = c06i._annotated;
        this.A00 = c06i.A00;
    }

    public C06I(C0LL c0ll, AnonymousClass090 anonymousClass090, C0K2 c0k2, C0a1 c0a1, C0ZN c0zn) {
        super(c0ll, c0k2, c0a1, c0zn);
        this._annotated = anonymousClass090;
        this.A00 = anonymousClass090.A00;
    }
}
