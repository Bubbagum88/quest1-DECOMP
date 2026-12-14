package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.06C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06C extends C0AF {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final C05S _annotated;

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06C(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06C(this, str);
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        try {
            Object invoke = this.A00.invoke(obj, obj2);
            return invoke != null ? invoke : obj;
        } catch (Exception e) {
            A09(e, obj2);
            throw null;
        }
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        try {
            this.A00.invoke(obj, obj2);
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
        return new C06C(this, this._annotated.A00);
    }

    public C06C(C06C c06c, String str) {
        super(c06c, str);
        this._annotated = c06c._annotated;
        this.A00 = c06c.A00;
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        return A07(obj, A05(c0mk, c0lo));
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        A0A(obj, A05(c0mk, c0lo));
    }

    public C06C(JsonDeserializer jsonDeserializer, C06C c06c) {
        super(jsonDeserializer, c06c);
        this._annotated = c06c._annotated;
        this.A00 = c06c.A00;
    }

    public C06C(C06C c06c, Method method) {
        super(c06c);
        this._annotated = c06c._annotated;
        this.A00 = method;
    }

    public C06C(C0LL c0ll, C05S c05s, C0K2 c0k2, C0a1 c0a1, C0ZN c0zn) {
        super(c0ll, c0k2, c0a1, c0zn);
        this._annotated = c05s;
        this.A00 = c05s.A00;
    }
}
