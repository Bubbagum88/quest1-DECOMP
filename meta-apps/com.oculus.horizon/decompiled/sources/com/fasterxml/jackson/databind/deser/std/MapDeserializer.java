package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.HashSet;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C0OW;
import kotlin.C11532Vs;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VD;
import kotlin.C2VV;
import kotlin.C2Vn;
import kotlin.C2WC;
import kotlin.C2WR;
import kotlin.C2Ww;
import kotlin.C2Ya;
import kotlin.C2Yh;
import kotlin.C2Zm;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class MapDeserializer extends ContainerDeserializerBase<Map<Object, Object>> implements C2V9, C2Zm {
    public static final long serialVersionUID = -3378654289961736240L;
    public JsonDeserializer<Object> _delegateDeserializer;
    public final boolean _hasDefaultCreator;
    public HashSet<String> _ignorableProperties;
    public final C2Yh _keyDeserializer;
    public final C2WC _mapType;
    public C2VV _propertyBasedCreator;
    public boolean _standardStringKey;
    public final JsonDeserializer<Object> _valueDeserializer;
    public final C2WR _valueInstantiator;
    public final C2VD _valueTypeDeserializer;

    public static final boolean A0M(C2WC c2wc, C2Yh c2Yh) {
        C2WC c2wcA04;
        Class<?> cls;
        return c2Yh == null || (c2wcA04 = c2wc.A04()) == null || (((cls = c2wcA04._class) == String.class || cls == Object.class) && c2Yh.getClass().getAnnotation(JacksonStdImpl.class) != null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public MapDeserializer(MapDeserializer mapDeserializer, C2Yh c2Yh, JsonDeserializer<Object> jsonDeserializer, C2VD c2vd, HashSet<String> hashSet) {
        super(jsonDeserializer._valueClass);
        C2WC c2wc = jsonDeserializer._mapType;
        this._mapType = c2wc;
        this._keyDeserializer = c2Yh;
        this._valueDeserializer = mapDeserializer;
        this._valueTypeDeserializer = c2vd;
        this._valueInstantiator = jsonDeserializer._valueInstantiator;
        this._propertyBasedCreator = jsonDeserializer._propertyBasedCreator;
        this._delegateDeserializer = jsonDeserializer._delegateDeserializer;
        this._hasDefaultCreator = jsonDeserializer._hasDefaultCreator;
        this._ignorableProperties = hashSet;
        this._standardStringKey = A0M(c2wc, c2Yh);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Map<Object, Object> A0R(C0OW c0ow, C2V8 c2v8) throws Throwable {
        Map<Object, Object> map;
        Object objA03;
        C2VV c2vv = this._propertyBasedCreator;
        if (c2vv == null) {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                objA03 = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
            } else {
                if (!this._hasDefaultCreator) {
                    throw c2v8.A08(this._mapType._class, "No default constructor found");
                }
                EnumC05350hH enumC05350hHA0W = c0ow.A0W();
                if (enumC05350hHA0W == EnumC05350hH.START_OBJECT || enumC05350hHA0W == EnumC05350hH.FIELD_NAME || enumC05350hHA0W == EnumC05350hH.END_OBJECT) {
                    map = (Map) this._valueInstantiator.A01();
                    if (this._standardStringKey) {
                        A0L(c0ow, c2v8, this, map);
                        return map;
                    }
                } else {
                    if (enumC05350hHA0W != EnumC05350hH.VALUE_STRING) {
                        c2v8.A0D();
                        throw null;
                    }
                    objA03 = this._valueInstantiator.A03(c0ow.A0h());
                }
            }
            return (Map) objA03;
        }
        C2Ww c2WwA01 = c2vv.A01(c0ow, c2v8, null);
        EnumC05350hH enumC05350hHA02 = StdDeserializer.A02(c0ow);
        JsonDeserializer<Object> jsonDeserializer2 = this._valueDeserializer;
        C2VD c2vd = this._valueTypeDeserializer;
        while (enumC05350hHA02 == EnumC05350hH.FIELD_NAME) {
            try {
                String strA0Y = c0ow.A0Y();
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                HashSet<String> hashSet = this._ignorableProperties;
                if (hashSet == null || !hashSet.contains(strA0Y)) {
                    C2Vn c2VnA06 = StdDeserializer.A06(c2vv, strA0Y);
                    if (c2VnA06 == null) {
                        c2WwA01.A01 = new C2Ya(c2WwA01.A01, enumC05350hHA0e == EnumC05350hH.VALUE_NULL ? null : c2vd == null ? jsonDeserializer2.A0R(c0ow, c2v8) : jsonDeserializer2.A0O(c0ow, c2v8, c2vd), this._keyDeserializer.A00(c2v8, c0ow.A0Y()));
                    } else if (StdDeserializer.A0K(c0ow, c2v8, c2VnA06, c2WwA01)) {
                        c0ow.A0e();
                        map = (Map) c2vv.A02(c2v8, c2WwA01);
                    }
                } else {
                    c0ow.A0V();
                }
                enumC05350hHA02 = c0ow.A0e();
            } catch (Exception e) {
                e = e;
                Class<?> cls = this._mapType._class;
                while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                    e = e.getCause();
                }
                if (e instanceof Error) {
                    throw e;
                }
                if (!(e instanceof IOException) || (e instanceof C2Mu)) {
                    throw C2Mu.A00(cls, null, e);
                }
                throw e;
            }
        }
        return (Map) c2vv.A02(c2v8, c2WwA01);
        A0J(c0ow, c2v8, this, map);
        return map;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0044, code lost:
    
        r1 = r7._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x02c9, code lost:
    
        throw kotlin.AnonymousClass000.A0H(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0049, code lost:
    
        if (r1.length <= 0) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x004b, code lost:
    
        r1 = kotlin.C2Qq.A00(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0053, code lost:
    
        if (r1.hasNext() == false) goto L197;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0055, code lost:
    
        r1.next();
     */
    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:131:0x01f6  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x029b  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0128  */
    @Override // kotlin.C2V9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1w(kotlin.C2ZW r18, kotlin.C2V8 r19) throws java.lang.IllegalAccessException, kotlin.C2Mu, java.lang.SecurityException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 726
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.MapDeserializer.A1w(X.2ZW, X.2V8):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    @Override // kotlin.C2Zm
    public final void A7H(C2V8 c2v8) throws C2Mu {
        C2WC c2wc;
        C2WR c2wr = this._valueInstantiator;
        if (c2wr.A08()) {
            if (!(c2wr instanceof C11532Vs) || (c2wc = ((C11532Vs) c2wr)._delegateType) == null) {
                StringBuilder sbA0f = AnonymousClass000.A0f("Invalid delegate-creator definition for ");
                sbA0f.append(this._mapType);
                sbA0f.append(": value instantiator (");
                sbA0f.append(AnonymousClass000.A0Q(this._valueInstantiator));
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(") returned true for 'canCreateUsingDelegate()', but null for 'getDelegateType()'", sbA0f));
            }
            this._delegateDeserializer = c2v8.A04(null, c2wc);
        }
        C2WR c2wr2 = this._valueInstantiator;
        if (c2wr2.A06()) {
            this._propertyBasedCreator = C2VV.A00(c2v8, this._valueInstantiator, c2wr2.A09(c2v8._config));
        }
        this._standardStringKey = A0M(this._mapType, this._keyDeserializer);
    }

    public static final void A0J(C0OW c0ow, C2V8 c2v8, MapDeserializer mapDeserializer, Map map) throws IOException {
        EnumC05350hH enumC05350hHA02 = StdDeserializer.A02(c0ow);
        C2Yh c2Yh = mapDeserializer._keyDeserializer;
        JsonDeserializer<Object> jsonDeserializer = mapDeserializer._valueDeserializer;
        C2VD c2vd = mapDeserializer._valueTypeDeserializer;
        while (enumC05350hHA02 == EnumC05350hH.FIELD_NAME) {
            String strA0Y = c0ow.A0Y();
            Object objA00 = c2Yh.A00(c2v8, strA0Y);
            EnumC05350hH enumC05350hHA0e = c0ow.A0e();
            HashSet<String> hashSet = mapDeserializer._ignorableProperties;
            if (hashSet == null || !hashSet.contains(strA0Y)) {
                map.put(objA00, StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer, c2vd, enumC05350hHA0e));
            } else {
                c0ow.A0V();
            }
            enumC05350hHA02 = c0ow.A0e();
        }
    }

    public static final void A0L(C0OW c0ow, C2V8 c2v8, MapDeserializer mapDeserializer, Map map) throws IOException {
        EnumC05350hH enumC05350hHA02 = StdDeserializer.A02(c0ow);
        JsonDeserializer<Object> jsonDeserializer = mapDeserializer._valueDeserializer;
        C2VD c2vd = mapDeserializer._valueTypeDeserializer;
        while (enumC05350hHA02 == EnumC05350hH.FIELD_NAME) {
            String strA0Y = c0ow.A0Y();
            EnumC05350hH enumC05350hHA0e = c0ow.A0e();
            HashSet<String> hashSet = mapDeserializer._ignorableProperties;
            if (hashSet == null || !hashSet.contains(strA0Y)) {
                map.put(strA0Y, StdDeserializer.A0B(c0ow, c2v8, jsonDeserializer, c2vd, enumC05350hHA0e));
            } else {
                c0ow.A0V();
            }
            enumC05350hHA02 = c0ow.A0e();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2WR;LX/2Yh;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/2VD;)V */
    public MapDeserializer(C2WC c2wc, JsonDeserializer jsonDeserializer, C2Yh c2Yh, C2WR c2wr, C2VD c2vd) {
        super(Map.class);
        this._mapType = c2wc;
        this._keyDeserializer = c2Yh;
        this._valueDeserializer = jsonDeserializer;
        this._valueTypeDeserializer = c2vd;
        this._valueInstantiator = c2wr;
        this._hasDefaultCreator = c2wr.A07();
        this._delegateDeserializer = null;
        this._propertyBasedCreator = null;
        this._standardStringKey = A0M(c2wc, c2Yh);
    }
}
