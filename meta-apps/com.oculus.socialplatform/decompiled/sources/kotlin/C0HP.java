package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0HP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HP extends C0pw {
    public static final long serialVersionUID = 1;
    public final AnonymousClass078 _annotated;
    public final Method _getter;

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HP(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HP(this, str);
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        throw new UnsupportedOperationException("Should never call 'set' on setterless property");
    }

    public C0HP(C0HP c0hp, String str) {
        super(c0hp, str);
        this._annotated = c0hp._annotated;
        this._getter = c0hp._getter;
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        A0H(obj, obj2);
        throw null;
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qP.A0T() != C19p.VALUE_NULL) {
            try {
                Object invoke = this._getter.invoke(obj, new Object[0]);
                if (invoke == null) {
                    throw C03K.A00("Problem deserializing 'setterless' property '", A0D(), "': get method returned null");
                }
                this._valueDeserializer.A0R(c0qP, c0qG, invoke);
            } catch (Exception e) {
                C0pw.A00(e);
                throw null;
            }
        }
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._annotated;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        A0G(obj, c0qP, c0qG);
        return obj;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HP;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HP(JsonDeserializer jsonDeserializer, C0HP c0hp) {
        super(jsonDeserializer, c0hp);
        this._annotated = c0hp._annotated;
        this._getter = c0hp._getter;
    }

    public C0HP(C0qE c0qE, AnonymousClass078 anonymousClass078, AbstractC07291Bx abstractC07291Bx, C1sX c1sX, C1vU c1vU) {
        super(c0qE, abstractC07291Bx, c1sX, c1vU);
        this._annotated = anonymousClass078;
        this._getter = anonymousClass078.A00;
    }
}
