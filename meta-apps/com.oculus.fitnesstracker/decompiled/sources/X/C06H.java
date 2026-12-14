package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Constructor;

/* renamed from: X.06H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06H extends C0AF {
    public static final long serialVersionUID = 1;
    public final Constructor _creator;
    public final C0AF _delegate;

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06H(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06H(this, str);
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        return this._delegate.A07(obj, obj2);
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        this._delegate.A0A(obj, obj2);
    }

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return this._delegate.A3J();
    }

    public C06H(C06H c06h, String str) {
        super(c06h, str);
        this._delegate = c06h._delegate.A03(str);
        this._creator = c06h._creator;
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        return this._delegate.A07(obj, A05(c0mk, c0lo));
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        Object obj2 = null;
        if (c0mk.A0Y() == EnumC05110bw.VALUE_NULL) {
            C04400aZ c04400aZ = this._nullProvider;
            if (c04400aZ != null) {
                if (c04400aZ._isPrimitive && c0lo.A0L(C0LN.FAIL_ON_NULL_FOR_PRIMITIVES)) {
                    throw C0LC.A01(c0lo, C000200j.A0H("Can not map JSON null into type ", c04400aZ._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                }
                obj2 = c04400aZ._nullValue;
            }
        } else {
            C0a1 c0a1 = this._valueTypeDeserializer;
            if (c0a1 != null) {
                obj2 = this._valueDeserializer.A0P(c0mk, c0lo, c0a1);
            } else {
                try {
                    obj2 = this._creator.newInstance(obj);
                    this._valueDeserializer.A0Q(c0mk, c0lo, obj2);
                } catch (Exception e) {
                    e = e;
                    String A0M = C000200j.A0M("Failed to instantiate class ", this._creator.getDeclaringClass().getName(), ", problem: ", e);
                    while (e.getCause() != null) {
                        e = e.getCause();
                    }
                    if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                        throw new IllegalArgumentException(A0M, e);
                    }
                    throw e;
                }
            }
        }
        A0A(obj, obj2);
    }

    public C06H(JsonDeserializer jsonDeserializer, C06H c06h) {
        super(jsonDeserializer, c06h);
        this._delegate = c06h._delegate.A02(jsonDeserializer);
        this._creator = c06h._creator;
    }

    public C06H(C0AF c0af, Constructor constructor) {
        super(c0af);
        this._delegate = c0af;
        this._creator = constructor;
    }
}
