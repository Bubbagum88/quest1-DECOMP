package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0HR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HR extends C0pw {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final AnonymousClass078 _annotated;

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HR(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HR(this, str);
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        try {
            Object A0P = AnonymousClass001.A0P(obj2, obj, this.A00);
            return A0P != null ? A0P : obj;
        } catch (Exception e) {
            A0F(e, obj2);
            throw null;
        }
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        try {
            this.A00.invoke(obj, obj2);
        } catch (Exception e) {
            A0F(e, obj2);
            throw null;
        }
    }

    public Object readResolve() {
        return new C0HR(this, this._annotated.A00);
    }

    public C0HR(C0HR c0hr, String str) {
        super(c0hr, str);
        this._annotated = c0hr._annotated;
        this.A00 = c0hr.A00;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        return A0B(obj, A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0H(obj, A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._annotated;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HR;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HR(JsonDeserializer jsonDeserializer, C0HR c0hr) {
        super(jsonDeserializer, c0hr);
        this._annotated = c0hr._annotated;
        this.A00 = c0hr.A00;
    }

    public C0HR(C0HR c0hr, Method method) {
        super(c0hr);
        this._annotated = c0hr._annotated;
        this.A00 = method;
    }

    public C0HR(C0qE c0qE, AnonymousClass078 anonymousClass078, AbstractC07291Bx abstractC07291Bx, C1sX c1sX, C1vU c1vU) {
        super(c0qE, abstractC07291Bx, c1sX, c1vU);
        this._annotated = anonymousClass078;
        this.A00 = anonymousClass078.A00;
    }
}
