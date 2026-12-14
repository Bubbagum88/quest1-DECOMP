package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04490ai;
import X.C0LL;
import X.C0LO;
import X.C0MK;
import X.C0a1;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.Collection;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase implements InterfaceC04570aq {
    public static final long serialVersionUID = 1;
    public final C0LL _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final AbstractC04490ai _valueInstantiator;

    public StringCollectionDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, AbstractC04490ai abstractC04490ai) {
        super(c0ll._class);
        this._collectionType = c0ll;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = abstractC04490ai;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Collection A0O(C0MK c0mk, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        AbstractC04490ai abstractC04490ai = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, abstractC04490ai);
        }
        Collection collection = (Collection) abstractC04490ai.A05(c0lo);
        A01(c0mk, c0lo, collection);
        return collection;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        Collection collection = (Collection) obj;
        A01(c0mk, c0lo, collection);
        return collection;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer A0h() {
        return this._valueDeserializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (X.AnonymousClass001.A0P(r1) != null) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0030, code lost:
    
        if (r5._valueDeserializer != r4) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0034, code lost:
    
        if (r5._delegateDeserializer != r3) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0036, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x004f, code lost:
    
        return new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer(r5._collectionType, r3, r4, r5._valueInstantiator);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0037, code lost:
    
        r4 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0026, code lost:
    
        if (r1 != 0) goto L11;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r1v10 */
    /* JADX WARN: Type inference failed for: r1v4 */
    /* JADX WARN: Type inference failed for: r1v6, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v7 */
    /* JADX WARN: Type inference failed for: r1v9 */
    @Override // X.InterfaceC04570aq
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1x(X.C0LQ r6, X.C0LO r7) {
        /*
            r5 = this;
            X.0ai r1 = r5._valueInstantiator
            r4 = 0
            if (r1 == 0) goto L44
            X.08y r0 = r1.A04()
            if (r0 == 0) goto L44
            X.06R r0 = r7._config
            X.0LL r0 = r1.A01(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A08(r6, r0)
        L15:
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5._valueDeserializer
            if (r1 != 0) goto L39
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0I(r6, r7)
            X.0LL r0 = r5._collectionType
            X.0LL r0 = r0.A04()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r7.A08(r6, r0)
        L26:
            if (r1 == 0) goto L37
        L28:
            java.lang.annotation.Annotation r0 = X.AnonymousClass001.A0P(r1)
            if (r0 == 0) goto L37
        L2e:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r5._valueDeserializer
            if (r0 != r4) goto L46
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r5._delegateDeserializer
            if (r0 != r3) goto L46
            return r5
        L37:
            r4 = r1
            goto L2e
        L39:
            boolean r0 = r1 instanceof X.InterfaceC04570aq
            if (r0 == 0) goto L28
            X.0aq r1 = (X.InterfaceC04570aq) r1
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r1.A1x(r6, r7)
            goto L26
        L44:
            r3 = r4
            goto L15
        L46:
            X.0LL r2 = r5._collectionType
            X.0ai r1 = r5._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r0.<init>(r2, r3, r4, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A1x(X.0LQ, X.0LO):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v21 java.lang.Object, still in use, count: 2, list:
          (r0v21 java.lang.Object) from 0x0029: IF  (r0v21 java.lang.Object) != (null java.lang.Object)  -> B:8:0x001f A[HIDDEN] (LINE:41)
          (r0v21 java.lang.Object) from 0x001f: PHI (r0v22 java.lang.Object) = (r0v21 java.lang.Object) binds: [B:13:0x0029] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.visitRegion(TernaryMod.java:53)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        */
    private final void A01(X.C0MK r4, X.C0LO r5, java.util.Collection r6) {
        /*
            r3 = this;
            X.0bw r1 = r4.A0Y()
            X.0bw r0 = X.EnumC05110bw.START_ARRAY
            boolean r0 = X.AnonymousClass000.A1W(r1, r0)
            if (r0 != 0) goto L31
            X.0LN r0 = X.C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY
            boolean r0 = r5.A0L(r0)
            if (r0 == 0) goto L63
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._valueDeserializer
            X.0bw r1 = r4.A0Y()
            X.0bw r0 = X.EnumC05110bw.VALUE_NULL
            if (r1 != r0) goto L23
            r0 = 0
        L1f:
            r6.add(r0)
        L22:
            return
        L23:
            if (r2 != 0) goto L2c
            java.lang.String r0 = r4.A0Q()
            if (r0 == 0) goto L6c
            goto L1f
        L2c:
            java.lang.Object r0 = r2.A0O(r4, r5)
            goto L1f
        L31:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._valueDeserializer
            if (r2 == 0) goto L4b
        L35:
            X.0bw r1 = r4.A0Z()
            X.0bw r0 = X.EnumC05110bw.END_ARRAY
            if (r1 == r0) goto L22
            X.0bw r0 = X.EnumC05110bw.VALUE_NULL
            if (r1 != r0) goto L46
            r0 = 0
        L42:
            r6.add(r0)
            goto L35
        L46:
            java.lang.Object r0 = r2.A0O(r4, r5)
            goto L42
        L4b:
            X.0bw r1 = r4.A0Z()
            X.0bw r0 = X.EnumC05110bw.END_ARRAY
            if (r1 == r0) goto L22
            X.0bw r0 = X.EnumC05110bw.VALUE_NULL
            if (r1 != r0) goto L5c
            r0 = 0
        L58:
            r6.add(r0)
            goto L4b
        L5c:
            java.lang.String r0 = r4.A0Q()
            if (r0 == 0) goto L6c
            goto L58
        L63:
            X.0LL r0 = r3._collectionType
            java.lang.Class r0 = r0._class
            X.0LC r0 = r5.A0C(r0)
            throw r0
        L6c:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.0bw r0 = r4.A0Y()
            X.0LC r0 = r5.A0B(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A01(X.0MK, X.0LO, java.util.Collection):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }
}
