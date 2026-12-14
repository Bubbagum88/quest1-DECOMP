package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.0HS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HS extends C0pw {
    public static final long serialVersionUID = 1;
    public final C0pw _backProperty;
    public final boolean _isContainer;
    public final C0pw _managedProperty;
    public final String _referenceName;

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HS(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HS(this, str);
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        Object A0B = this._managedProperty.A0B(obj, obj2);
        if (obj2 != null) {
            if (!this._isContainer) {
                this._backProperty.A0H(obj2, obj);
            } else if (obj2 instanceof Object[]) {
                for (Object obj3 : (Object[]) obj2) {
                    if (obj3 != null) {
                        this._backProperty.A0H(obj3, obj);
                    }
                }
            } else if (obj2 instanceof Collection) {
                for (Object obj4 : (Collection) obj2) {
                    if (obj4 != null) {
                        this._backProperty.A0H(obj4, obj);
                    }
                }
            } else {
                if (!(obj2 instanceof Map)) {
                    throw AnonymousClass001.A0N(C03K.A0F("Unsupported container type (", AnonymousClass001.A0U(obj2), ") when resolving reference '", this._referenceName, "'"));
                }
                for (Object obj5 : ((Map) obj2).values()) {
                    if (obj5 != null) {
                        this._backProperty.A0H(obj5, obj);
                    }
                }
            }
        }
        return A0B;
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0B(obj, this._managedProperty.A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._managedProperty.A3o();
    }

    public C0HS(C0HS c0hs, String str) {
        super(c0hs, str);
        this._referenceName = c0hs._referenceName;
        this._isContainer = c0hs._isContainer;
        this._managedProperty = c0hs._managedProperty;
        this._backProperty = c0hs._backProperty;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        return A0B(obj, A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        A0B(obj, obj2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HS;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HS(JsonDeserializer jsonDeserializer, C0HS c0hs) {
        super(jsonDeserializer, c0hs);
        this._referenceName = c0hs._referenceName;
        this._isContainer = c0hs._isContainer;
        this._managedProperty = c0hs._managedProperty;
        this._backProperty = c0hs._backProperty;
    }

    public C0HS(C0pw c0pw, C0pw c0pw2, C1vU c1vU, String str, boolean z) {
        super(c0pw.A4b(), c0pw.A03(), c0pw.A06(), c1vU, c0pw.A0D(), c0pw.A0N());
        this._referenceName = str;
        this._managedProperty = c0pw;
        this._backProperty = c0pw2;
        this._isContainer = z;
    }
}
