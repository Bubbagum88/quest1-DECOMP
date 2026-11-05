package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.2Wj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11622Wj extends C2Vn {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public final C2WA _annotated;

    public Object readResolve() {
        return new C11622Wj(this, this._annotated.A00);
    }

    public C11622Wj(C11622Wj c11622Wj, String str) {
        super(c11622Wj, str);
        this._annotated = c11622Wj._annotated;
        this.A00 = c11622Wj.A00;
    }

    public C11622Wj(C2WC c2wc, C2WA c2wa, AbstractC11682Wt abstractC11682Wt, C2VD c2vd, InterfaceC12082ad interfaceC12082ad) {
        super(c2wc, abstractC11682Wt, c2vd, interfaceC12082ad);
        this._annotated = c2wa;
        this.A00 = c2wa.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Wj;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C11622Wj(JsonDeserializer jsonDeserializer, C11622Wj c11622Wj) {
        super(jsonDeserializer, c11622Wj);
        this._annotated = c11622Wj._annotated;
        this.A00 = c11622Wj.A00;
    }

    public C11622Wj(C11622Wj c11622Wj, Method method) {
        super(c11622Wj);
        this._annotated = c11622Wj._annotated;
        this.A00 = method;
    }
}
