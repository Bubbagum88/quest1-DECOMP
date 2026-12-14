package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.068, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass068 extends C0AF {
    public static final long serialVersionUID = 1;
    public final C05S _annotated;
    public final Method _getter;

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new AnonymousClass068(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new AnonymousClass068(this, str);
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        throw new UnsupportedOperationException("Should never call 'set' on setterless property");
    }

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return this._annotated;
    }

    public AnonymousClass068(AnonymousClass068 anonymousClass068, String str) {
        super(anonymousClass068, str);
        this._annotated = anonymousClass068._annotated;
        this._getter = anonymousClass068._getter;
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        A0A(obj, obj2);
        throw null;
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        if (c0mk.A0Y() != EnumC05110bw.VALUE_NULL) {
            try {
                Object A0G = AnonymousClass001.A0G(obj, this._getter);
                if (A0G == null) {
                    throw C000200j.A04("Problem deserializing 'setterless' property '", this._propName, "': get method returned null");
                }
                this._valueDeserializer.A0Q(c0mk, c0lo, A0G);
            } catch (Exception e) {
                C0AF.A00(e);
                throw null;
            }
        }
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        A08(c0mk, c0lo, obj);
        return obj;
    }

    public AnonymousClass068(JsonDeserializer jsonDeserializer, AnonymousClass068 anonymousClass068) {
        super(jsonDeserializer, anonymousClass068);
        this._annotated = anonymousClass068._annotated;
        this._getter = anonymousClass068._getter;
    }

    public AnonymousClass068(C0LL c0ll, C05S c05s, C0K2 c0k2, C0a1 c0a1, C0ZN c0zn) {
        super(c0ll, c0k2, c0a1, c0zn);
        this._annotated = c05s;
        this._getter = c05s.A00;
    }
}
