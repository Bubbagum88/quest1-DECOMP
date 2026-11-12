package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.Collection;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.C0DG;
import kotlin.C0HA;
import kotlin.C0Tv;
import kotlin.InterfaceC00960Dr;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase<Collection<String>> implements InterfaceC00960Dr {
    public static final long serialVersionUID = 1;
    public final AbstractC02450Tk _collectionType;
    public final JsonDeserializer<Object> _delegateDeserializer;
    public final JsonDeserializer<String> _valueDeserializer;
    public final C0HA _valueInstantiator;

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0HA;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public StringCollectionDeserializer(AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0HA c0ha) {
        super(abstractC02450Tk._class);
        this._collectionType = abstractC02450Tk;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = c0ha;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Collection<String> A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        C0HA c0ha = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, c0ha);
        }
        Collection<String> collection = (Collection) c0ha.A05(abstractC02470Tm);
        A0G(c0Tv, abstractC02470Tm, collection);
        return collection;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        Collection collection = (Collection) obj;
        A0G(c0Tv, abstractC02470Tm, collection);
        return collection;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0034  */
    /* JADX WARN: Type inference failed for: r3v0, types: [com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r3v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v5 */
    /* JADX WARN: Type inference failed for: r3v6 */
    /* JADX WARN: Type inference failed for: r3v8 */
    /* JADX WARN: Type inference failed for: r3v9 */
    @Override // kotlin.InterfaceC00960Dr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1q(kotlin.C0Tn r6, kotlin.AbstractC02470Tm r7) throws kotlin.C02440Ti {
        /*
            r5 = this;
            X.0HA r1 = r5._valueInstantiator
            r2 = 0
            if (r1 == 0) goto L49
            X.0CT r0 = r1.A04()
            if (r0 == 0) goto L49
            X.09C r0 = r7._config
            X.0Tk r0 = r1.A01(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r4 = r7.A06(r6, r0)
        L15:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r3 = r5._valueDeserializer
            if (r3 != 0) goto L3e
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0J(r6, r7)
            X.0Tk r0 = r5._collectionType
            X.0Tk r0 = r0.A09()
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A06(r6, r0)
        L26:
            if (r3 == 0) goto L35
        L28:
            java.lang.Class r1 = r3.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L35
            r3 = r2
        L35:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r0 = r5._valueDeserializer
            if (r0 != r3) goto L4b
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r5._delegateDeserializer
            if (r0 != r4) goto L4b
            return r5
        L3e:
            boolean r0 = r3 instanceof kotlin.InterfaceC00960Dr
            if (r0 == 0) goto L28
            X.0Dr r3 = (kotlin.InterfaceC00960Dr) r3
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r3.A1q(r6, r7)
            goto L26
        L49:
            r4 = r2
            goto L15
        L4b:
            X.0Tk r2 = r5._collectionType
            X.0HA r1 = r5._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r0.<init>(r2, r4, r3, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A1q(X.0Tn, X.0Tm):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v21 java.lang.String, still in use, count: 2, list:
          (r0v21 java.lang.String) from 0x0029: IF  (r0v21 java.lang.String) != (null java.lang.String)  -> B:9:0x001f A[HIDDEN] (LINE:41)
          (r0v21 java.lang.String) from 0x001f: PHI (r0v22 java.lang.String) = (r0v21 java.lang.String) binds: [B:13:0x0029] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.visitRegion(TernaryMod.java:53)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        */
    /* JADX WARN: Incorrect return type in method signature: (LX/0Tv;LX/0Tm;Ljava/util/Collection<Ljava/lang/String;>;)Ljava/util/Collection<Ljava/lang/String;>; */
    private final void A0G(kotlin.C0Tv r4, kotlin.AbstractC02470Tm r5, java.util.Collection r6) throws java.io.IOException {
        /*
            r3 = this;
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.START_ARRAY
            boolean r0 = kotlin.AnonymousClass000.A1K(r1, r0)
            if (r0 != 0) goto L31
            X.0Tl r0 = kotlin.EnumC02460Tl.ACCEPT_SINGLE_VALUE_AS_ARRAY
            boolean r0 = r5.A0K(r0)
            if (r0 == 0) goto L63
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._valueDeserializer
            X.0kS r1 = r4.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
            if (r1 != r0) goto L23
            r0 = 0
        L1f:
            r6.add(r0)
        L22:
            return
        L23:
            if (r2 != 0) goto L2c
            java.lang.String r0 = r4.A0c()
            if (r0 == 0) goto L6c
            goto L1f
        L2c:
            java.lang.Object r0 = r2.A0N(r4, r5)
            goto L1f
        L31:
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.String> r2 = r3._valueDeserializer
            if (r2 == 0) goto L4b
        L35:
            X.0kS r1 = r4.A0V()
            X.0kS r0 = kotlin.EnumC04600kS.END_ARRAY
            if (r1 == r0) goto L22
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
            if (r1 != r0) goto L46
            r0 = 0
        L42:
            r6.add(r0)
            goto L35
        L46:
            java.lang.Object r0 = r2.A0N(r4, r5)
            goto L42
        L4b:
            X.0kS r1 = r4.A0V()
            X.0kS r0 = kotlin.EnumC04600kS.END_ARRAY
            if (r1 == r0) goto L22
            X.0kS r0 = kotlin.EnumC04600kS.VALUE_NULL
            if (r1 != r0) goto L5c
            r0 = 0
        L58:
            r6.add(r0)
            goto L4b
        L5c:
            java.lang.String r0 = r4.A0c()
            if (r0 == 0) goto L6c
            goto L58
        L63:
            X.0Tk r0 = r3._collectionType
            java.lang.Class<?> r0 = r0._class
            X.0Ti r0 = r5.A0A(r0)
            throw r0
        L6c:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.0kS r0 = r4.A0U()
            X.0Ti r0 = r5.A09(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A0G(X.0Tv, X.0Tm, java.util.Collection):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer<Object> A0g() {
        return this._valueDeserializer;
    }
}
