package kotlin;

import com.facebook.common.json.ArrayListDeserializer;
import com.facebook.common.json.LinkedHashMapDeserializer;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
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
import com.fasterxml.jackson.datatype.guava.deser.MultimapDeserializer;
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
import com.google.common.collect.ImmutableListMultimap;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableMultimap;
import com.google.common.collect.ImmutableMultiset;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSetMultimap;
import com.google.common.collect.ImmutableSortedMap;
import com.google.common.collect.ImmutableSortedSet;
import com.google.common.collect.LinkedHashMultiset;
import com.google.common.collect.LinkedListMultimap;
import com.google.common.collect.TreeMultiset;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.TimeZone;
import javax.annotation.Nullable;

/* renamed from: X.1sZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sZ extends C0q5 {
    public static C1sZ A00;
    public boolean mHumanReadableFormatEnabled;
    public final C1s0 mJsonLogger;

    public C1sZ(@Nullable C1s0 c1s0, @Nullable C0qT c0qT) {
        super(c0qT);
        this.mJsonLogger = c1s0;
        new C1sb();
        C0q6 c0q6 = new C0q6(this, this);
        C0px c0px = new C0px() { // from class: X.1ug
            /* JADX WARN: Incorrect types in method signature: (LX/1uX;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0px, kotlin.C1BK
            public final JsonDeserializer A2c(C07p c07p, JsonDeserializer jsonDeserializer, C1Ai c1Ai, C05210pj c05210pj, C1sX c1sX, C1uX c1uX) throws C0qC {
                Method A0l;
                Class<?> cls = c1uX._class;
                if (ImmutableMultimap.class.isAssignableFrom(cls)) {
                    ImmutableListMultimap.class.isAssignableFrom(cls);
                    ImmutableSetMultimap.class.isAssignableFrom(cls);
                }
                if (!C15B.class.isAssignableFrom(cls)) {
                    C0CG.class.isAssignableFrom(cls);
                    return null;
                }
                Class<?> cls2 = c1uX._class;
                Method method = null;
                if (cls2 != LinkedListMultimap.class && cls2 != InterfaceC05070op.class && cls2 != C15B.class) {
                    List<String> list = MultimapDeserializer.A05;
                    Iterator<String> it = list.iterator();
                    while (true) {
                        if (it.hasNext()) {
                            try {
                                A0l = AnonymousClass001.A0l(C15B.class, cls2, AnonymousClass001.A0d(it));
                            } catch (NoSuchMethodException unused) {
                            }
                            if (A0l != null) {
                                break;
                            }
                        } else {
                            Iterator<String> it2 = list.iterator();
                            while (it2.hasNext()) {
                                try {
                                    A0l = AnonymousClass001.A0l(C15B.class, cls2, AnonymousClass001.A0d(it2));
                                } catch (NoSuchMethodException unused2) {
                                }
                                if (A0l != null) {
                                }
                            }
                        }
                    }
                    method = A0l;
                }
                return new MultimapDeserializer(jsonDeserializer, c1Ai, c1sX, c1uX, method);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0px, kotlin.C1BK
            public final JsonDeserializer A2Z(C07p c07p, C0qE c0qE, C05210pj c05210pj) throws C0qC {
                if (Optional.class.isAssignableFrom(c0qE._class)) {
                    return new GuavaOptionalDeserializer(c0qE);
                }
                return null;
            }

            /* JADX WARN: Incorrect types in method signature: (LX/1ud;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0px, kotlin.C1BK
            public final JsonDeserializer A2a(C07p c07p, JsonDeserializer jsonDeserializer, C05210pj c05210pj, C1sX c1sX, C1ud c1ud) throws C0qC {
                Class<?> cls = c1ud._class;
                if (!ImmutableCollection.class.isAssignableFrom(cls)) {
                    if (!C0vI.class.isAssignableFrom(cls)) {
                        return null;
                    }
                    if (LinkedHashMultiset.class.isAssignableFrom(cls)) {
                        return new LinkedHashMultisetDeserializer(jsonDeserializer, c1sX, c1ud);
                    }
                    if (HashMultiset.class.isAssignableFrom(cls)) {
                        return new HashMultisetDeserializer(jsonDeserializer, c1sX, c1ud);
                    }
                    EnumMultiset.class.isAssignableFrom(cls);
                    return TreeMultiset.class.isAssignableFrom(cls) ? new TreeMultisetDeserializer(jsonDeserializer, c1sX, c1ud) : new HashMultisetDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                if (ImmutableList.class.isAssignableFrom(cls)) {
                    return new ImmutableListDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                if (ImmutableMultiset.class.isAssignableFrom(cls)) {
                    return new ImmutableMultisetDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                if (!ImmutableSet.class.isAssignableFrom(cls)) {
                    return new ImmutableListDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                if (!ImmutableSortedSet.class.isAssignableFrom(cls)) {
                    return new ImmutableSetDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                if (Comparable.class.isAssignableFrom(c1ud._elementType._class)) {
                    return new ImmutableSortedSetDeserializer(jsonDeserializer, c1sX, c1ud);
                }
                throw AnonymousClass001.A0M(C03K.A0C("Can not handle ImmutableSortedSet with elements that are not Comparable<?> (", cls.getName(), ")"));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/1uV;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
            @Override // kotlin.C0px, kotlin.C1BK
            public final JsonDeserializer A2b(C07p c07p, JsonDeserializer jsonDeserializer, C1Ai c1Ai, C05210pj c05210pj, C1sX c1sX, C1uV c1uV) throws C0qC {
                Class<?> cls = c1uV._class;
                if (ImmutableMap.class.isAssignableFrom(cls)) {
                    return ImmutableSortedMap.class.isAssignableFrom(cls) ? new ImmutableSortedMapDeserializer(jsonDeserializer, c1Ai, c1sX, c1uV) : ImmutableBiMap.class.isAssignableFrom(cls) ? new ImmutableBiMapDeserializer(jsonDeserializer, c1Ai, c1sX, c1uV) : new ImmutableMapDeserializer(jsonDeserializer, c1Ai, c1sX, c1uV);
                }
                if (!C1F9.class.isAssignableFrom(cls)) {
                    return null;
                }
                EnumBiMap.class.isAssignableFrom(cls);
                EnumHashBiMap.class.isAssignableFrom(cls);
                HashBiMap.class.isAssignableFrom(cls);
                return null;
            }
        };
        C0q5 c0q5 = c0q6.A01;
        C0py c0py = (C0py) c0q5._deserializationContext._factory;
        C1B5 A01 = c0py._factoryConfig.A01(c0px);
        if (c0py._factoryConfig != A01) {
            Class<?> cls = c0py.getClass();
            if (cls != C0HY.class) {
                throw AnonymousClass001.A0N(C03K.A0C("Subtype of BeanDeserializerFactory (", cls.getName(), ") has not properly overridden method 'withAdditionalDeserializers': can not instantiate subtype with additional deserializer definitions"));
            }
            c0py = new C0HY(A01);
        }
        c0q5._deserializationContext = new C07j((C07j) c0q5._deserializationContext, c0py);
        C1tb c1tb = new C1tb() { // from class: X.1tc
        };
        C1tJ c1tJ = (C1tJ) c0q5._serializerFactory;
        C1B7 c1b7 = c1tJ._factoryConfig;
        c0q5._serializerFactory = c1tJ.A07(new C1B7(c1b7._modifiers, (C1ta[]) C2SJ.A01(c1tb, c1b7._additionalSerializers), c1b7._additionalKeySerializers));
        C1sg c1sg = new C1sg() { // from class: X.1sd
        };
        C08461ua c08461ua = c0q5._typeFactory;
        C1sg[] c1sgArr = c08461ua._modifiers;
        c0q5.A0A(new C08461ua(c08461ua._parser, c1sgArr == null ? new C1sg[]{c1sg} : (C1sg[]) C2SJ.A01(c1sg, c1sgArr)));
        C1sf c1sf = new C1sf() { // from class: X.1se
        };
        C1tJ c1tJ2 = (C1tJ) c0q5._serializerFactory;
        C1B7 c1b72 = c1tJ2._factoryConfig;
        c0q5._serializerFactory = c1tJ2.A07(new C1B7((C1sf[]) C2SJ.A01(c1sf, c1b72._modifiers), c1b72._additionalSerializers, c1b72._additionalKeySerializers));
        C19c c19c = C19c.ALL;
        AnonymousClass192 anonymousClass192 = AnonymousClass192.NONE;
        C07p c07p = this._deserializationConfig;
        C1B3 c1b3 = c07p._base;
        C1B3 A002 = c1b3.A00(anonymousClass192, c19c);
        C07p c07p2 = c1b3 == A002 ? c07p : new C07p(c07p, A002);
        this._deserializationConfig = c07p2;
        C07p c07p3 = c07p2;
        C07o c07o = this._serializationConfig;
        C1B3 c1b32 = c07o._base;
        C1B3 A003 = c1b32.A00(anonymousClass192, c19c);
        C07o c07o2 = c1b32 == A003 ? c07o : new C07o(c07o, A003);
        this._serializationConfig = c07o2;
        C07o c07o3 = c07o2;
        C0qF c0qF = C0qF.FAIL_ON_UNKNOWN_PROPERTIES;
        int i = c07p2._deserFeatures;
        int mask = (c0qF.getMask() ^ (-1)) & i;
        this._deserializationConfig = mask != i ? new C07p(c07p3, c07p2._mapperFeatures, mask) : c07p2;
        C19G c19g = C19G.NON_NULL;
        this._serializationConfig = c07o2._serializationInclusion != c19g ? new C07o(c19g, c07o3) : c07o2;
        this.mHumanReadableFormatEnabled = false;
    }

    static {
        C05200pi c05200pi = new C05200pi() { // from class: X.1sa
            @Override // kotlin.C05200pi
            public final C05210pj A03(C07p c07p, C0qE c0qE, InterfaceC07301By interfaceC07301By) {
                C05210pj A002 = C05200pi.A00(c0qE);
                if (A002 != null) {
                    return A002;
                }
                JsonDeserialize jsonDeserialize = (JsonDeserialize) c0qE._class.getAnnotation(JsonDeserialize.class);
                return (jsonDeserialize == null || jsonDeserialize.using() == null) ? super.A03(c07p, c0qE, interfaceC07301By) : C05200pi.A01(c0qE, c07p, interfaceC07301By);
            }

            @Override // kotlin.C05200pi
            public final C05210pj A04(C0qE c0qE, C07o c07o, InterfaceC07301By interfaceC07301By) {
                C05210pj A002 = C05200pi.A00(c0qE);
                if (A002 != null) {
                    return A002;
                }
                JsonSerialize jsonSerialize = (JsonSerialize) c0qE._class.getAnnotation(JsonSerialize.class);
                return (jsonSerialize == null || jsonSerialize.using() == null) ? super.A04(c0qE, c07o, interfaceC07301By) : C05200pi.A01(c0qE, c07o, interfaceC07301By);
            }
        };
        C1B3 c1b3 = new C1B3(C19e.A01, C0q5.A02, c05200pi, C0q5.A03, null, C08461ua.A02, C1tR.A05, Locale.getDefault(), TimeZone.getTimeZone(TimezoneIDEnum.GMT));
        try {
            Field declaredField = C0q5.class.getDeclaredField("DEFAULT_INTROSPECTOR");
            declaredField.setAccessible(true);
            declaredField.set(null, c05200pi);
            Field declaredField2 = C0q5.class.getDeclaredField("DEFAULT_BASE");
            declaredField2.setAccessible(true);
            declaredField2.set(null, c1b3);
        } catch (IllegalAccessException | NoSuchFieldException unused) {
        }
    }

    @Override // kotlin.C0q5
    public final C1tL A07(C07o c07o) {
        return new C1rx(this.mJsonLogger, c07o, this._serializerProvider, this._serializerFactory, this.mHumanReadableFormatEnabled);
    }

    @Override // kotlin.C0q5
    public final JsonDeserializer<Object> A05(C0qG c0qG, C0qE c0qE) throws C0qC {
        return A0B(c0qG, c0qE);
    }

    @Override // kotlin.C0q5
    public final Object A08(C0qP c0qP, C0qE c0qE) throws IOException, C0qQ, C0qC {
        if (c0qP.A0W() == null) {
            c0qP.A0k(this);
        }
        return super.A08(c0qP, c0qE);
    }

    public final <T> JsonDeserializer<T> A0B(C0qG c0qG, C0qE c0qE) throws C0qC {
        Class<?> cls;
        JsonDeserializer<T> A002;
        if (!c0qE.A04() && (A002 = C1sh.A00(c0qE._class)) != null) {
            return A002;
        }
        Class<?> cls2 = c0qE._class;
        if (cls2 == List.class || cls2 == ArrayList.class) {
            return new ArrayListDeserializer(c0qE);
        }
        if (cls2 == ImmutableList.class) {
            return new com.facebook.common.json.ImmutableListDeserializer(c0qE);
        }
        C0qE A0C = c0qE.A0C(0);
        if (A0C != null && ((cls = A0C._class) == String.class || Enum.class.isAssignableFrom(cls))) {
            if (cls2 == Map.class || cls2 == HashMap.class || cls2 == LinkedHashMap.class) {
                return new LinkedHashMapDeserializer(c0qE);
            }
            if (cls2 == ImmutableMap.class) {
                return new com.facebook.common.json.ImmutableMapDeserializer(c0qE);
            }
        }
        JsonDeserializer<T> jsonDeserializer = (JsonDeserializer<T>) super.A05(c0qG, c0qE);
        if (this.mJsonLogger == null) {
            return jsonDeserializer;
        }
        c0qE.toString();
        return jsonDeserializer;
    }

    public final <T> JsonDeserializer<T> A0C(C0qG c0qG, Class<T> cls) throws C0qC {
        JsonDeserializer<T> A002 = C1sh.A00(cls);
        if (A002 == null) {
            A002 = (JsonDeserializer<T>) super.A05(c0qG, C08461ua.A04(this._typeFactory, cls));
            if (this.mJsonLogger != null) {
                cls.toString();
            }
        }
        return A002;
    }
}
