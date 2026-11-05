package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.lang.reflect.Method;

/* renamed from: X.2WH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WH extends C2Vn {
    public static final long serialVersionUID = 1;
    public final C2WA _annotated;
    public final Method _getter;

    public C2WH(C2WH c2wh, String str) {
        super(c2wh, str);
        this._annotated = c2wh._annotated;
        this._getter = c2wh._getter;
    }

    public C2WH(C2WC c2wc, C2WA c2wa, AbstractC11682Wt abstractC11682Wt, C2VD c2vd, InterfaceC12082ad interfaceC12082ad) {
        super(c2wc, abstractC11682Wt, c2vd, interfaceC12082ad);
        this._annotated = c2wa;
        this._getter = c2wa.A00;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WH;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2WH(JsonDeserializer jsonDeserializer, C2WH c2wh) {
        super(jsonDeserializer, c2wh);
        this._annotated = c2wh._annotated;
        this._getter = c2wh._getter;
    }
}
