package com.google.gson.internal.bind;

import java.io.IOException;
import java.lang.reflect.Type;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.AnonymousClass057;
import kotlin.C002103b;
import kotlin.C005806c;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C03Z;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.C0Gi;
import kotlin.C0Hm;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class MapTypeAdapterFactory implements InterfaceC008408b {
    public final C005806c A00;

    public final class Adapter<K, V> extends C08j<Map<K, V>> {
        public final C08j<K> A00;
        public final C08j<V> A01;
        public final AnonymousClass057<? extends Map<K, V>> A02;
        public final /* synthetic */ MapTypeAdapterFactory A03;

        /* JADX WARN: Multi-variable type inference failed */
        public Adapter(C09x c09x, C09x c09x2, Type type, C08j<K> c08j, Type type2, C08j<V> c08j2, AnonymousClass057<? extends Map<K, V>> anonymousClass057) {
            this.A03 = type2;
            this.A00 = new TypeAdapterRuntimeTypeWrapper(c09x, c09x2, c08j2);
            this.A01 = new TypeAdapterRuntimeTypeWrapper(c09x, type, anonymousClass057);
            this.A02 = c08j;
        }

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ void A03(C03Y c03y, Object obj) throws IOException {
            Map map = (Map) obj;
            if (map == null) {
                c03y.A09();
                return;
            }
            c03y.A06();
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                c03y.A0D(String.valueOf(entryA0p.getKey()));
                this.A01.A03(c03y, entryA0p.getValue());
            }
            c03y.A08();
        }

        @Override // kotlin.C08j
        public final /* bridge */ /* synthetic */ Object A02(C002103b c002103b) throws IOException {
            int i;
            Integer numA0F = c002103b.A0F();
            if (numA0F == AnonymousClass004.A0D) {
                c002103b.A0O();
                return null;
            }
            Map<K, V> mapA1n = this.A02.A1n();
            if (numA0F == AnonymousClass004.A00) {
                c002103b.A0K();
                while (c002103b.A0Q()) {
                    c002103b.A0K();
                    K kA02 = this.A00.A02(c002103b);
                    if (mapA1n.put(kA02, this.A01.A02(c002103b)) != null) {
                        throw new C01900Hl(AnonymousClass000.A0R(kA02, "duplicate key: ", AnonymousClass000.A0b()));
                    }
                    c002103b.A0M();
                }
                c002103b.A0M();
                return mapA1n;
            }
            c002103b.A0L();
            while (c002103b.A0Q()) {
                if (c002103b instanceof C0Gi) {
                    C0Gi c0Gi = (C0Gi) c002103b;
                    C0Gi.A04(c0Gi, AnonymousClass004.A09);
                    Map.Entry entryA0p = AnonymousClass000.A0p((Iterator) c0Gi.A02[c0Gi.A00 - 1]);
                    C0Gi.A05(c0Gi, entryA0p.getValue());
                    C0Gi.A05(c0Gi, new C0Hm(AnonymousClass000.A0a(entryA0p)));
                } else {
                    int iA01 = C002103b.A01(c002103b);
                    if (iA01 == 13) {
                        i = 9;
                    } else if (iA01 == 12) {
                        i = 8;
                    } else {
                        if (iA01 != 14) {
                            throw C03Z.A00(c002103b, "Expected a name but was ");
                        }
                        i = 10;
                    }
                    c002103b.A03 = i;
                }
                K kA022 = this.A00.A02(c002103b);
                if (mapA1n.put(kA022, this.A01.A02(c002103b)) != null) {
                    throw new C01900Hl(AnonymousClass000.A0R(kA022, "duplicate key: ", AnonymousClass000.A0b()));
                }
            }
            c002103b.A0N();
            return mapA1n;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0047  */
    @Override // kotlin.InterfaceC008408b
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> kotlin.C08j<T> A1u(kotlin.C09x r14, kotlin.C002303d<T> r15) {
        /*
            r13 = this;
            java.lang.reflect.Type r7 = r15.type
            java.lang.Class<? super T> r0 = r15.rawType
            java.lang.Class<java.util.Map> r1 = java.util.Map.class
            boolean r0 = r1.isAssignableFrom(r0)
            if (r0 != 0) goto Le
            r5 = 0
            return r5
        Le:
            java.lang.Class r6 = kotlin.C006306m.A00(r7)
            java.lang.Class<java.util.Properties> r0 = java.util.Properties.class
            r5 = 1
            r4 = 0
            r3 = 2
            if (r7 != r0) goto L4a
            java.lang.reflect.Type[] r3 = new java.lang.reflect.Type[r3]
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
        L1d:
            r3[r4] = r0
            r3[r5] = r0
        L21:
            r1 = r3[r4]
            java.lang.Class r0 = java.lang.Boolean.TYPE
            r6 = r14
            if (r1 == r0) goto L47
            java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
            if (r1 == r0) goto L47
            X.08j r7 = kotlin.C002303d.A00(r14, r1)
        L30:
            r0 = r3[r5]
            X.08j r8 = kotlin.C002303d.A00(r14, r0)
            r10 = r13
            X.06c r0 = r13.A00
            X.057 r9 = r0.A00(r15)
            r11 = r3[r4]
            r12 = r3[r5]
            com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter r5 = new com.google.gson.internal.bind.MapTypeAdapterFactory$Adapter
            r5.<init>(r6, r7, r8, r9, r10, r11, r12)
            return r5
        L47:
            X.08j<java.lang.Boolean> r7 = kotlin.C003403y.A07
            goto L30
        L4a:
            boolean r0 = r7 instanceof java.lang.reflect.WildcardType
            if (r0 == 0) goto L56
            java.lang.reflect.WildcardType r7 = (java.lang.reflect.WildcardType) r7
            java.lang.reflect.Type[] r0 = r7.getUpperBounds()
            r7 = r0[r4]
        L56:
            boolean r0 = r1.isAssignableFrom(r6)
            kotlin.C007507b.A00(r0)
            java.lang.reflect.Type r1 = kotlin.C006306m.A04(r7, r6, r1)
            java.util.HashSet r0 = kotlin.AnonymousClass001.A03()
            java.lang.reflect.Type r1 = kotlin.C006306m.A02(r6, r7, r1, r0)
            boolean r0 = r1 instanceof java.lang.reflect.ParameterizedType
            if (r0 == 0) goto L74
            java.lang.reflect.ParameterizedType r1 = (java.lang.reflect.ParameterizedType) r1
            java.lang.reflect.Type[] r3 = r1.getActualTypeArguments()
            goto L21
        L74:
            java.lang.reflect.Type[] r3 = new java.lang.reflect.Type[r3]
            java.lang.Class<java.lang.Object> r0 = java.lang.Object.class
            goto L1d
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.MapTypeAdapterFactory.A1u(X.09x, X.03d):X.08j");
    }

    public MapTypeAdapterFactory(C005806c c005806c) {
        this.A00 = c005806c;
    }
}
