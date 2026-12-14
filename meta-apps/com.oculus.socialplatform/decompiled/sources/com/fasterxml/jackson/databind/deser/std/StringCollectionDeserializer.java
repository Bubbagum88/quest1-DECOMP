package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1BE;
import kotlin.C1BO;
import kotlin.C1sX;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase<Collection<String>> implements C1BE {
    public static final long serialVersionUID = 1;
    public final C0qE _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<String> _valueDeserializer;
    public final C1BO _valueInstantiator;

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1BO;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public StringCollectionDeserializer(C0qE c0qE, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1BO c1bo) {
        super(c0qE._class);
        this._collectionType = c0qE;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = c1bo;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Collection<String> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        C1BO c1bo = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, c1bo);
        }
        Collection<String> collection = (Collection) c1bo.A05(c0qG);
        A01(c0qP, c0qG, collection);
        return collection;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0R(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        Collection collection = (Collection) obj;
        A01(c0qP, c0qG, collection);
        return collection;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0032, code lost:
    
        if (r2.getClass().getAnnotation(com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class) != null) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0036, code lost:
    
        if (r5._valueDeserializer != r4) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (r5._delegateDeserializer != r3) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003c, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0055, code lost:
    
        return new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer(r5._collectionType, r3, r4, r5._valueInstantiator);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003d, code lost:
    
        r4 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0026, code lost:
    
        if (r2 != 0) goto L11;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r2v3 */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v8 */
    /* JADX WARN: Type inference failed for: r2v9 */
    @Override // kotlin.C1BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A2A(kotlin.InterfaceC07081Ab r6, kotlin.C0qG r7) throws kotlin.C0qC {
        /*
            r5 = this;
            X.1BO r1 = r5._valueInstantiator
            r4 = 0
            if (r1 == 0) goto L4a
            X.0Ge r0 = r1.A04()
            if (r0 == 0) goto L4a
            X.07p r0 = r7._config
            X.0qE r0 = r1.A01(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r3 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0C(r6, r7, r0)
        L15:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r5._valueDeserializer
            if (r2 != 0) goto L3f
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0D(r6, r7)
            X.0qE r0 = r5._collectionType
            X.0qE r0 = r0.A0A()
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r7.A08(r6, r0)
        L26:
            if (r2 == 0) goto L3d
        L28:
            java.lang.Class r1 = r2.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L3d
        L34:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r5._valueDeserializer
            if (r0 != r4) goto L4c
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r5._delegateDeserializer
            if (r0 != r3) goto L4c
            return r5
        L3d:
            r4 = r2
            goto L34
        L3f:
            boolean r0 = r2 instanceof kotlin.C1BE
            if (r0 == 0) goto L28
            X.1BE r2 = (kotlin.C1BE) r2
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r2.A2A(r6, r7)
            goto L26
        L4a:
            r3 = r4
            goto L15
        L4c:
            X.0qE r2 = r5._collectionType
            X.1BO r1 = r5._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r0.<init>(r2, r3, r4, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A2A(X.1Ab, X.0qG):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v20 java.lang.String, still in use, count: 2, list:
          (r0v20 java.lang.String) from 0x0023: IF  (r0v20 java.lang.String) != (null java.lang.String)  -> B:8:0x0019 A[HIDDEN] (LINE:35)
          (r0v20 java.lang.String) from 0x0019: PHI (r0v21 java.lang.String) = (r0v20 java.lang.String) binds: [B:13:0x0023] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.visitRegion(TernaryMod.java:53)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        */
    /* JADX WARN: Incorrect return type in method signature: (LX/0qP;LX/0qG;Ljava/util/Collection<Ljava/lang/String;>;)Ljava/util/Collection<Ljava/lang/String;>; */
    private final void A01(kotlin.C0qP r4, kotlin.C0qG r5, java.util.Collection r6) throws java.io.IOException, kotlin.C19n {
        /*
            r3 = this;
            boolean r0 = r4.A0m()
            if (r0 != 0) goto L2b
            X.0qF r0 = kotlin.C0qF.ACCEPT_SINGLE_VALUE_AS_ARRAY
            boolean r0 = r5.A0P(r0)
            if (r0 == 0) goto L5d
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._valueDeserializer
            X.19p r1 = r4.A0T()
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 != r0) goto L1d
            r0 = 0
        L19:
            r6.add(r0)
        L1c:
            return
        L1d:
            if (r2 != 0) goto L26
            java.lang.String r0 = r4.A0b()
            if (r0 == 0) goto L66
            goto L19
        L26:
            java.lang.Object r0 = r2.A0P(r4, r5)
            goto L19
        L2b:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._valueDeserializer
            if (r2 == 0) goto L45
        L2f:
            X.19p r1 = r4.A0U()
            X.19p r0 = kotlin.C19p.END_ARRAY
            if (r1 == r0) goto L1c
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 != r0) goto L40
            r0 = 0
        L3c:
            r6.add(r0)
            goto L2f
        L40:
            java.lang.Object r0 = r2.A0P(r4, r5)
            goto L3c
        L45:
            X.19p r1 = r4.A0U()
            X.19p r0 = kotlin.C19p.END_ARRAY
            if (r1 == r0) goto L1c
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 != r0) goto L56
            r0 = 0
        L52:
            r6.add(r0)
            goto L45
        L56:
            java.lang.String r0 = r4.A0b()
            if (r0 == 0) goto L66
            goto L52
        L5d:
            X.0qE r0 = r3._collectionType
            java.lang.Class<?> r0 = r0._class
            X.0qC r0 = r5.A0C(r0)
            throw r0
        L66:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.19p r0 = r4.A0T()
            X.0qC r0 = r5.A0B(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A01(X.0qP, X.0qG, java.util.Collection):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0i() {
        return this._valueDeserializer;
    }
}
