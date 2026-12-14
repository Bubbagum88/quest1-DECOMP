package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1HB;
import X.C1HX;
import X.EnumC01810wR;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CollectionDeserializer extends ContainerDeserializerBase implements InterfaceC01900wr {
    public static final long serialVersionUID = -2003828398549708958L;
    public final C0eJ _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final C1HB _valueInstantiator;
    public final AbstractC02621Fy _valueTypeDeserializer;

    public CollectionDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1HB c1hb, AbstractC02621Fy abstractC02621Fy) {
        super(c0eJ._class);
        this._collectionType = c0eJ;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = abstractC02621Fy;
        this._valueInstantiator = c1hb;
        this._delegateDeserializer = jsonDeserializer2;
    }

    private final void A0h(C0eT c0eT, C0eK c0eK, Collection collection) {
        if (!c0eK.A0O(EnumC01810wR.A02)) {
            throw c0eK.A0B(this._collectionType._class);
        }
        collection.add(StdDeserializer.A08(c0eT, c0eK, this._valueDeserializer, this._valueTypeDeserializer, c0eT.A0Z()));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0f, reason: merged with bridge method [inline-methods] */
    public Collection A0O(C0eT c0eT, C0eK c0eK) {
        Object A03;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0eT.A0Z() == C0va.VALUE_STRING) {
                String A0d = c0eT.A0d();
                if (A0d.length() == 0) {
                    A03 = this._valueInstantiator.A03(A0d);
                }
            }
            return A0Q(c0eT, c0eK, (Collection) this._valueInstantiator.A01());
        }
        A03 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
        return (Collection) A03;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0g, reason: merged with bridge method [inline-methods] */
    public final Collection A0Q(C0eT c0eT, C0eK c0eK, Collection collection) {
        if (this instanceof ArrayBlockingQueueDeserializer) {
            if (c0eT.A0F()) {
                ArrayList A0v = AnonymousClass000.A0v();
                JsonDeserializer jsonDeserializer = this._valueDeserializer;
                AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
                while (true) {
                    C0va A0a = c0eT.A0a();
                    if (A0a == C0va.END_ARRAY) {
                        break;
                    }
                    A0v.add(StdDeserializer.A08(c0eT, c0eK, jsonDeserializer, abstractC02621Fy, A0a));
                }
                if (collection == null) {
                    return new ArrayBlockingQueue(A0v.size(), false, A0v);
                }
                collection.addAll(A0v);
                return collection;
            }
            collection = new ArrayBlockingQueue(1);
        } else if (c0eT.A0F()) {
            JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
            AbstractC02621Fy abstractC02621Fy2 = this._valueTypeDeserializer;
            while (true) {
                C0va A0a2 = c0eT.A0a();
                if (A0a2 == C0va.END_ARRAY) {
                    break;
                }
                collection.add(StdDeserializer.A08(c0eT, c0eK, jsonDeserializer2, abstractC02621Fy2, A0a2));
            }
            return collection;
        }
        A0h(c0eT, c0eK, collection);
        return collection;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    public final /* bridge */ /* synthetic */ JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer jsonDeserializer2;
        C0eJ c0eJ;
        C1HB c1hb = this._valueInstantiator;
        if (c1hb == null || !c1hb.A08()) {
            jsonDeserializer = null;
        } else {
            if (!(c1hb instanceof C1HX) || (c0eJ = ((C1HX) c1hb)._delegateType) == null) {
                StringBuilder A0o = AnonymousClass000.A0o("Invalid delegate-creator definition for ");
                A0o.append(this._collectionType);
                A0o.append(": value instantiator (");
                A0o.append(AnonymousClass000.A0i(this._valueInstantiator));
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0o));
            }
            jsonDeserializer = c0eK.A07(interfaceC01780wO, c0eJ);
        }
        JsonDeserializer jsonDeserializer3 = this._valueDeserializer;
        StdDeserializer.A0D(interfaceC01780wO, c0eK);
        if (jsonDeserializer3 == 0) {
            jsonDeserializer2 = c0eK.A07(interfaceC01780wO, this._collectionType.A09());
        } else {
            boolean z = jsonDeserializer3 instanceof InterfaceC01900wr;
            jsonDeserializer2 = jsonDeserializer3;
            if (z) {
                jsonDeserializer2 = ((InterfaceC01900wr) jsonDeserializer3).A1a(interfaceC01780wO, c0eK);
            }
        }
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        if (abstractC02621Fy != null) {
            abstractC02621Fy = abstractC02621Fy.A03(interfaceC01780wO);
        }
        boolean z2 = this instanceof ArrayBlockingQueueDeserializer;
        JsonDeserializer jsonDeserializer4 = this._delegateDeserializer;
        return z2 ? (jsonDeserializer == jsonDeserializer4 && jsonDeserializer2 == this._valueDeserializer && abstractC02621Fy == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, abstractC02621Fy) : (jsonDeserializer == jsonDeserializer4 && jsonDeserializer2 == this._valueDeserializer && abstractC02621Fy == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, abstractC02621Fy);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }
}
