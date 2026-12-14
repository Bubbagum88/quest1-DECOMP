package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C19B;
import X.C19e;
import X.C1AR;
import X.C1Ak;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.util.Collection;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class StringCollectionDeserializer extends ContainerDeserializerBase implements C19B {
    public static final long serialVersionUID = 1;
    public final C1AR _collectionType;
    public final JsonDeserializer _delegateDeserializer;
    public final JsonDeserializer _valueDeserializer;
    public final C1Ak _valueInstantiator;

    public StringCollectionDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C1Ak c1Ak) {
        super(c1ar._class);
        this._collectionType = c1ar;
        this._valueDeserializer = jsonDeserializer2;
        this._valueInstantiator = c1Ak;
        this._delegateDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Collection A0P(C16n c16n, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        C1Ak c1Ak = this._valueInstantiator;
        if (jsonDeserializer != null) {
            return (Collection) JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, c1Ak);
        }
        Collection collection = (Collection) c1Ak.A01();
        A02(c16n, c19e, this, collection);
        return collection;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0028, code lost:
    
        if (r1 == 0) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x002e, code lost:
    
        if (X.C0SA.A0S(r1) != null) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0032, code lost:
    
        if (r4._valueDeserializer != r3) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0036, code lost:
    
        if (r4._delegateDeserializer != r2) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0038, code lost:
    
        return r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0053, code lost:
    
        return new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer(r4._collectionType, r2, r3, r4._valueInstantiator);
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0039, code lost:
    
        r3 = r1;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x003b  */
    /* JADX WARN: Type inference failed for: r1v0, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r1v10 */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v5, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v6 */
    /* JADX WARN: Type inference failed for: r1v9 */
    @Override // X.C19B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1i(X.InterfaceC138418r r5, X.C19e r6) {
        /*
            r4 = this;
            X.1Ak r2 = r4._valueInstantiator
            r3 = 0
            if (r2 == 0) goto L48
            boolean r1 = r2 instanceof X.C1AA
            if (r1 == 0) goto L48
            X.1AA r2 = (X.C1AA) r2
            X.1AM r0 = r2._delegateCreator
            if (r0 == 0) goto L48
            if (r1 == 0) goto L46
            X.1AR r0 = r2._delegateType
        L13:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r6.A08(r5, r0)
        L17:
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r4._valueDeserializer
            if (r1 != 0) goto L3b
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A01(r5, r6)
            X.1AR r0 = r4._collectionType
            X.1AR r0 = r0.A03()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r6.A08(r5, r0)
        L28:
            if (r1 == 0) goto L39
        L2a:
            java.lang.annotation.Annotation r0 = X.C0SA.A0S(r1)
            if (r0 == 0) goto L39
        L30:
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r4._valueDeserializer
            if (r0 != r3) goto L4a
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r4._delegateDeserializer
            if (r0 != r2) goto L4a
            return r4
        L39:
            r3 = r1
            goto L30
        L3b:
            boolean r0 = r1 instanceof X.C19B
            if (r0 == 0) goto L2a
            X.19B r1 = (X.C19B) r1
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r1.A1i(r5, r6)
            goto L28
        L46:
            r0 = 0
            goto L13
        L48:
            r2 = r3
            goto L17
        L4a:
            X.1AR r1 = r4._collectionType
            X.1Ak r0 = r4._valueInstantiator
            com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r4 = new com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer
            r4.<init>(r1, r2, r3, r0)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A1i(X.18r, X.19e):com.fasterxml.jackson.databind.JsonDeserializer");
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
    public static final void A02(X.C16n r3, X.C19e r4, com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer r5, java.util.Collection r6) {
        /*
            X.16t r1 = r3.A0R()
            X.16t r0 = X.C16t.START_ARRAY
            boolean r0 = X.C0S9.A1T(r1, r0)
            if (r0 != 0) goto L31
            X.18z r0 = X.C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY
            boolean r0 = r4.A0M(r0)
            if (r0 == 0) goto L63
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5._valueDeserializer
            X.16t r1 = r3.A0R()
            X.16t r0 = X.C16t.VALUE_NULL
            if (r1 != r0) goto L23
            r0 = 0
        L1f:
            r6.add(r0)
        L22:
            return
        L23:
            if (r2 != 0) goto L2c
            java.lang.String r0 = r3.A0b()
            if (r0 == 0) goto L6c
            goto L1f
        L2c:
            java.lang.Object r0 = r2.A0P(r3, r4)
            goto L1f
        L31:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r5._valueDeserializer
            if (r2 == 0) goto L4b
        L35:
            X.16t r1 = r3.A0S()
            X.16t r0 = X.C16t.END_ARRAY
            if (r1 == r0) goto L22
            X.16t r0 = X.C16t.VALUE_NULL
            if (r1 != r0) goto L46
            r0 = 0
        L42:
            r6.add(r0)
            goto L35
        L46:
            java.lang.Object r0 = r2.A0P(r3, r4)
            goto L42
        L4b:
            X.16t r1 = r3.A0S()
            X.16t r0 = X.C16t.END_ARRAY
            if (r1 == r0) goto L22
            X.16t r0 = X.C16t.VALUE_NULL
            if (r1 != r0) goto L5c
            r0 = 0
        L58:
            r6.add(r0)
            goto L4b
        L5c:
            java.lang.String r0 = r3.A0b()
            if (r0 == 0) goto L6c
            goto L58
        L63:
            X.1AR r0 = r5._collectionType
            java.lang.Class r0 = r0._class
            X.138 r0 = r4.A0C(r0)
            throw r0
        L6c:
            java.lang.Class<java.lang.String> r1 = java.lang.String.class
            X.16t r0 = r3.A0R()
            X.138 r0 = r4.A0B(r0, r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer.A02(X.16n, X.19e, com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer, java.util.Collection):void");
    }
}
