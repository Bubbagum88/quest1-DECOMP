package com.fasterxml.jackson.databind.deser;

import java.util.HashSet;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C11522Vi;
import kotlin.C11542Vv;
import kotlin.C2VW;
import kotlin.C2WA;
import kotlin.C2X7;
import kotlin.C2Zn;

/* loaded from: classes2.dex */
public final class BuilderBasedDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C2WA _buildMethod;

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C2X7 c2x7) {
        super(builderBasedDeserializer, c2x7);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A0J(kotlin.C0OW r3, kotlin.C2V8 r4, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer r5, java.lang.Class r6, java.lang.Object r7) throws java.io.IOException {
        /*
            X.0hH r1 = r3.A0W()
        L4:
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 != r0) goto L39
            java.lang.String r2 = r3.A0Y()
            X.2Vn r1 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r3, r5, r2)
            if (r1 == 0) goto L1d
            boolean r0 = r1.A09(r6)
            if (r0 == 0) goto L27
            java.lang.Object r7 = r1.A04(r3, r4, r7)     // Catch: java.lang.Exception -> L33
            goto L2a
        L1d:
            java.util.HashSet<java.lang.String> r0 = r5._ignorableProps
            if (r0 == 0) goto L2f
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L2f
        L27:
            r3.A0V()
        L2a:
            X.0hH r1 = r3.A0e()
            goto L4
        L2f:
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0E(r3, r4, r5, r7, r2)
            goto L2a
        L33:
            r0 = move-exception
            r5.A0v(r4, r7, r2, r0)
            r0 = 0
            throw r0
        L39:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0J(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer, java.lang.Class, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0031  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A0L(kotlin.C0OW r5, kotlin.C2V8 r6, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer r7, java.lang.Object r8) throws java.io.IOException {
        /*
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0I(r7)
            X.2Wm r0 = r7._unwrappedPropertyHandler
            if (r0 == 0) goto L60
            X.0hH r1 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A02(r5)
            X.2Tv r4 = kotlin.C08520qb.A0P(r5)
            r4.A07()
            java.lang.Class r3 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A09(r6, r7)
        L16:
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 != r0) goto L57
            java.lang.String r2 = r5.A0Y()
            X.2Vv r0 = r7._beanProperties
            X.2Vn r1 = r0.A00(r2)
            r5.A0e()
            if (r1 == 0) goto L3e
            if (r3 == 0) goto L39
            boolean r0 = r1.A09(r3)
            if (r0 != 0) goto L39
        L31:
            r5.A0V()
        L34:
            X.0hH r1 = r5.A0e()
            goto L16
        L39:
            java.lang.Object r8 = r1.A04(r5, r6, r8)     // Catch: java.lang.Exception -> Lac
            goto L34
        L3e:
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            if (r0 == 0) goto L49
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L49
            goto L31
        L49:
            r4.A09(r2)
            r4.A08(r5)
            X.2Vz r0 = r7._anySetter
            if (r0 == 0) goto L34
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0F(r5, r6, r0, r8, r2)
            goto L34
        L57:
            r4.A05()
            X.2Wm r0 = r7._unwrappedPropertyHandler
            r0.A00(r6, r4, r8)
            return r8
        L60:
            X.2Vm r0 = r7._externalTypeIdHandler
            if (r0 == 0) goto L69
            java.lang.Object r8 = A0M(r5, r6, r7, r8)
        L68:
            return r8
        L69:
            boolean r0 = r7._needViewProcesing
            if (r0 == 0) goto L76
            java.lang.Class<?> r0 = r6._view
            if (r0 == 0) goto L76
            java.lang.Object r8 = A0J(r5, r6, r7, r0, r8)
            return r8
        L76:
            X.0hH r1 = r5.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.START_OBJECT
            if (r1 != r0) goto L82
        L7e:
            X.0hH r1 = r5.A0e()
        L82:
            X.0hH r0 = kotlin.EnumC05350hH.FIELD_NAME
            if (r1 != r0) goto L68
            java.lang.String r1 = r5.A0Y()
            X.2Vn r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r5, r7, r1)
            if (r0 == 0) goto L95
            java.lang.Object r8 = r0.A04(r5, r6, r8)     // Catch: java.lang.Exception -> La7
            goto L7e
        L95:
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            if (r0 == 0) goto La3
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto La3
            r5.A0V()
            goto L7e
        La3:
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0E(r5, r6, r7, r8, r1)
            goto L7e
        La7:
            r0 = move-exception
            r7.A0v(r6, r8, r1, r0)
            goto Lb0
        Lac:
            r0 = move-exception
            r7.A0v(r6, r8, r2, r0)
        Lb0:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0L(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A0M(kotlin.C0OW r5, kotlin.C2V8 r6, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer r7, java.lang.Object r8) throws java.io.IOException {
        /*
            java.lang.Class r4 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A09(r6, r7)
            X.2Vm r0 = r7._externalTypeIdHandler
            X.2Vm r3 = new X.2Vm
            r3.<init>(r0)
        Lb:
            X.0hH r1 = r5.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.END_OBJECT
            if (r1 == r0) goto L54
            java.lang.String r2 = r5.A0Y()
            X.2Vn r1 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r5, r7, r2)
            if (r1 == 0) goto L31
            if (r4 == 0) goto L2c
            boolean r0 = r1.A09(r4)
            if (r0 != 0) goto L2c
        L25:
            r5.A0V()
        L28:
            r5.A0e()
            goto Lb
        L2c:
            java.lang.Object r8 = r1.A04(r5, r6, r8)     // Catch: java.lang.Exception -> L4e
            goto L28
        L31:
            java.util.HashSet<java.lang.String> r0 = r7._ignorableProps
            if (r0 == 0) goto L3c
            boolean r0 = r0.contains(r2)
            if (r0 == 0) goto L3c
            goto L25
        L3c:
            boolean r0 = r3.A02(r5, r6, r8, r2)
            if (r0 != 0) goto L28
            X.2Vz r0 = r7._anySetter
            if (r0 == 0) goto L4a
            com.fasterxml.jackson.databind.deser.std.StdDeserializer.A0F(r5, r6, r0, r8, r2)     // Catch: java.lang.Exception -> L4e
            goto L28
        L4a:
            r7.A0e(r5, r6, r8, r2)
            goto L28
        L4e:
            r0 = move-exception
            r7.A0v(r6, r8, r2, r0)
            r0 = 0
            throw r0
        L54:
            r3.A01(r5, r6, r8)
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0M(X.0OW, X.2V8, com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer, java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x005c  */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0R(kotlin.C0OW r4, kotlin.C2V8 r5) throws java.lang.Exception {
        /*
            r3 = this;
            X.0hH r1 = r4.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.START_OBJECT
            if (r1 != r0) goto L33
            r4.A0e()
            boolean r0 = r3._vanillaProcessing
            if (r0 == 0) goto L5c
            X.2WR r0 = r3._valueInstantiator
            java.lang.Object r2 = r0.A01()
        L15:
            X.0hH r1 = r4.A0W()
            X.0hH r0 = kotlin.EnumC05350hH.END_OBJECT
            if (r1 == r0) goto L60
            java.lang.String r1 = r4.A0Y()
            X.2Vn r0 = com.fasterxml.jackson.databind.deser.std.StdDeserializer.A05(r4, r3, r1)
            if (r0 == 0) goto L2c
            java.lang.Object r2 = r0.A04(r4, r5, r2)     // Catch: java.lang.Exception -> L72
            goto L2f
        L2c:
            r3.A0t(r4, r5, r2, r1)
        L2f:
            r4.A0e()
            goto L15
        L33:
            int r0 = r1.ordinal()
            switch(r0) {
                case 2: goto L5c;
                case 3: goto L57;
                case 4: goto L3a;
                case 5: goto L5c;
                case 6: goto L3e;
                case 7: goto L43;
                case 8: goto L48;
                case 9: goto L4d;
                case 10: goto L52;
                case 11: goto L52;
                default: goto L3a;
            }
        L3a:
            r5.A0D()
            goto L76
        L3e:
            java.lang.Object r0 = r4.A0Q()
            return r0
        L43:
            java.lang.Object r2 = r3.A0o(r4, r5)
            goto L60
        L48:
            java.lang.Object r2 = r3.A0n(r4, r5)
            goto L60
        L4d:
            java.lang.Object r2 = r3.A0m(r4, r5)
            goto L60
        L52:
            java.lang.Object r2 = r3.A0l(r4, r5)
            goto L60
        L57:
            java.lang.Object r2 = r3.A0k(r4, r5)
            goto L60
        L5c:
            java.lang.Object r2 = r3.A0j(r4, r5)
        L60:
            X.2WA r0 = r3._buildMethod     // Catch: java.lang.Exception -> L6d
            java.lang.reflect.Method r1 = r0.A00     // Catch: java.lang.Exception -> L6d
            java.lang.Object[] r0 = kotlin.C08540qd.A1Z()     // Catch: java.lang.Exception -> L6d
            java.lang.Object r0 = r1.invoke(r2, r0)     // Catch: java.lang.Exception -> L6d
            return r0
        L6d:
            r0 = move-exception
            r3.A0w(r5, r0)
            goto L76
        L72:
            r0 = move-exception
            r3.A0v(r5, r2, r1, r0)
        L76:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer.A0R(X.0OW, X.2V8):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2VW;Lcom/fasterxml/jackson/databind/BeanDescription;LX/2Vv;Ljava/util/Map<Ljava/lang/String;LX/2Vn;>;Ljava/util/HashSet<Ljava/lang/String;>;ZZ)V */
    public BuilderBasedDeserializer(C2VW c2vw, C11542Vv c11542Vv, C11522Vi c11522Vi, HashSet hashSet, Map map, boolean z, boolean z2) {
        super(c2vw, c11542Vv, c11522Vi, hashSet, map, z, z2);
        this._buildMethod = c2vw.A04;
        if (this._objectIdReader == null) {
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("Can not use Object Id with Builder-based deserialization (type ");
        sbA0f.append(c11522Vi.A07);
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(")", sbA0f));
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, C2Zn c2Zn) {
        super(builderBasedDeserializer, c2Zn);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }

    public BuilderBasedDeserializer(BuilderBasedDeserializer builderBasedDeserializer, HashSet<String> hashSet) {
        super(builderBasedDeserializer, hashSet);
        this._buildMethod = builderBasedDeserializer._buildMethod;
    }
}
