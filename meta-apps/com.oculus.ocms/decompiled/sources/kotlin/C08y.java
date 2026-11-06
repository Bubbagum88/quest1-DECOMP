package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.08y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08y extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final C01980Qq _objectIdReader;

    public C08y(C01980Qq c01980Qq) {
        super(c01980Qq.idType, null, null, null, c01980Qq.propertyName, true);
        this._objectIdReader = c01980Qq;
        this._valueDeserializer = c01980Qq.deserializer;
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return null;
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new C08y(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new C08y(this, str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        Object objA0N = this._valueDeserializer.A0N(c0Tv, abstractC02470Tm);
        abstractC02470Tm.A0H(this._objectIdReader.generator, objA0N).A00(obj);
        AbstractC01040Ec abstractC01040Ec = this._objectIdReader.idProperty;
        return abstractC01040Ec != null ? abstractC01040Ec.A07(obj, objA0N) : obj;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws IOException {
        AbstractC01040Ec abstractC01040Ec = this._objectIdReader.idProperty;
        if (abstractC01040Ec != null) {
            return abstractC01040Ec.A07(obj, obj2);
        }
        throw new UnsupportedOperationException("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws IOException {
        A07(obj, obj2);
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A06(c0Tv, abstractC02470Tm, obj);
    }

    public C08y(C08y c08y, String str) {
        super(c08y, str);
        this._objectIdReader = c08y._objectIdReader;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/08y;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C08y(JsonDeserializer jsonDeserializer, C08y c08y) {
        super(jsonDeserializer, c08y);
        this._objectIdReader = c08y._objectIdReader;
    }
}
