package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.090, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass090 extends AbstractC01040Ec {
    public static final long serialVersionUID = 1;
    public final AbstractC01040Ec _backProperty;
    public final boolean _isContainer;
    public final AbstractC01040Ec _managedProperty;
    public final String _referenceName;

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A02(JsonDeserializer jsonDeserializer) {
        return new AnonymousClass090(jsonDeserializer, this);
    }

    @Override // kotlin.AbstractC01040Ec
    public final /* bridge */ /* synthetic */ AbstractC01040Ec A03(String str) {
        return new AnonymousClass090(this, str);
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A07(Object obj, Object obj2) throws IOException {
        Object objA07 = this._managedProperty.A07(obj, obj2);
        if (obj2 != null) {
            if (!this._isContainer) {
                this._backProperty.A0A(obj2, obj);
            } else if (obj2 instanceof Object[]) {
                for (Object obj3 : (Object[]) obj2) {
                    if (obj3 != null) {
                        this._backProperty.A0A(obj3, obj);
                    }
                }
            } else if (obj2 instanceof Collection) {
                for (Object obj4 : (Collection) obj2) {
                    if (obj4 != null) {
                        this._backProperty.A0A(obj4, obj);
                    }
                }
            } else {
                if (!(obj2 instanceof Map)) {
                    throw AnonymousClass000.A0H(AnonymousClass008.A0F("Unsupported container type (", AnonymousClass000.A0M(obj2), ") when resolving reference '", this._referenceName, "'"));
                }
                for (Object obj5 : ((Map) obj2).values()) {
                    if (obj5 != null) {
                        this._backProperty.A0A(obj5, obj);
                    }
                }
            }
        }
        return objA07;
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A07(obj, this._managedProperty.A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec, kotlin.C0Tn
    public final C0TH A39() {
        return this._managedProperty.A39();
    }

    public AnonymousClass090(AnonymousClass090 anonymousClass090, String str) {
        super(anonymousClass090, str);
        this._referenceName = anonymousClass090._referenceName;
        this._isContainer = anonymousClass090._isContainer;
        this._managedProperty = anonymousClass090._managedProperty;
        this._backProperty = anonymousClass090._backProperty;
    }

    @Override // kotlin.AbstractC01040Ec
    public final Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        return A07(obj, A05(c0Tv, abstractC02470Tm));
    }

    @Override // kotlin.AbstractC01040Ec
    public final void A0A(Object obj, Object obj2) throws IOException {
        A07(obj, obj2);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/090;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public AnonymousClass090(JsonDeserializer jsonDeserializer, AnonymousClass090 anonymousClass090) {
        super(jsonDeserializer, anonymousClass090);
        this._referenceName = anonymousClass090._referenceName;
        this._isContainer = anonymousClass090._isContainer;
        this._managedProperty = anonymousClass090._managedProperty;
        this._backProperty = anonymousClass090._backProperty;
    }

    public AnonymousClass090(AbstractC01040Ec abstractC01040Ec, AbstractC01040Ec abstractC01040Ec2, C0CQ c0cq, String str, boolean z) {
        super(abstractC01040Ec._type, abstractC01040Ec._wrapperName, abstractC01040Ec._valueTypeDeserializer, c0cq, abstractC01040Ec._propName, abstractC01040Ec._isRequired);
        this._referenceName = str;
        this._managedProperty = abstractC01040Ec;
        this._backProperty = abstractC01040Ec2;
        this._isContainer = z;
    }
}
