package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AnonymousClass001;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1BO;
import kotlin.C1sX;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes.dex */
public class CollectionDeserializer extends ContainerDeserializerBase<Collection<Object>> implements C1BE {
    public static final long serialVersionUID = -2003828398549708958L;
    public final C0qE _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C1BO _valueInstantiator;
    public final C1sX _valueTypeDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/1sX;LX/1BO;)V */
    public CollectionDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer, C1BO c1bo, C1sX c1sX) {
        this(c0qE, jsonDeserializer, null, c1bo, c1sX);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1BE
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final CollectionDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer<?> jsonDeserializer;
        JsonDeserializer jsonDeserializer2;
        C1BO c1bo = this._valueInstantiator;
        if (c1bo == null || !c1bo.A0L()) {
            jsonDeserializer = null;
        } else {
            C0qE A01 = c1bo.A01(c0qG._config);
            if (A01 == null) {
                StringBuilder A0j = AnonymousClass001.A0j("Invalid delegate-creator definition for ");
                A0j.append(this._collectionType);
                A0j.append(": value instantiator (");
                A0j.append(AnonymousClass001.A0U(this._valueInstantiator));
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", A0j));
            }
            jsonDeserializer = StdDeserializer.A0C(interfaceC07081Ab, c0qG, A01);
        }
        JsonDeserializer<Object> jsonDeserializer3 = this._valueDeserializer;
        StdDeserializer.A0D(interfaceC07081Ab, c0qG);
        if (jsonDeserializer3 == 0) {
            jsonDeserializer2 = c0qG.A08(interfaceC07081Ab, this._collectionType.A0A());
        } else {
            boolean z = jsonDeserializer3 instanceof C1BE;
            jsonDeserializer2 = jsonDeserializer3;
            if (z) {
                jsonDeserializer2 = ((C1BE) jsonDeserializer3).A2A(interfaceC07081Ab, c0qG);
            }
        }
        C1sX c1sX = this._valueTypeDeserializer;
        if (c1sX != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        return A0j(jsonDeserializer, jsonDeserializer2, c1sX);
    }

    public CollectionDeserializer A0j(JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C1sX c1sX) {
        return (jsonDeserializer == this._delegateDeserializer && jsonDeserializer2 == this._valueDeserializer && c1sX == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, jsonDeserializer2, jsonDeserializer, this._valueInstantiator, c1sX);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0k, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Object A0A;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0qP.A0T() == C19p.VALUE_STRING) {
                String A0e = c0qP.A0e();
                if (A0e.length() == 0) {
                    A0A = this._valueInstantiator.A0A(c0qG, A0e);
                }
            }
            return A0R(c0qP, c0qG, (Collection) this._valueInstantiator.A05(c0qG));
        }
        A0A = JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        return (Collection) A0A;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0qP;LX/0qG;Ljava/util/Collection<Ljava/lang/Object;>;)Ljava/util/Collection<Ljava/lang/Object;>; */
    public final void A0m(C0qP c0qP, C0qG c0qG, Collection collection) throws IOException, C19n {
        if (!c0qG.A0P(C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
            throw c0qG.A0C(this._collectionType._class);
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        collection.add(c0qP.A0T() == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0i() {
        return this._valueDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0l, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A0R(C0qP c0qP, C0qG c0qG, Collection<Object> collection) throws IOException, C19n {
        if (c0qP.A0m()) {
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            C1sX c1sX = this._valueTypeDeserializer;
            while (true) {
                C19p A0U = c0qP.A0U();
                if (A0U == C19p.END_ARRAY) {
                    break;
                }
                collection.add(A0U == C19p.VALUE_NULL ? null : c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX));
            }
        } else {
            A0m(c0qP, c0qG, collection);
        }
        return collection;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/1sX;LX/1BO;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public CollectionDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1BO c1bo, C1sX c1sX) {
        super(c0qE._class);
        this._collectionType = c0qE;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c1sX;
        this._valueInstantiator = c1bo;
        this._delegateDeserializer = jsonDeserializer2;
    }
}
