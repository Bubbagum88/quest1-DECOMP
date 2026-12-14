package com.facebook.common.json;

import X.C132112u;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes2.dex */
public class FbSerializerProvider$1 extends JsonSerializer {
    public final /* synthetic */ C132112u A00;

    public FbSerializerProvider$1(C132112u c132112u) {
        this.A00 = c132112u;
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0023, code lost:
    
        if (((X.C132112u) r6).mHumanReadableFormatEnabled == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(X.C16d r5, X.C19l r6, java.util.Collection r7) {
        /*
            if (r7 == 0) goto L82
            r5.A0I()
            java.util.Iterator r4 = r7.iterator()
        L9:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L7f
            java.lang.Object r2 = r4.next()
            if (r2 == 0) goto L9
            java.lang.Class r3 = r2.getClass()
            boolean r0 = r6 instanceof X.C132112u
            if (r0 == 0) goto L25
            r0 = r6
            X.12u r0 = (X.C132112u) r0
            boolean r1 = r0.mHumanReadableFormatEnabled
            r0 = 1
            if (r1 != 0) goto L26
        L25:
            r0 = 0
        L26:
            boolean r1 = r2 instanceof com.facebook.graphservice.interfaces.Tree
            if (r0 == 0) goto L33
            if (r1 == 0) goto L33
            java.lang.String r0 = "toExpensiveHumanReadableDebugString"
        L2e:
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0B(r0)
            throw r0
        L33:
            java.lang.Class<X.0Ms> r0 = X.C0Ms.class
            boolean r0 = r0.isAssignableFrom(r3)
            if (r0 == 0) goto L41
            com.google.common.base.Preconditions.checkArgument(r1)
            java.lang.String r0 = "getTypeTag"
            goto L2e
        L41:
            java.lang.Class<X.0Mq> r0 = X.InterfaceC02290Mq.class
            boolean r0 = r0.isAssignableFrom(r3)
            if (r0 == 0) goto L4f
            com.facebook.graphservice.staticcontext.StaticGraphServiceFactory.getTreeSerializer()
            java.lang.String r0 = "serializeTreeToByteBuffer"
            goto L2e
        L4f:
            java.lang.Class<X.16V> r0 = X.C16V.class
            boolean r0 = r0.isAssignableFrom(r3)
            if (r0 == 0) goto L5d
            X.16V r2 = (X.C16V) r2
            r2.A5v(r5, r6)
            goto L9
        L5d:
            boolean r0 = r3.isEnum()
            if (r0 == 0) goto L6d
            java.lang.Enum r2 = (java.lang.Enum) r2
            java.lang.String r0 = r2.name()
            r5.A0W(r0)
            goto L9
        L6d:
            java.lang.Class<java.util.Collection> r0 = java.util.Collection.class
            boolean r0 = r0.isAssignableFrom(r3)
            if (r0 == 0) goto L7b
            java.util.Collection r2 = (java.util.Collection) r2
            A00(r5, r6, r2)
            goto L9
        L7b:
            r5.A0S(r2)
            goto L9
        L7f:
            r5.A0F()
        L82:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.json.FbSerializerProvider$1.A00(X.16d, X.19l, java.util.Collection):void");
    }
}
