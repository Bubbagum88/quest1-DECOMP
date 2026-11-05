package kotlin;

import com.google.gson.InstanceCreator;
import com.google.gson.internal.Excluder;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.09f, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09f {
    public Excluder A02 = Excluder.A02;
    public EnumC009008o A01 = EnumC009008o.DEFAULT;
    public C0A0 A00 = C0KW.IDENTITY;
    public final Map<Type, InstanceCreator<?>> A05 = AnonymousClass000.A0l();
    public final List<InterfaceC008408b> A03 = AnonymousClass000.A0j();
    public final List<InterfaceC008408b> A04 = AnonymousClass000.A0j();

    public final C09x A00() {
        List<InterfaceC008408b> list = this.A03;
        int size = list.size();
        List<InterfaceC008408b> list2 = this.A04;
        ArrayList arrayListA0k = AnonymousClass000.A0k(size + list2.size() + 3);
        arrayListA0k.addAll(list);
        Collections.reverse(arrayListA0k);
        ArrayList arrayList = new ArrayList(list2);
        Collections.reverse(arrayList);
        arrayListA0k.addAll(arrayList);
        return new C09x(this.A00, this.A02, list, list2, arrayListA0k, this.A05);
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;Ljava/lang/Object;)LX/09f; */
    /* JADX WARN: Removed duplicated region for block: B:8:0x000f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.Object r6) {
        /*
            r5 = this;
            java.lang.Class<java.lang.Object> r4 = java.lang.Object.class
            boolean r2 = r6 instanceof kotlin.InterfaceC009508t
            if (r2 != 0) goto Lf
            boolean r0 = r6 instanceof kotlin.C09a
            if (r0 != 0) goto Lf
            boolean r1 = r6 instanceof kotlin.C08j
            r0 = 0
            if (r1 == 0) goto L10
        Lf:
            r0 = 1
        L10:
            kotlin.C007507b.A00(r0)
            boolean r0 = r6 instanceof kotlin.C09a
            if (r0 != 0) goto L19
            if (r2 == 0) goto L25
        L19:
            java.util.List<X.08b> r3 = r5.A04
            r2 = 0
            r1 = 0
            com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory r0 = new com.google.gson.internal.bind.TreeTypeAdapter$SingleTypeFactory
            r0.<init>(r2, r4, r6, r1)
            r3.add(r0)
        L25:
            boolean r0 = r6 instanceof kotlin.C08j
            if (r0 == 0) goto L35
            java.util.List<X.08b> r1 = r5.A03
            X.08j r6 = (kotlin.C08j) r6
            com.google.gson.internal.bind.TypeAdapters$35 r0 = new com.google.gson.internal.bind.TypeAdapters$35
            r0.<init>(r6, r4)
            r1.add(r0)
        L35:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C09f.A01(java.lang.Object):void");
    }
}
