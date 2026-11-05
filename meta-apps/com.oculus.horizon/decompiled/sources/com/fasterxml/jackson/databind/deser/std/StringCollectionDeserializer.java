package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2WC;
import kotlin.C2WR;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase<Collection<String>> implements C2V9 {
    public static final long serialVersionUID = 1;
    public final C2WC _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<String> _valueDeserializer;
    public final C2WR _valueInstantiator;

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2WR;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public StringCollectionDeserializer(C2WC c2wc, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C2WR c2wr) {
        super(c2wc._class);
        this._collectionType = c2wc;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = c2wr;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Collection<String> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        C2WR c2wr = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, c2wr);
        }
        Collection<String> collection = (Collection) c2wr.A01();
        A0J(c0ow, c2v8, this, collection);
        return collection;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x004d  */
    /* JADX WARN: Type inference failed for: r3v1, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r3v10 */
    /* JADX WARN: Type inference failed for: r3v11 */
    /* JADX WARN: Type inference failed for: r3v4, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r3v5, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v6 */
    /* JADX WARN: Type inference failed for: r3v7 */
    @Override // kotlin.C2V9
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1w(kotlin.C2ZW r6, kotlin.C2V8 r7) throws kotlin.C2Mu {
        /*
            r5 = this;
            X.2WR r3 = r5._valueInstantiator
            r2 = 0
            if (r3 == 0) goto L4d
            boolean r1 = r3 instanceof kotlin.C11532Vs
            if (r1 == 0) goto L4d
            X.2Vs r3 = (kotlin.C11532Vs) r3
            X.2Wf r0 = r3._delegateCreator
            if (r0 == 0) goto L4d
            if (r1 == 0) goto L4b
            X.2WC r0 = r3._delegateType
        L13:
            com.fasterxml.jackson.databind.JsonDeserializer r4 = r7.A04(r6, r0)
        L17:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r3 = r5._valueDeserializer
            if (r3 != 0) goto L40
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0G(r6, r7)
            X.2WC r0 = r5._collectionType
            X.2WC r0 = r0.A03()
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A04(r6, r0)
        L28:
            if (r3 == 0) goto L37
        L2a:
            java.lang.Class r1 = r3.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L37
            r3 = r2
        L37:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r5._valueDeserializer
            if (r0 != r3) goto L4f
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r5._delegateDeserializer
            if (r0 != r4) goto L4f
            return r5
        L40:
            boolean r0 = r3 instanceof kotlin.C2V9
            if (r0 == 0) goto L2a
            X.2V9 r3 = (kotlin.C2V9) r3
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r3.A1w(r6, r7)
            goto L28
        L4b:
            r0 = 0
            goto L13
        L4d:
            r4 = r2
            goto L17
        L4f:
            X.2WC r2 = r5._collectionType
            X.2WR r1 = r5._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r0.<init>(r2, r4, r3, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A1w(X.2ZW, X.2V8):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v18 java.lang.String, still in use, count: 2, list:
          (r0v18 java.lang.String) from 0x0023: IF  (r0v18 java.lang.String) != (null java.lang.String)  -> B:9:0x0019 A[HIDDEN] (LINE:35)
          (r0v18 java.lang.String) from 0x0019: PHI (r0v19 java.lang.String) = (r0v18 java.lang.String) binds: [B:13:0x0023] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.visitRegion(TernaryMod.java:53)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        */
    /* JADX WARN: Incorrect return type in method signature: (LX/0OW;LX/2V8;Ljava/util/Collection<Ljava/lang/String;>;)Ljava/util/Collection<Ljava/lang/String;>; */
    public static final void A0J(kotlin.C0OW r3, kotlin.C2V8 r4, com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r5, java.util.Collection r6) throws java.io.IOException {
        /*
            boolean r0 = r3.A0G()
            if (r0 != 0) goto L2b
            X.2V1 r0 = kotlin.C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY
            boolean r0 = r4.A0H(r0)
            if (r0 == 0) goto L5d
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r5._valueDeserializer
            X.0hH r1 = r3.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
            if (r1 != r0) goto L1d
            r0 = 0
        L19:
            r6.add(r0)
        L1c:
            return
        L1d:
            if (r2 != 0) goto L26
            java.lang.String r0 = r3.A0g()
            if (r0 == 0) goto L62
            goto L19
        L26:
            java.lang.Object r0 = r2.A0R(r3, r4)
            goto L19
        L2b:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r5._valueDeserializer
            if (r2 == 0) goto L45
        L2f:
            X.0hH r1 = r3.A0e()
            X.0hH r0 = kotlin.EnumC05350hH.END_ARRAY
            if (r1 == r0) goto L1c
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
            if (r1 != r0) goto L40
            r0 = 0
        L3c:
            r6.add(r0)
            goto L2f
        L40:
            java.lang.Object r0 = r2.A0R(r3, r4)
            goto L3c
        L45:
            X.0hH r1 = r3.A0e()
            X.0hH r0 = kotlin.EnumC05350hH.END_ARRAY
            if (r1 == r0) goto L1c
            X.0hH r0 = kotlin.EnumC05350hH.VALUE_NULL
            if (r1 != r0) goto L56
            r0 = 0
        L52:
            r6.add(r0)
            goto L45
        L56:
            java.lang.String r0 = r3.A0g()
            if (r0 == 0) goto L62
            goto L52
        L5d:
            r4.A0D()
            r0 = 0
            throw r0
        L62:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.0hH r0 = r3.A0W()
            X.2Mu r0 = r4.A07(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A0J(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer, java.util.Collection):void");
    }
}
