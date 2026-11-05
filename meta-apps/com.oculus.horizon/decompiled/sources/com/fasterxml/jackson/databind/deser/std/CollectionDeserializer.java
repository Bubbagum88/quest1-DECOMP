package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.concurrent.ArrayBlockingQueue;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C11532Vs;
import kotlin.C2Mu;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VD;
import kotlin.C2WC;
import kotlin.C2WR;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class CollectionDeserializer extends ContainerDeserializerBase<Collection<Object>> implements C2V9 {
    public static final long serialVersionUID = -2003828398549708958L;
    public final C2WC _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C2WR _valueInstantiator;
    public final C2VD _valueTypeDeserializer;

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/2VD;LX/2WR;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public CollectionDeserializer(C2WC c2wc, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C2WR c2wr, C2VD c2vd) {
        super(c2wc._class);
        this._collectionType = c2wc;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c2vd;
        this._valueInstantiator = c2wr;
        this._delegateDeserializer = jsonDeserializer2;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0OW;LX/2V8;Ljava/util/Collection<Ljava/lang/Object;>;)Ljava/util/Collection<Ljava/lang/Object;>; */
    private final void A0i(C0OW c0ow, C2V8 c2v8, Collection collection) throws IOException {
        if (c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY)) {
            collection.add(StdDeserializer.A0B(c0ow, c2v8, this._valueDeserializer, this._valueTypeDeserializer, c0ow.A0W()));
        } else {
            c2v8.A0D();
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0g, reason: merged with bridge method [inline-methods] */
    public Collection<Object> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object objA03;
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer == null) {
            if (c0ow.A0W() == EnumC05350hH.VALUE_STRING) {
                String strA0h = c0ow.A0h();
                if (strA0h.length() == 0) {
                    objA03 = this._valueInstantiator.A03(strA0h);
                }
            }
            return A0h(c0ow, c2v8, (Collection) this._valueInstantiator.A01());
        }
        objA03 = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
        return (Collection) objA03;
    }

    public final Collection<Object> A0h(C0OW c0ow, C2V8 c2v8, Collection<Object> collection) throws IOException {
        if (!(this instanceof ArrayBlockingQueueDeserializer)) {
            if (c0ow.A0G()) {
                JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
                C2VD c2vd = this._valueTypeDeserializer;
                while (true) {
                    EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                    if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                        break;
                    }
                    collection.add(StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer, c2vd, enumC05350hHA0e));
                }
            }
            return collection;
        }
        if (c0ow.A0G()) {
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
            C2VD c2vd2 = this._valueTypeDeserializer;
            while (true) {
                EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
                if (enumC05350hHA0e2 == EnumC05350hH.END_ARRAY) {
                    break;
                }
                arrayListA0j.add(StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer2, c2vd2, enumC05350hHA0e2));
            }
            if (collection == null) {
                return new ArrayBlockingQueue(arrayListA0j.size(), false, arrayListA0j);
            }
            collection.addAll(arrayListA0j);
            return collection;
        }
        collection = new ArrayBlockingQueue<>(1);
        A0i(c0ow, c2v8, collection);
        return collection;
    }

    @Override // kotlin.C2V9
    public final /* bridge */ /* synthetic */ JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<Object> jsonDeserializerA04;
        C2WC c2wc;
        C2WR c2wr = this._valueInstantiator;
        if (c2wr == null || !c2wr.A08()) {
            jsonDeserializerA04 = null;
        } else {
            if (!(c2wr instanceof C11532Vs) || (c2wc = ((C11532Vs) c2wr)._delegateType) == null) {
                StringBuilder sbA0f = AnonymousClass000.A0f("Invalid delegate-creator definition for ");
                sbA0f.append(this._collectionType);
                sbA0f.append(": value instantiator (");
                sbA0f.append(AnonymousClass000.A0Q(this._valueInstantiator));
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", sbA0f));
            }
            jsonDeserializerA04 = c2v8.A04(c2zw, c2wc);
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        StdDeserializer.A0G(c2zw, c2v8);
        JsonDeserializer<Object> jsonDeserializerA042 = jsonDeserializer == null ? c2v8.A04(c2zw, this._collectionType.A03()) : C08540qd.A0N(c2zw, c2v8, jsonDeserializer);
        C2VD c2vdA03 = this._valueTypeDeserializer;
        if (c2vdA03 != null) {
            c2vdA03 = c2vdA03.A03(c2zw);
        }
        boolean z = this instanceof ArrayBlockingQueueDeserializer;
        JsonDeserializer<Object> jsonDeserializer2 = this._delegateDeserializer;
        return z ? (jsonDeserializerA04 == jsonDeserializer2 && jsonDeserializerA042 == this._valueDeserializer && c2vdA03 == this._valueTypeDeserializer) ? this : new ArrayBlockingQueueDeserializer(this._collectionType, jsonDeserializerA042, jsonDeserializerA04, this._valueInstantiator, c2vdA03) : (jsonDeserializerA04 == jsonDeserializer2 && jsonDeserializerA042 == this._valueDeserializer && c2vdA03 == this._valueTypeDeserializer) ? this : new CollectionDeserializer(this._collectionType, jsonDeserializerA042, jsonDeserializerA04, this._valueInstantiator, c2vdA03);
    }
}
