package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Field;

/* renamed from: X.092, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass092 extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final C0CV _annotated;

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new AnonymousClass092(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new AnonymousClass092(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws Exception {
        try {
            this.A00.set(obj, obj2);
            return obj;
        } catch (Exception e) {
            A08(e, obj2);
            throw null;
        }
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws Exception {
        try {
            this.A00.set(obj, obj2);
        } catch (Exception e) {
            A08(e, obj2);
            throw null;
        }
    }

    public Object readResolve() {
        return new AnonymousClass092(this, this._annotated.A00);
    }

    public AnonymousClass092(AnonymousClass092 anonymousClass092, Field field) {
        super(anonymousClass092);
        this._annotated = anonymousClass092._annotated;
        if (field == null) {
            throw AnonymousClass000.A0G(AnonymousClass008.A0F("No Field passed for property '", anonymousClass092._propName, "' (class ", anonymousClass092.A39().A0J().getName(), ")"));
        }
        this.A00 = field;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        A07(obj, A05(c0Tv, abstractC02470Tm));
        return obj;
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0A(obj, A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._annotated;
    }

    public AnonymousClass092(AnonymousClass092 anonymousClass092, String str) {
        super(anonymousClass092, str);
        this._annotated = anonymousClass092._annotated;
        this.A00 = anonymousClass092.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/092;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public AnonymousClass092(JsonDeserializer jsonDeserializer, AnonymousClass092 anonymousClass092) {
        super(jsonDeserializer, anonymousClass092);
        this._annotated = anonymousClass092._annotated;
        this.A00 = anonymousClass092.A00;
    }

    public AnonymousClass092(AbstractC02450Tk abstractC02450Tk, C0CV c0cv, C0TD c0td, C0DG c0dg, C0CQ c0cq) {
        super(abstractC02450Tk, c0td, c0dg, c0cq);
        this._annotated = c0cv;
        this.A00 = c0cv.A00;
    }
}
