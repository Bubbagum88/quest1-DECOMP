package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.06G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06G extends C0AF {
    public static final long serialVersionUID = 1;
    public final C0AF _backProperty;
    public final boolean _isContainer;
    public final C0AF _managedProperty;
    public final String _referenceName;

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A02(JsonDeserializer jsonDeserializer) {
        return new C06G(jsonDeserializer, this);
    }

    @Override // X.C0AF
    public final /* bridge */ /* synthetic */ C0AF A03(String str) {
        return new C06G(this, str);
    }

    @Override // X.C0AF
    public final Object A07(Object obj, Object obj2) {
        Object A07 = this._managedProperty.A07(obj, obj2);
        if (obj2 != null) {
            if (!this._isContainer) {
                this._backProperty.A0A(obj2, obj);
            } else if (obj2 instanceof Object[]) {
                for (Object obj3 : (Object[]) obj2) {
                    if (obj3 != null) {
                        this._backProperty.A0A(obj3, obj);
                    }
                }
            } else if (obj2 instanceof Collection) {
                for (Object obj4 : (Collection) obj2) {
                    if (obj4 != null) {
                        this._backProperty.A0A(obj4, obj);
                    }
                }
            } else {
                if (!(obj2 instanceof Map)) {
                    throw AnonymousClass000.A0G(C000200j.A0K("Unsupported container type (", AnonymousClass000.A0K(obj2), ") when resolving reference '", this._referenceName, "'"));
                }
                Iterator A0S = AnonymousClass001.A0S((Map) obj2);
                while (A0S.hasNext()) {
                    Object next = A0S.next();
                    if (next != null) {
                        this._backProperty.A0A(next, obj);
                    }
                }
            }
        }
        return A07;
    }

    @Override // X.C0AF
    public final void A08(C0MK c0mk, C0LO c0lo, Object obj) {
        A07(obj, this._managedProperty.A05(c0mk, c0lo));
    }

    @Override // X.C0AF, X.C0LQ
    public final C0K8 A3J() {
        return this._managedProperty.A3J();
    }

    public C06G(C06G c06g, String str) {
        super(c06g, str);
        this._referenceName = c06g._referenceName;
        this._isContainer = c06g._isContainer;
        this._managedProperty = c06g._managedProperty;
        this._backProperty = c06g._backProperty;
    }

    @Override // X.C0AF
    public final Object A06(C0MK c0mk, C0LO c0lo, Object obj) {
        return A07(obj, A05(c0mk, c0lo));
    }

    @Override // X.C0AF
    public final void A0A(Object obj, Object obj2) {
        A07(obj, obj2);
    }

    public C06G(JsonDeserializer jsonDeserializer, C06G c06g) {
        super(jsonDeserializer, c06g);
        this._referenceName = c06g._referenceName;
        this._isContainer = c06g._isContainer;
        this._managedProperty = c06g._managedProperty;
        this._backProperty = c06g._backProperty;
    }

    public C06G(C0AF c0af, C0AF c0af2, C0ZN c0zn, String str, boolean z) {
        super(c0af._type, c0af._wrapperName, c0af._valueTypeDeserializer, c0zn, c0af._propName, c0af._isRequired);
        this._referenceName = str;
        this._managedProperty = c0af;
        this._backProperty = c0af2;
        this._isContainer = z;
    }
}
