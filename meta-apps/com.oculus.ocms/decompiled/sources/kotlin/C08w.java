package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.08w, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08w extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final C08B _annotated;
    public final Method _getter;

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new C08w(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new C08w(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws IOException {
        throw new UnsupportedOperationException("Should never call 'set' on setterless property");
    }

    public C08w(C08w c08w, String str) {
        super(c08w, str);
        this._annotated = c08w._annotated;
        this._getter = c08w._getter;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws IOException {
        A0A(obj, obj2);
        throw null;
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Exception {
        if (c0Tv.A0U() != EnumC04600kS.VALUE_NULL) {
            try {
                Object objInvoke = this._getter.invoke(obj, new Object[0]);
                if (objInvoke == null) {
                    throw AnonymousClass008.A00("Problem deserializing 'setterless' property '", this._propName, "': get method returned null");
                }
                this._valueDeserializer.A0P(c0Tv, abstractC02470Tm, objInvoke);
            } catch (Exception e) {
                AbstractC01040Ec.A00(e);
                throw null;
            }
        }
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._annotated;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        A09(obj, c0Tv, abstractC02470Tm);
        return obj;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/08w;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C08w(JsonDeserializer jsonDeserializer, C08w c08w) {
        super(jsonDeserializer, c08w);
        this._annotated = c08w._annotated;
        this._getter = c08w._getter;
    }

    public C08w(AbstractC02450Tk abstractC02450Tk, C08B c08b, C0TD c0td, C0DG c0dg, C0CQ c0cq) {
        super(abstractC02450Tk, c0td, c0dg, c0cq);
        this._annotated = c08b;
        this._getter = c08b.A00;
    }
}
