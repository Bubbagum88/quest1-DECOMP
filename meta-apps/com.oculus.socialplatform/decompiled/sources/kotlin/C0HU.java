package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Field;

/* renamed from: X.0HU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HU extends C0pw {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final C0Gg _annotated;

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A04(JsonDeserializer jsonDeserializer) {
        return new C0HU(jsonDeserializer, this);
    }

    @Override // kotlin.C0pw
    public final /* bridge */ /* synthetic */ C0pw A05(String str) {
        return new C0HU(this, str);
    }

    @Override // kotlin.C0pw
    public final Object A0B(Object obj, Object obj2) throws IOException {
        try {
            this.A00.set(obj, obj2);
            return obj;
        } catch (Exception e) {
            A0F(e, obj2);
            throw null;
        }
    }

    @Override // kotlin.C0pw
    public final void A0H(Object obj, Object obj2) throws IOException {
        try {
            this.A00.set(obj, obj2);
        } catch (Exception e) {
            A0F(e, obj2);
            throw null;
        }
    }

    public Object readResolve() {
        return new C0HU(this, this._annotated.A00);
    }

    public C0HU(C0HU c0hu, Field field) {
        super(c0hu);
        this._annotated = c0hu._annotated;
        if (field == null) {
            throw AnonymousClass001.A0M(C03K.A0F("No Field passed for property '", c0hu.A0D(), "' (class ", c0hu.A07().getName(), ")"));
        }
        this.A00 = field;
    }

    @Override // kotlin.C0pw
    public final Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        A0B(obj, A09(c0qP, c0qG));
        return obj;
    }

    @Override // kotlin.C0pw
    public final void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        A0H(obj, A09(c0qP, c0qG));
    }

    @Override // kotlin.C0pw, kotlin.InterfaceC07081Ab
    public final C0pk A3o() {
        return this._annotated;
    }

    public C0HU(C0HU c0hu, String str) {
        super(c0hu, str);
        this._annotated = c0hu._annotated;
        this.A00 = c0hu.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0HU;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0HU(JsonDeserializer jsonDeserializer, C0HU c0hu) {
        super(jsonDeserializer, c0hu);
        this._annotated = c0hu._annotated;
        this.A00 = c0hu.A00;
    }

    public C0HU(C0qE c0qE, C0Gg c0Gg, AbstractC07291Bx abstractC07291Bx, C1sX c1sX, C1vU c1vU) {
        super(c0qE, abstractC07291Bx, c1sX, c1vU);
        this._annotated = c0Gg;
        this.A00 = c0Gg.A00;
    }
}
