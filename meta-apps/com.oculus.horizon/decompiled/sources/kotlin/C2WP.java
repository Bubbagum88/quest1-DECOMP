package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Field;

/* renamed from: X.2WP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WP extends C2Vn {
    public static final long serialVersionUID = 1;
    public final transient Field A00;
    public final C2WG _annotated;

    public Object readResolve() {
        return new C2WP(this, this._annotated.A00);
    }

    public C2WP(C2WP c2wp, Field field) {
        super(c2wp);
        this._annotated = c2wp._annotated;
        if (field == null) {
            throw AnonymousClass000.A0H(C003303x.A0D("No Field passed for property '", c2wp._propName, "' (class ", c2wp.A3F().A0I().getName(), ")"));
        }
        this.A00 = field;
    }

    public C2WP(C2WC c2wc, C2WG c2wg, AbstractC11682Wt abstractC11682Wt, C2VD c2vd, InterfaceC12082ad interfaceC12082ad) {
        super(c2wc, abstractC11682Wt, c2vd, interfaceC12082ad);
        this._annotated = c2wg;
        this.A00 = c2wg.A00;
    }

    public C2WP(C2WP c2wp, String str) {
        super(c2wp, str);
        this._annotated = c2wp._annotated;
        this.A00 = c2wp.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WP;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2WP(JsonDeserializer jsonDeserializer, C2WP c2wp) {
        super(jsonDeserializer, c2wp);
        this._annotated = c2wp._annotated;
        this.A00 = c2wp.A00;
    }
}
