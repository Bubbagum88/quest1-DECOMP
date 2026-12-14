package com.facebook.common.json;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonNode;
import com.fasterxml.jackson.databind.deser.std.JacksonDeserializers;
import com.fasterxml.jackson.databind.deser.std.JsonNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers;
import com.fasterxml.jackson.databind.deser.std.StringDeserializer;
import com.fasterxml.jackson.databind.deser.std.UntypedObjectDeserializer;
import com.fasterxml.jackson.databind.util.TokenBuffer;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GlobalAutoGenDeserializerCache {
    public static final ConcurrentMap<Class<?>, JsonDeserializer> AUTO_GEN_DESERIALIZER_CACHE;
    public static final FbJsonDeserializer nullDeserializer;

    static {
        ConcurrentHashMap concurrentHashMap = new ConcurrentHashMap();
        AUTO_GEN_DESERIALIZER_CACHE = concurrentHashMap;
        nullDeserializer = new FbJsonDeserializer();
        concurrentHashMap.put(JsonNode.class, JsonNodeDeserializer.getDeserializer(JsonNode.class));
        ConcurrentMap<Class<?>, JsonDeserializer> concurrentMap = AUTO_GEN_DESERIALIZER_CACHE;
        concurrentMap.put(String.class, StringDeserializer.instance);
        concurrentMap.put(Integer.class, NumberDeserializers.find(Integer.class, Integer.class.getName()));
        concurrentMap.put(Long.class, NumberDeserializers.find(Long.class, Long.class.getName()));
        concurrentMap.put(Boolean.class, NumberDeserializers.find(Boolean.class, Boolean.class.getName()));
        concurrentMap.put(Float.class, NumberDeserializers.find(Float.class, Float.class.getName()));
        concurrentMap.put(Double.class, NumberDeserializers.find(Double.class, Double.class.getName()));
        concurrentMap.put(Uri.class, new UriDeserializer());
        concurrentMap.put(TokenBuffer.class, JacksonDeserializers.TokenBufferDeserializer.instance);
        concurrentMap.put(Object.class, UntypedObjectDeserializer.instance);
    }

    @Nullable
    public static JsonDeserializer findByNamingConvention(String str) {
        try {
            return (JsonDeserializer) Class.forName(str).newInstance();
        } catch (ClassNotFoundException | ExceptionInInitializerError | IllegalAccessException | InstantiationException | NoClassDefFoundError unused) {
            return null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0027  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static <T> com.fasterxml.jackson.databind.JsonDeserializer<T> getAutoGenDeserializerFromCache(java.lang.Class<T> r6) {
        /*
            java.util.concurrent.ConcurrentMap<java.lang.Class<?>, com.fasterxml.jackson.databind.JsonDeserializer> r4 = com.facebook.common.json.GlobalAutoGenDeserializerCache.AUTO_GEN_DESERIALIZER_CACHE
            java.lang.Object r0 = r4.get(r6)
            com.fasterxml.jackson.databind.JsonDeserializer r0 = (com.fasterxml.jackson.databind.JsonDeserializer) r0
            com.facebook.common.json.FbJsonDeserializer r3 = com.facebook.common.json.GlobalAutoGenDeserializerCache.nullDeserializer
            if (r0 != r3) goto Le
            r0 = 0
            return r0
        Le:
            if (r0 == 0) goto L11
            return r0
        L11:
            java.lang.Class<com.facebook.graphql.modelutil.TypeModel> r0 = com.facebook.graphql.modelutil.TypeModel.class
            boolean r0 = r0.isAssignableFrom(r6)
            if (r0 == 0) goto L4f
            com.facebook.common.json.TypeModelBase64Deserializer r5 = new com.facebook.common.json.TypeModelBase64Deserializer
            r5.<init>()
        L1e:
            if (r5 == 0) goto L2c
            r1 = r5
            com.facebook.common.json.FbJsonDeserializer r1 = (com.facebook.common.json.FbJsonDeserializer) r1
            r1.mClass = r6
        L25:
            if (r5 == 0) goto L28
            r3 = r5
        L28:
            r4.putIfAbsent(r6, r3)
            return r5
        L2c:
            java.lang.String r2 = r6.getName()
            r1 = 36
            r0 = 95
            java.lang.String r1 = r2.replace(r1, r0)
            java.lang.String r0 = "Deserializer"
            java.lang.String r0 = r1.concat(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r5 = findByNamingConvention(r0)
            if (r5 != 0) goto L25
            java.lang.String r0 = "$Deserializer"
            java.lang.String r0 = r2.concat(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r5 = findByNamingConvention(r0)
            goto L25
        L4f:
            java.lang.Class<com.facebook.graphql.modelutil.GraphQLModel> r0 = com.facebook.graphql.modelutil.GraphQLModel.class
            boolean r0 = r0.isAssignableFrom(r6)
            if (r0 == 0) goto L5d
            com.facebook.common.json.TreeFragmentModelBase64Deserializer r5 = new com.facebook.common.json.TreeFragmentModelBase64Deserializer
            r5.<init>(r6)
            goto L25
        L5d:
            java.lang.Class<com.facebook.common.json.FBJsonDeserializeSelf> r0 = com.facebook.common.json.FBJsonDeserializeSelf.class
            boolean r0 = r0.isAssignableFrom(r6)
            if (r0 == 0) goto L6b
            com.facebook.common.json.FBJsonSelfDeserializer r5 = new com.facebook.common.json.FBJsonSelfDeserializer
            r5.<init>()
            goto L1e
        L6b:
            r5 = 0
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.json.GlobalAutoGenDeserializerCache.getAutoGenDeserializerFromCache(java.lang.Class):com.fasterxml.jackson.databind.JsonDeserializer");
    }
}
