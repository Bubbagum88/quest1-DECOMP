package kotlin;

import com.facebook.common.json.ArrayListDeserializer;
import com.facebook.common.json.LinkedHashMapDeserializer;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.datatype.guava.deser.GuavaOptionalDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.HashMultisetDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableBiMapDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableListDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableMultisetDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableSetDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedSetDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.LinkedHashMultisetDeserializer;
import com.fasterxml.jackson.datatype.guava.deser.TreeMultisetDeserializer;
import com.google.common.base.Optional;
import com.google.common.collect.EnumBiMap;
import com.google.common.collect.EnumHashBiMap;
import com.google.common.collect.EnumMultiset;
import com.google.common.collect.HashBiMap;
import com.google.common.collect.HashMultiset;
import com.google.common.collect.ImmutableBiMap;
import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableMultiset;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSortedMap;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.TreeMultiset;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.TimeZone;
import javax.annotation.Nullable;

/* renamed from: X.1bu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06071bu extends C02380Tb {
    public static C06071bu A00;
    public boolean mHumanReadableFormatEnabled;
    public final C13m mJsonLogger;

    public C06071bu(@Nullable C13m c13m, @Nullable C02550Tz c02550Tz) {
        super(c02550Tz);
        this.mJsonLogger = c13m;
        C0TT c0tt = new C0TT() { // from class: X.0By
            /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/09C;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0TT, kotlin.C0Eo
            public final JsonDeserializer A2N(C09C c09c, AbstractC02450Tk abstractC02450Tk, C0TF c0tf) throws C02440Ti {
                if (Optional.class.isAssignableFrom(abstractC02450Tk._class)) {
                    return new GuavaOptionalDeserializer(abstractC02450Tk);
                }
                return null;
            }

            /* JADX WARN: Incorrect types in method signature: (LX/048;LX/09C;Lcom/fasterxml/jackson/databind/BeanDescription;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0TT, kotlin.C0Eo
            public final JsonDeserializer A2O(C09C c09c, JsonDeserializer jsonDeserializer, C0TF c0tf, C0DG c0dg, AnonymousClass048 anonymousClass048) throws C02440Ti {
                Class<?> cls = anonymousClass048._class;
                if (!ImmutableCollection.class.isAssignableFrom(cls)) {
                    if (!InterfaceC04330jC.class.isAssignableFrom(cls)) {
                        return null;
                    }
                    if (LinkedHashMultiset.class.isAssignableFrom(cls)) {
                        return new LinkedHashMultisetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                    }
                    if (HashMultiset.class.isAssignableFrom(cls)) {
                        return new HashMultisetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                    }
                    EnumMultiset.class.isAssignableFrom(cls);
                    return TreeMultiset.class.isAssignableFrom(cls) ? new TreeMultisetDeserializer(jsonDeserializer, c0dg, anonymousClass048) : new HashMultisetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                if (ImmutableList.class.isAssignableFrom(cls)) {
                    return new ImmutableListDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                if (ImmutableMultiset.class.isAssignableFrom(cls)) {
                    return new ImmutableMultisetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                if (!ImmutableSet.class.isAssignableFrom(cls)) {
                    return new ImmutableListDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                if (!ImmutableSortedSet.class.isAssignableFrom(cls)) {
                    return new ImmutableSetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                if (Comparable.class.isAssignableFrom(anonymousClass048._elementType._class)) {
                    return new ImmutableSortedSetDeserializer(jsonDeserializer, c0dg, anonymousClass048);
                }
                throw AnonymousClass000.A0G(AnonymousClass008.A0C("Can not handle ImmutableSortedSet with elements that are not Comparable<?> (", cls.getName(), ")"));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/047;LX/09C;Lcom/fasterxml/jackson/databind/BeanDescription;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0TT, kotlin.C0Eo
            public final JsonDeserializer A2P(C09C c09c, JsonDeserializer jsonDeserializer, C07R c07r, C0TF c0tf, C0DG c0dg, AnonymousClass047 anonymousClass047) throws C02440Ti {
                Class<?> cls = anonymousClass047._class;
                if (ImmutableMap.class.isAssignableFrom(cls)) {
                    return ImmutableSortedMap.class.isAssignableFrom(cls) ? new ImmutableSortedMapDeserializer(jsonDeserializer, c07r, c0dg, anonymousClass047) : ImmutableBiMap.class.isAssignableFrom(cls) ? new ImmutableBiMapDeserializer(jsonDeserializer, c07r, c0dg, anonymousClass047) : new ImmutableMapDeserializer(jsonDeserializer, c07r, c0dg, anonymousClass047);
                }
                if (!C0kA.class.isAssignableFrom(cls)) {
                    return null;
                }
                EnumBiMap.class.isAssignableFrom(cls);
                EnumHashBiMap.class.isAssignableFrom(cls);
                HashBiMap.class.isAssignableFrom(cls);
                return null;
            }

            /* JADX WARN: Code restructure failed: missing block: B:25:0x005d, code lost:
            
                r9 = r0;
             */
            /* JADX WARN: Incorrect types in method signature: (LX/07f;LX/09C;Lcom/fasterxml/jackson/databind/BeanDescription;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0TT, kotlin.C0Eo
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final com.fasterxml.jackson.databind.JsonDeserializer A2Q(kotlin.C09C r11, com.fasterxml.jackson.databind.JsonDeserializer r12, kotlin.C07R r13, kotlin.C0TF r14, kotlin.C0DG r15, kotlin.C004007f r16) throws kotlin.C02440Ti {
                /*
                    r10 = this;
                    r8 = r16
                    java.lang.Class<?> r1 = r8._class
                    java.lang.Class<com.google.common.collect.ImmutableMultimap> r0 = com.google.common.collect.ImmutableMultimap.class
                    boolean r0 = r0.isAssignableFrom(r1)
                    if (r0 == 0) goto L16
                    java.lang.Class<com.google.common.collect.ImmutableListMultimap> r0 = com.google.common.collect.ImmutableListMultimap.class
                    r0.isAssignableFrom(r1)
                    java.lang.Class<com.google.common.collect.ImmutableSetMultimap> r0 = com.google.common.collect.ImmutableSetMultimap.class
                    r0.isAssignableFrom(r1)
                L16:
                    java.lang.Class<X.0jF> r7 = kotlin.InterfaceC04360jF.class
                    boolean r0 = r7.isAssignableFrom(r1)
                    if (r0 == 0) goto L67
                    java.lang.Class<?> r6 = r8._class
                    java.lang.Class<com.google.common.collect.LinkedListMultimap> r0 = com.google.common.collect.LinkedListMultimap.class
                    r9 = 0
                    if (r6 == r0) goto L5e
                    java.lang.Class<X.0Rj> r0 = kotlin.InterfaceC02130Rj.class
                    if (r6 == r0) goto L5e
                    if (r6 == r7) goto L5e
                    java.util.List<java.lang.String> r5 = com.fasterxml.jackson.datatype.guava.deser.MultimapDeserializer.A05
                    java.util.Iterator r2 = r5.iterator()
                L31:
                    boolean r0 = r2.hasNext()
                    r4 = 0
                    r3 = 1
                    if (r0 == 0) goto L44
                    java.lang.String r1 = kotlin.AnonymousClass000.A0T(r2)
                    java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.NoSuchMethodException -> L31
                    java.lang.reflect.Method r0 = kotlin.AnonymousClass000.A0b(r6, r7, r1, r0, r4)     // Catch: java.lang.NoSuchMethodException -> L31
                    goto L5b
                L44:
                    java.util.Iterator r2 = r5.iterator()
                L48:
                    boolean r0 = r2.hasNext()
                    if (r0 == 0) goto L5e
                    java.lang.String r1 = kotlin.AnonymousClass000.A0T(r2)
                    java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.NoSuchMethodException -> L48
                    java.lang.reflect.Method r0 = kotlin.AnonymousClass000.A0b(r6, r7, r1, r0, r4)     // Catch: java.lang.NoSuchMethodException -> L48
                    if (r0 == 0) goto L48
                    goto L5d
                L5b:
                    if (r0 == 0) goto L31
                L5d:
                    r9 = r0
                L5e:
                    com.fasterxml.jackson.datatype.guava.deser.MultimapDeserializer r4 = new com.fasterxml.jackson.datatype.guava.deser.MultimapDeserializer
                    r5 = r12
                    r6 = r13
                    r7 = r15
                    r4.<init>(r5, r6, r7, r8, r9)
                    return r4
                L67:
                    java.lang.Class<X.0iv> r0 = kotlin.InterfaceC04190iv.class
                    r0.isAssignableFrom(r1)
                    r4 = 0
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0By.A2Q(X.09C, com.fasterxml.jackson.databind.JsonDeserializer, X.07R, X.0TF, X.0DG, X.07f):com.fasterxml.jackson.databind.JsonDeserializer");
            }
        };
        C0TU c0Ek = (C0TU) this._deserializationContext._factory;
        C00670Ce c00670Ce = c0Ek._factoryConfig;
        C00670Ce c00670Ce2 = new C00670Ce(c00670Ce._abstractTypeResolvers, c00670Ce._modifiers, (C0Eo[]) C00690Cg.A00(c0tt, c00670Ce._additionalDeserializers), c00670Ce._additionalKeyDeserializers, c00670Ce._valueInstantiators);
        if (c0Ek._factoryConfig != c00670Ce2) {
            Class<?> cls = c0Ek.getClass();
            if (cls != C0Ek.class) {
                throw AnonymousClass000.A0H(AnonymousClass008.A0C("Subtype of BeanDeserializerFactory (", cls.getName(), ") has not properly overridden method 'withAdditionalDeserializers': can not instantiate subtype with additional deserializer definitions"));
            }
            c0Ek = new C0Ek(c00670Ce2);
        }
        this._deserializationContext = new AnonymousClass095((AnonymousClass095) this._deserializationContext, c0Ek);
        C0T2 c0t2 = new C0T2() { // from class: X.0Bw
        };
        C0T3 c0t3 = (C0T3) this._serializerFactory;
        C0DF c0df = c0t3._factoryConfig;
        this._serializerFactory = c0t3.A00(new C0DF(c0df._modifiers, (C0U7[]) C00690Cg.A00(c0t2, c0df._additionalSerializers), c0df._additionalKeySerializers));
        AbstractC004509l abstractC004509l = new AbstractC004509l() { // from class: X.0Sk
        };
        C0CK c0ck = this._typeFactory;
        AbstractC004509l[] abstractC004509lArr = c0ck._modifiers;
        C0CK c0ck2 = new C0CK(c0ck._parser, abstractC004509lArr == null ? new AbstractC004509l[]{abstractC004509l} : (AbstractC004509l[]) C00690Cg.A00(abstractC004509l, abstractC004509lArr));
        this._typeFactory = c0ck2;
        C09C c09c = this._deserializationConfig;
        C0Ca c0Ca = c09c._base;
        C0Ca c0CaA01 = c0Ca.A01(c0ck2);
        this._deserializationConfig = c0Ca == c0CaA01 ? c09c : new C09C(c09c, c0CaA01);
        C09B c09b = this._serializationConfig;
        C0Ca c0Ca2 = c09b._base;
        C0Ca c0CaA012 = c0Ca2.A01(c0ck2);
        this._serializationConfig = c0Ca2 == c0CaA012 ? c09b : new C09B(c09b, c0CaA012);
        C0E5 c0e5 = new C0E5() { // from class: X.0Sh
        };
        C0T3 c0t32 = (C0T3) this._serializerFactory;
        C0DF c0df2 = c0t32._factoryConfig;
        this._serializerFactory = c0t32.A00(new C0DF((C0E5[]) C00690Cg.A00(c0e5, c0df2._modifiers), c0df2._additionalSerializers, c0df2._additionalKeySerializers));
        EnumC04270j6 enumC04270j6 = EnumC04270j6.ALL;
        C0H4 c0h4 = C0H4.NONE;
        C09C c09c2 = this._deserializationConfig;
        C0Ca c0Ca3 = c09c2._base;
        C0Ca c0CaA00 = c0Ca3.A00(c0h4, enumC04270j6);
        C09C c09c3 = c0Ca3 == c0CaA00 ? c09c2 : new C09C(c09c2, c0CaA00);
        this._deserializationConfig = c09c3;
        C09C c09c4 = c09c3;
        C09B c09b2 = this._serializationConfig;
        C0Ca c0Ca4 = c09b2._base;
        C0Ca c0CaA002 = c0Ca4.A00(c0h4, enumC04270j6);
        C09B c09b3 = c0Ca4 == c0CaA002 ? c09b2 : new C09B(c09b2, c0CaA002);
        this._serializationConfig = c09b3;
        C09B c09b4 = c09b3;
        EnumC02460Tl enumC02460Tl = EnumC02460Tl.FAIL_ON_UNKNOWN_PROPERTIES;
        int i = c09c3._deserFeatures;
        int mask = (enumC02460Tl.getMask() ^ (-1)) & i;
        this._deserializationConfig = mask != i ? new C09C(c09c4, c09c3._mapperFeatures, mask) : c09c3;
        EnumC03360b0 enumC03360b0 = EnumC03360b0.NON_NULL;
        this._serializationConfig = c09b3._serializationInclusion != enumC03360b0 ? new C09B(enumC03360b0, c09b4) : c09b3;
        this.mHumanReadableFormatEnabled = false;
    }

    static {
        C0TE c0te = new C0TE() { // from class: X.1eE
            @Override // kotlin.C0TE
            public final C0TF A01(C09C c09c, AbstractC02450Tk abstractC02450Tk, InterfaceC03050Yk interfaceC03050Yk) {
                C0TF c0tfA00 = C0TE.A00(abstractC02450Tk);
                if (c0tfA00 != null) {
                    return c0tfA00;
                }
                JsonDeserialize jsonDeserialize = (JsonDeserialize) abstractC02450Tk._class.getAnnotation(JsonDeserialize.class);
                if (jsonDeserialize == null || jsonDeserialize.using() == null) {
                    return super.A01(c09c, abstractC02450Tk, interfaceC03050Yk);
                }
                boolean zA06 = c09c.A06(EnumC02410Te.USE_ANNOTATIONS);
                AbstractC02480To abstractC02480ToA03 = c09c.A03();
                Class<?> cls = abstractC02450Tk._class;
                if (!zA06) {
                    abstractC02480ToA03 = null;
                }
                return new C0TF(abstractC02450Tk, c09c, C0TI.A01(abstractC02480ToA03, interfaceC03050Yk, cls), Collections.emptyList());
            }
        };
        C0Ca c0Ca = new C0Ca(C0jG.A01, C02380Tb.A02, c0te, C02380Tb.A03, null, C0CK.A02, C04680ko.A05, Locale.getDefault(), TimeZone.getTimeZone(TimezoneIDEnum.GMT));
        try {
            Field declaredField = C02380Tb.class.getDeclaredField("DEFAULT_INTROSPECTOR");
            declaredField.setAccessible(true);
            declaredField.set(null, c0te);
            Field declaredField2 = C02380Tb.class.getDeclaredField("DEFAULT_BASE");
            declaredField2.setAccessible(true);
            declaredField2.set(null, c0Ca);
        } catch (IllegalAccessException | NoSuchFieldException unused) {
        }
    }

    @Override // kotlin.C02380Tb
    public final JsonDeserializer<Object> A00(AbstractC02470Tm abstractC02470Tm, AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        return A01(abstractC02470Tm, abstractC02450Tk);
    }

    public final <T> JsonDeserializer<T> A01(AbstractC02470Tm abstractC02470Tm, AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        Class<?> cls;
        JsonDeserializer<T> jsonDeserializerA00;
        if (!abstractC02450Tk.A04() && (jsonDeserializerA00 = C1W9.A00(abstractC02450Tk._class)) != null) {
            return jsonDeserializerA00;
        }
        Class<?> cls2 = abstractC02450Tk._class;
        if (cls2 == List.class || cls2 == ArrayList.class) {
            return new ArrayListDeserializer(abstractC02450Tk);
        }
        if (cls2 == ImmutableList.class) {
            return new com.facebook.common.json.ImmutableListDeserializer(abstractC02450Tk);
        }
        AbstractC02450Tk abstractC02450TkA0B = abstractC02450Tk.A0B(0);
        if (abstractC02450TkA0B != null && ((cls = abstractC02450TkA0B._class) == String.class || Enum.class.isAssignableFrom(cls))) {
            if (cls2 == Map.class || cls2 == HashMap.class || cls2 == LinkedHashMap.class) {
                return new LinkedHashMapDeserializer(abstractC02450Tk);
            }
            if (cls2 == ImmutableMap.class) {
                return new com.facebook.common.json.ImmutableMapDeserializer(abstractC02450Tk);
            }
        }
        JsonDeserializer<T> jsonDeserializer = (JsonDeserializer<T>) super.A00(abstractC02470Tm, abstractC02450Tk);
        if (this.mJsonLogger == null) {
            return jsonDeserializer;
        }
        String string = abstractC02450Tk.toString();
        Object obj = jsonDeserializer;
        if (jsonDeserializer == null) {
            obj = "<unknown>";
        }
        C0LP.A0A(obj, "deserialize", string, "JACKSON_FALLBACK", "Using %s to %s %s");
        return jsonDeserializer;
    }

    /* JADX WARN: Type inference failed for: r5v1, types: [com.fasterxml.jackson.databind.JsonDeserializer<T>] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7 */
    /* JADX WARN: Type inference failed for: r5v8 */
    public final <T> JsonDeserializer<T> A02(AbstractC02470Tm abstractC02470Tm, Class<T> cls) throws C02440Ti {
        boolean z = (JsonDeserializer<T>) C1W9.A00(cls);
        ?? r5 = z;
        if (!z) {
            String str = (JsonDeserializer<T>) super.A00(abstractC02470Tm, this._typeFactory.A08(null, cls));
            r5 = str;
            if (this.mJsonLogger != null) {
                String string = cls.toString();
                String str2 = str;
                if (str == null) {
                    str2 = "<unknown>";
                }
                C0LP.A0A(str2, "deserialize", string, "JACKSON_FALLBACK", "Using %s to %s %s");
                r5 = str;
            }
        }
        return (JsonDeserializer<T>) r5;
    }
}
