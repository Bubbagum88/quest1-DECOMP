package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Constructor;

/* renamed from: X.091, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass091 extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _creator;
    public final AbstractC01040Ec _delegate;

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new AnonymousClass091(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new AnonymousClass091(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws IOException {
        return this._delegate.A07(obj, obj2);
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws IOException {
        this._delegate.A0A(obj, obj2);
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._delegate.A39();
    }

    public AnonymousClass091(AnonymousClass091 anonymousClass091, String str) {
        super(anonymousClass091, str);
        this._delegate = anonymousClass091._delegate.A03(str);
        this._creator = anonymousClass091._creator;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        return this._delegate.A07(obj, A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Exception {
        Object objNewInstance = null;
        if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL) {
            C0Qp c0Qp = this._nullProvider;
            if (c0Qp != null) {
                if (c0Qp._isPrimitive && abstractC02470Tm.A0K(EnumC02460Tl.FAIL_ON_NULL_FOR_PRIMITIVES)) {
                    throw C04H.A00(abstractC02470Tm, AnonymousClass008.A0C("Can not map JSON null into type ", c0Qp._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                }
                objNewInstance = c0Qp._nullValue;
            }
        } else {
            C0DG c0dg = this._valueTypeDeserializer;
            if (c0dg != null) {
                objNewInstance = this._valueDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg);
            } else {
                try {
                    objNewInstance = this._creator.newInstance(AnonymousClass000.A1M(obj));
                    this._valueDeserializer.A0P(c0Tv, abstractC02470Tm, objNewInstance);
                } catch (Exception e) {
                    String strA0D = AnonymousClass008.A0D("Failed to instantiate class ", this._creator.getDeclaringClass().getName(), ", problem: ", e.getMessage());
                    Exception cause = e;
                    while (cause.getCause() != null) {
                        cause = cause.getCause();
                    }
                    if (!(cause instanceof RuntimeException) && !(cause instanceof Error)) {
                        throw new IllegalArgumentException(strA0D, cause);
                    }
                    throw cause;
                }
            }
        }
        A0A(obj, objNewInstance);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/091;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public AnonymousClass091(JsonDeserializer jsonDeserializer, AnonymousClass091 anonymousClass091) {
        super(jsonDeserializer, anonymousClass091);
        this._delegate = anonymousClass091._delegate.A02(jsonDeserializer);
        this._creator = anonymousClass091._creator;
    }

    public AnonymousClass091(AbstractC01040Ec abstractC01040Ec, Constructor<?> constructor) {
        super(abstractC01040Ec);
        this._delegate = abstractC01040Ec;
        this._creator = constructor;
    }
}
