package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C1HB;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.Collection;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase implements InterfaceC01900wr {
    public static final long serialVersionUID = 1;
    public final C0eJ _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final C1HB _valueInstantiator;

    public StringCollectionDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1HB c1hb) {
        super(c0eJ._class);
        this._collectionType = c0eJ;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = c1hb;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Collection A0O(C0eT c0eT, C0eK c0eK) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        C1HB c1hb = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, c1hb);
        }
        Collection collection = (Collection) c1hb.A01();
        A0F(c0eT, c0eK, collection);
        return collection;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        Collection collection = (Collection) obj;
        A0F(c0eT, c0eK, collection);
        return collection;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0028, code lost:
    
        if (r3 == 0) goto L18;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0040  */
    @Override // X.InterfaceC01900wr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1a(X.InterfaceC01780wO r6, X.C0eK r7) {
        /*
            r5 = this;
            X.1HB r3 = r5._valueInstantiator
            r2 = 0
            if (r3 == 0) goto L4d
            boolean r1 = r3 instanceof X.C1HX
            if (r1 == 0) goto L4d
            X.1HX r3 = (X.C1HX) r3
            X.1Ht r0 = r3._delegateCreator
            if (r0 == 0) goto L4d
            if (r1 == 0) goto L4b
            X.0eJ r0 = r3._delegateType
        L13:
            com.fasterxml.jackson.databind.JsonDeserializer r4 = r7.A07(r6, r0)
        L17:
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r5._valueDeserializer
            if (r3 != 0) goto L40
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0D(r6, r7)
            X.0eJ r0 = r5._collectionType
            X.0eJ r0 = r0.A09()
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A07(r6, r0)
        L28:
            if (r3 == 0) goto L37
        L2a:
            java.lang.Class r1 = r3.getClass()
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JacksonStdImpl> r0 = com.fasterxml.jackson.databind.annotation.JacksonStdImpl.class
            java.lang.annotation.Annotation r0 = r1.getAnnotation(r0)
            if (r0 == 0) goto L37
            r3 = r2
        L37:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r5._valueDeserializer
            if (r0 != r3) goto L4f
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r5._delegateDeserializer
            if (r0 != r4) goto L4f
            return r5
        L40:
            boolean r0 = r3 instanceof X.InterfaceC01900wr
            if (r0 == 0) goto L2a
            X.0wr r3 = (X.InterfaceC01900wr) r3
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r3.A1a(r6, r7)
            goto L28
        L4b:
            r0 = 0
            goto L13
        L4d:
            r4 = r2
            goto L17
        L4f:
            X.0eJ r2 = r5._collectionType
            X.1HB r1 = r5._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r0 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r0.<init>(r2, r4, r3, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A1a(X.0wO, X.0eK):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v20 java.lang.Object, still in use, count: 2, list:
          (r0v20 java.lang.Object) from 0x0023: IF  (r0v20 java.lang.Object) != (null java.lang.Object)  -> B:8:0x0019 A[HIDDEN] (LINE:35)
          (r0v20 java.lang.Object) from 0x0019: PHI (r0v21 java.lang.Object) = (r0v20 java.lang.Object) binds: [B:13:0x0023] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.visitRegion(TernaryMod.java:53)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
        */
    private final void A0F(X.C0eT r4, X.C0eK r5, java.util.Collection r6) {
        /*
            r3 = this;
            boolean r0 = r4.A0F()
            if (r0 != 0) goto L2b
            X.0wR r0 = X.EnumC01810wR.A02
            boolean r0 = r5.A0O(r0)
            if (r0 == 0) goto L5d
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._valueDeserializer
            X.0va r1 = r4.A0Z()
            X.0va r0 = X.C0va.VALUE_NULL
            if (r1 != r0) goto L1d
            r0 = 0
        L19:
            r6.add(r0)
        L1c:
            return
        L1d:
            if (r2 != 0) goto L26
            java.lang.String r0 = r4.A0R()
            if (r0 == 0) goto L66
            goto L19
        L26:
            java.lang.Object r0 = r2.A0O(r4, r5)
            goto L19
        L2b:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3._valueDeserializer
            if (r2 == 0) goto L45
        L2f:
            X.0va r1 = r4.A0a()
            X.0va r0 = X.C0va.END_ARRAY
            if (r1 == r0) goto L1c
            X.0va r0 = X.C0va.VALUE_NULL
            if (r1 != r0) goto L40
            r0 = 0
        L3c:
            r6.add(r0)
            goto L2f
        L40:
            java.lang.Object r0 = r2.A0O(r4, r5)
            goto L3c
        L45:
            X.0va r1 = r4.A0a()
            X.0va r0 = X.C0va.END_ARRAY
            if (r1 == r0) goto L1c
            X.0va r0 = X.C0va.VALUE_NULL
            if (r1 != r0) goto L56
            r0 = 0
        L52:
            r6.add(r0)
            goto L45
        L56:
            java.lang.String r0 = r4.A0R()
            if (r0 == 0) goto L66
            goto L52
        L5d:
            X.0eJ r0 = r3._collectionType
            java.lang.Class r0 = r0._class
            X.0eH r0 = r5.A0B(r0)
            throw r0
        L66:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.0va r0 = r4.A0Z()
            X.0eH r0 = r5.A0A(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A0F(X.0eT, X.0eK, java.util.Collection):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }
}
