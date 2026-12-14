package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.0HQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HQ extends C0pw {
    public static final long serialVersionUID = 1;
    public final C1BY _objectIdReader;

    public C0HQ(C1BY c1by) {
        super(c1by.idType, null, null, null, c1by.propertyName, true);
        this._objectIdReader = c1by;
        this._valueDeserializer = c1by.deserializer;
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return null;
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HQ(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HQ(this, str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        Object A0P = this._valueDeserializer.A0P(c0qP, c0qG);
        c0qG.A0J(this._objectIdReader.generator, A0P).A00(obj);
        C0pw c0pw = this._objectIdReader.idProperty;
        return c0pw != null ? c0pw.A0B(obj, A0P) : obj;
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        C0pw c0pw = this._objectIdReader.idProperty;
        if (c0pw != null) {
            return c0pw.A0B(obj, obj2);
        }
        throw new UnsupportedOperationException("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        A0B(obj, obj2);
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0A(c0qP, c0qG, obj);
    }

    public C0HQ(C0HQ c0hq, String str) {
        super(c0hq, str);
        this._objectIdReader = c0hq._objectIdReader;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HQ;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HQ(JsonDeserializer jsonDeserializer, C0HQ c0hq) {
        super(jsonDeserializer, c0hq);
        this._objectIdReader = c0hq._objectIdReader;
    }
}
