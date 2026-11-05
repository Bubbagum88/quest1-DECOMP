package com.google.gson.internal.bind;

import java.io.IOException;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C003403y;
import kotlin.C004204i;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09H;
import kotlin.C09V;
import kotlin.C09a;
import kotlin.C09x;
import kotlin.C0G5;
import kotlin.C0K6;
import kotlin.InterfaceC008408b;
import kotlin.InterfaceC009508t;

/* loaded from: classes.dex */
public final class TreeTypeAdapter<T> extends C08j<T> {
    public C08j<T> A00;
    public final C09x A01;
    public final InterfaceC008408b A02;
    public final C002303d<T> A03;
    public final C09a<T> A04;
    public final InterfaceC009508t<T> A05;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/gson/internal/bind/TreeTypeAdapter<TT;>.GsonContextImpl; */
    public final C0G5 A06 = new C0G5(this);

    public static final class SingleTypeFactory implements InterfaceC008408b {
        public final C09a<?> A00;
        public final InterfaceC009508t<?> A01;
        public final C002303d<?> A02;
        public final Class<?> A03;
        public final boolean A04;

        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            C002303d<?> c002303d2 = this.A02;
            if (c002303d2 != null) {
                if (!c002303d2.equals(c002303d) && (!this.A04 || c002303d2.type != c002303d.rawType)) {
                    return null;
                }
            } else if (!this.A03.isAssignableFrom(c002303d.rawType)) {
                return null;
            }
            return new TreeTypeAdapter(c09x, this.A00, this.A01, this, c002303d);
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/03d<*>;ZLjava/lang/Class<*>;)V */
        /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public SingleTypeFactory(kotlin.C002303d r4, java.lang.Class r5, java.lang.Object r6, boolean r7) {
            /*
                r3 = this;
                r3.<init>()
                boolean r0 = r6 instanceof kotlin.InterfaceC009508t
                r2 = 0
                if (r0 == 0) goto L26
                r1 = r6
                X.08t r1 = (kotlin.InterfaceC009508t) r1
            Lb:
                r3.A01 = r1
                boolean r0 = r6 instanceof kotlin.C09a
                if (r0 == 0) goto L14
                r2 = r6
                X.09a r2 = (kotlin.C09a) r2
            L14:
                r3.A00 = r2
                if (r1 != 0) goto L1b
                r0 = 0
                if (r2 == 0) goto L1c
            L1b:
                r0 = 1
            L1c:
                kotlin.C007507b.A00(r0)
                r3.A02 = r4
                r3.A04 = r7
                r3.A03 = r5
                return
            L26:
                r1 = r2
                goto Lb
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.TreeTypeAdapter.SingleTypeFactory.<init>(X.03d, java.lang.Class, java.lang.Object, boolean):void");
        }
    }

    @Override // kotlin.C08j
    public final T A02(C002103b c002103b) throws C09H, IOException {
        C09a<T> c09a = this.A04;
        if (c09a == null) {
            C08j<T> c08jA04 = this.A00;
            if (c08jA04 == null) {
                c08jA04 = this.A01.A04(this.A02, this.A03);
                this.A00 = c08jA04;
            }
            return c08jA04.A02(c002103b);
        }
        C09V c09vA00 = C004204i.A00(c002103b);
        if (c09vA00 instanceof C0K6) {
            return null;
        }
        return (T) c09a.A21(this.A06, c09vA00, this.A03.type);
    }

    @Override // kotlin.C08j
    public final void A03(C03Y c03y, T t) throws IOException {
        InterfaceC009508t<T> interfaceC009508t = this.A05;
        if (interfaceC009508t == null) {
            C08j<T> c08jA04 = this.A00;
            if (c08jA04 == null) {
                c08jA04 = this.A01.A04(this.A02, this.A03);
                this.A00 = c08jA04;
            }
            c08jA04.A03(c03y, t);
            return;
        }
        if (t == null) {
            c03y.A09();
            return;
        }
        C003403y.A0F.A03(c03y, interfaceC009508t.A7Y(this.A06, t, this.A03.type));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/08t<TT;>;LX/09a<TT;>;LX/09x;LX/03d<TT;>;LX/08b;)V */
    public TreeTypeAdapter(C09x c09x, C09a c09a, InterfaceC009508t interfaceC009508t, InterfaceC008408b interfaceC008408b, C002303d c002303d) {
        this.A05 = interfaceC009508t;
        this.A04 = c09a;
        this.A01 = c09x;
        this.A03 = c002303d;
        this.A02 = interfaceC008408b;
    }
}
