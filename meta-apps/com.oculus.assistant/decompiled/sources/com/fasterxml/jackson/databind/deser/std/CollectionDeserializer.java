package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.C0S9;
import X.C0SA;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19B;
import X.C19J;
import X.C19e;
import X.C1AA;
import X.C1AR;
import X.C1Ak;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CollectionDeserializer extends ContainerDeserializerBase implements C19B {
    public static final long serialVersionUID = -2003828398549708958L;
    public final C1AR _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final C1Ak _valueInstantiator;
    public final C19J _valueTypeDeserializer;

    @Override // X.C19B
    public final /* bridge */ /* synthetic */ JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer jsonDeserializer;
        C1AR c1ar;
        C1Ak c1Ak = this._valueInstantiator;
        if (c1Ak == null || !c1Ak.A08()) {
            jsonDeserializer = null;
        } else {
            if (!(c1Ak instanceof C1AA) || (c1ar = ((C1AA) c1Ak)._delegateType) == null) {
                StringBuilder A0O = AnonymousClass000.A0O("Invalid delegate-creator definition for ");
                A0O.append(this._collectionType);
                A0O.append(": value instantiator (");
                A0O.append(AnonymousClass000.A0C(this._valueInstantiator));
                throw AnonymousClass000.A09(AnonymousClass000.A0G(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0O));
            }
            jsonDeserializer = c19e.A08(interfaceC138418r, c1ar);
        }
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        StdDeserializer.A01(interfaceC138418r, c19e);
        JsonDeserializer A08 = jsonDeserializer2 == null ? c19e.A08(interfaceC138418r, this._collectionType.A03()) : C0SA.A0C(interfaceC138418r, c19e, jsonDeserializer2);
        C19J c19j = this._valueTypeDeserializer;
        if (c19j != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        boolean z = this instanceof ArrayBlockingQueueDeserializer;
        JsonDeserializer jsonDeserializer3 = this._delegateDeserializer;
        return z ? (jsonDeserializer == jsonDeserializer3 && A08 == this._valueDeserializer && c19j == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, A08, jsonDeserializer, this._valueInstantiator, c19j) : (jsonDeserializer == jsonDeserializer3 && A08 == this._valueDeserializer && c19j == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, A08, jsonDeserializer, this._valueInstantiator, c19j);
    }

    public CollectionDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1Ak c1Ak, C19J c19j) {
        super(c1ar._class);
        this._collectionType = c1ar;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c19j;
        this._valueInstantiator = c1Ak;
        this._delegateDeserializer = jsonDeserializer2;
    }

    private final void A0g(C16n c16n, C19e c19e, Collection collection) {
        if (!c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
            throw c19e.A0C(this._collectionType._class);
        }
        collection.add(JsonDeserializer.A0D(c16n, c19e, this._valueDeserializer, this._valueTypeDeserializer, c16n.A0R()));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0e, reason: merged with bridge method [inline-methods] */
    public Collection A0P(C16n c16n, C19e c19e) {
        Object A03;
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c16n.A0R() == C16t.VALUE_STRING) {
                String A0a = c16n.A0a();
                if (A0a.length() == 0) {
                    A03 = this._valueInstantiator.A03(A0a);
                }
            }
            return A0f(c16n, c19e, (Collection) this._valueInstantiator.A01());
        }
        A03 = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
        return (Collection) A03;
    }

    public final Collection A0f(C16n c16n, C19e c19e, Collection collection) {
        if (this instanceof ArrayBlockingQueueDeserializer) {
            if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
                ArrayList A0R = AnonymousClass000.A0R();
                JsonDeserializer jsonDeserializer = this._valueDeserializer;
                C19J c19j = this._valueTypeDeserializer;
                while (true) {
                    C16t A0S = c16n.A0S();
                    if (A0S == C16t.END_ARRAY) {
                        break;
                    }
                    A0R.add(JsonDeserializer.A0D(c16n, c19e, jsonDeserializer, c19j, A0S));
                }
                if (collection == null) {
                    return new ArrayBlockingQueue(A0R.size(), false, A0R);
                }
                collection.addAll(A0R);
                return collection;
            }
            collection = new ArrayBlockingQueue(1);
        } else if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
            JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
            C19J c19j2 = this._valueTypeDeserializer;
            while (true) {
                C16t A0S2 = c16n.A0S();
                if (A0S2 == C16t.END_ARRAY) {
                    break;
                }
                collection.add(JsonDeserializer.A0D(c16n, c19e, jsonDeserializer2, c19j2, A0S2));
            }
            return collection;
        }
        A0g(c16n, c19e, collection);
        return collection;
    }
}
