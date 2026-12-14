package kotlin;

import java.io.IOException;
import java.util.Collection;
import java.util.Iterator;
import javax.annotation.Nullable;

/* renamed from: X.1sS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sS {
    public static void A02(C0qR c0qR, C0q2 c0q2, Collection<?> collection) throws IOException, C19n {
        if (collection != null) {
            c0qR.A0L();
            Iterator<?> it = collection.iterator();
            while (it.hasNext()) {
                A04(it.next(), c0qR, c0q2);
            }
            c0qR.A0I();
        }
    }

    public static void A03(C0qR c0qR, String str, String str2) throws IOException, C19n {
        if (str2 != null) {
            c0qR.A0W(str);
            c0qR.A0Z(str2);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:5:0x0010, code lost:
    
        if (((kotlin.C1rx) r5).mHumanReadableFormatEnabled == false) goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(java.lang.Object r3, kotlin.C0qR r4, kotlin.C0q2 r5) throws java.io.IOException, kotlin.C19n {
        /*
            if (r3 == 0) goto L6d
            java.lang.Class r2 = r3.getClass()
            boolean r0 = r5 instanceof kotlin.C1rx
            if (r0 == 0) goto L12
            r0 = r5
            X.1rx r0 = (kotlin.C1rx) r0
            boolean r1 = r0.mHumanReadableFormatEnabled
            r0 = 1
            if (r1 != 0) goto L13
        L12:
            r0 = 0
        L13:
            boolean r1 = r3 instanceof com.facebook.graphservice.interfaces.Tree
            if (r0 == 0) goto L21
            if (r1 == 0) goto L21
            java.lang.String r0 = "toExpensiveHumanReadableDebugString"
        L1c:
            java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)
            throw r0
        L21:
            java.lang.Class<X.0au> r0 = kotlin.InterfaceC02540au.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L2f
            com.google.common.base.Preconditions.checkArgument(r1)
            java.lang.String r0 = "getTypeTag"
            goto L1c
        L2f:
            java.lang.Class<X.0ar> r0 = kotlin.InterfaceC02530ar.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L3e
            com.facebook.graphservice.staticcontext.StaticGraphServiceFactory.getTreeSerializer()
            java.lang.String r0 = "serializeTreeToByteBuffer"
            goto L1c
        L3e:
            java.lang.Class<X.1Ah> r0 = kotlin.C1Ah.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L4c
            X.1Ah r3 = (kotlin.C1Ah) r3
            r3.A8S(r4, r5)
            return
        L4c:
            boolean r0 = r2.isEnum()
            if (r0 == 0) goto L5c
            java.lang.Enum r3 = (java.lang.Enum) r3
            java.lang.String r0 = r3.name()
            r4.A0Z(r0)
            return
        L5c:
            java.lang.Class<java.util.Collection> r0 = java.util.Collection.class
            boolean r0 = r0.isAssignableFrom(r2)
            if (r0 == 0) goto L6a
            java.util.Collection r3 = (java.util.Collection) r3
            A02(r4, r5, r3)
            return
        L6a:
            r4.A0G(r3)
        L6d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sS.A04(java.lang.Object, X.0qR, X.0q2):void");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/reflect/Type;LX/0qP;LX/0qG;)TT; */
    /* JADX WARN: Removed duplicated region for block: B:10:0x003c  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(kotlin.C0qP r6, kotlin.C0qG r7, java.lang.reflect.Type r8) throws java.io.IOException {
        /*
            X.19p r0 = r6.A0T()
            X.19p r4 = kotlin.C19p.VALUE_NULL
            if (r0 == r4) goto L52
            boolean r0 = r8 instanceof java.lang.reflect.ParameterizedType
            if (r0 == 0) goto L4b
            r0 = r8
            java.lang.reflect.ParameterizedType r0 = (java.lang.reflect.ParameterizedType) r0
            java.lang.reflect.Type r5 = r0.getRawType()
            java.lang.Class r5 = (java.lang.Class) r5
            java.lang.reflect.Type[] r3 = r0.getActualTypeArguments()
            java.lang.Class<com.google.common.collect.ImmutableList> r0 = com.google.common.collect.ImmutableList.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L4b
            int r0 = r3.length
            r2 = 0
            boolean r0 = kotlin.C1Gc.A1W(r0)
            com.google.common.base.Preconditions.checkState(r0)
            X.1ua r1 = kotlin.C08461ua.A02
            r0 = r3[r2]
            X.0qE r0 = kotlin.C08461ua.A04(r1, r0)
            X.1ud r0 = kotlin.C1ud.A01(r0, r5)
        L36:
            X.19p r1 = r6.A0T()
            if (r1 == r4) goto L52
            X.19q r1 = r6.A0W()
            X.1sZ r1 = (kotlin.C1sZ) r1
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.A0B(r7, r0)
            java.lang.Object r0 = r0.A0P(r6, r7)
            return r0
        L4b:
            X.1ua r0 = kotlin.C08461ua.A02
            X.0qE r0 = kotlin.C08461ua.A04(r0, r8)
            goto L36
        L52:
            r6.A0S()
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sS.A00(X.0qP, X.0qG, java.lang.reflect.Type):java.lang.Object");
    }

    @Nullable
    public static String A01(C0qP c0qP) throws IOException {
        if (c0qP.A0T() == C19p.VALUE_NULL) {
            c0qP.A0S();
            return null;
        }
        String A0e = c0qP.A0e();
        if (A0e == null) {
            throw new C0qQ(c0qP.A0Q(), "Failed to read text from Json stream");
        }
        return A0e;
    }
}
