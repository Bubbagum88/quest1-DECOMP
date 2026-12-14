package kotlin;

import android.net.Uri;
import com.facebook.common.json.FbJsonDeserializer;
import com.facebook.common.json.UriDeserializer;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.JacksonDeserializers$TokenBufferDeserializer;
import com.fasterxml.jackson.databind.deser.std.JsonNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringDeserializer;
import com.fasterxml.jackson.databind.deser.std.UntypedObjectDeserializer;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sh {
    public static final FbJsonDeserializer A00;
    public static final ConcurrentMap<Class<?>, JsonDeserializer> A01;

    static {
        ConcurrentHashMap concurrentHashMap = new ConcurrentHashMap();
        A01 = concurrentHashMap;
        A00 = new FbJsonDeserializer();
        concurrentHashMap.put(C0qB.class, JsonNodeDeserializer.A00(C0qB.class));
        concurrentHashMap.put(String.class, StringDeserializer.A00);
        concurrentHashMap.put(Integer.class, C07211Bl.A00(Integer.class, Integer.class.getName()));
        concurrentHashMap.put(Long.class, C07211Bl.A00(Long.class, Long.class.getName()));
        concurrentHashMap.put(Boolean.class, C07211Bl.A00(Boolean.class, Boolean.class.getName()));
        concurrentHashMap.put(Float.class, C07211Bl.A00(Float.class, Float.class.getName()));
        concurrentHashMap.put(Double.class, C07211Bl.A00(Double.class, Double.class.getName()));
        concurrentHashMap.put(Uri.class, new UriDeserializer());
        concurrentHashMap.put(C1sM.class, JacksonDeserializers$TokenBufferDeserializer.A00);
        concurrentHashMap.put(Object.class, UntypedObjectDeserializer.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0021  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static <T> com.fasterxml.jackson.databind.JsonDeserializer<T> A00(java.lang.Class<T> r5) {
        /*
            java.util.concurrent.ConcurrentMap<java.lang.Class<?>, com.fasterxml.jackson.databind.JsonDeserializer> r4 = kotlin.C1sh.A01
            java.lang.Object r0 = r4.get(r5)
            com.fasterxml.jackson.databind.JsonDeserializer r0 = (com.fasterxml.jackson.databind.JsonDeserializer) r0
            com.facebook.common.json.FbJsonDeserializer r3 = kotlin.C1sh.A00
            if (r0 != r3) goto Le
            r0 = 0
        Ld:
            return r0
        Le:
            if (r0 != 0) goto Ld
            java.lang.Class<X.0au> r0 = kotlin.InterfaceC02540au.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L26
            com.facebook.common.json.TypeModelBase64Deserializer r0 = new com.facebook.common.json.TypeModelBase64Deserializer
            r0.<init>()
        L1d:
            r0.A00 = r5
        L1f:
            if (r0 == 0) goto L22
            r3 = r0
        L22:
            r4.putIfAbsent(r5, r3)
            return r0
        L26:
            java.lang.Class<X.0ar> r0 = kotlin.InterfaceC02530ar.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L34
            com.facebook.common.json.TreeFragmentModelBase64Deserializer r0 = new com.facebook.common.json.TreeFragmentModelBase64Deserializer
            r0.<init>(r5)
            goto L1f
        L34:
            java.lang.Class<X.1sj> r0 = kotlin.InterfaceC08401sj.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L42
            com.facebook.common.json.FBJsonSelfDeserializer r0 = new com.facebook.common.json.FBJsonSelfDeserializer
            r0.<init>()
            goto L1d
        L42:
            java.lang.String r2 = r5.getName()
            r1 = 36
            r0 = 95
            java.lang.String r1 = r2.replace(r1, r0)
            java.lang.String r0 = "Deserializer"
            java.lang.String r0 = r1.concat(r0)
            java.lang.Object r0 = kotlin.C1Gf.A0G(r0)     // Catch: java.lang.Throwable -> L5b
            com.fasterxml.jackson.databind.JsonDeserializer r0 = (com.fasterxml.jackson.databind.JsonDeserializer) r0     // Catch: java.lang.Throwable -> L5b
            goto L5c
        L5b:
            r0 = 0
        L5c:
            if (r0 != 0) goto L1f
            java.lang.String r0 = "$Deserializer"
            java.lang.String r0 = r2.concat(r0)
            java.lang.Object r0 = kotlin.C1Gf.A0G(r0)     // Catch: java.lang.Throwable -> L6b
            com.fasterxml.jackson.databind.JsonDeserializer r0 = (com.fasterxml.jackson.databind.JsonDeserializer) r0     // Catch: java.lang.Throwable -> L6b
            goto L1f
        L6b:
            r0 = 0
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sh.A00(java.lang.Class):com.fasterxml.jackson.databind.JsonDeserializer");
    }
}
