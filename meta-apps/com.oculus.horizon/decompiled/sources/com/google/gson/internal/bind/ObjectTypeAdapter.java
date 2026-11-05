package com.google.gson.internal.bind;

import java.io.IOException;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass058;
import kotlin.C002103b;
import kotlin.C002303d;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C09x;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class ObjectTypeAdapter extends C08j<Object> {
    public static final InterfaceC008408b A01 = new InterfaceC008408b() { // from class: com.google.gson.internal.bind.ObjectTypeAdapter.1
        @Override // kotlin.InterfaceC008408b
        public final <T> C08j<T> A1u(C09x c09x, C002303d<T> c002303d) {
            if (c002303d.rawType == Object.class) {
                return new ObjectTypeAdapter(c09x);
            }
            return null;
        }
    };
    public final C09x A00;

    @Override // kotlin.C08j
    public final void A03(C03Y c03y, Object obj) throws IOException {
        if (obj == null) {
            c03y.A09();
            return;
        }
        C08j c08jA00 = C002303d.A00(this.A00, obj.getClass());
        if (!(c08jA00 instanceof ObjectTypeAdapter)) {
            c08jA00.A03(c03y, obj);
        } else {
            c03y.A06();
            c03y.A08();
        }
    }

    public ObjectTypeAdapter(C09x c09x) {
        this.A00 = c09x;
    }

    @Override // kotlin.C08j
    public final Object A02(C002103b c002103b) throws IOException {
        switch (c002103b.A0F().intValue()) {
            case 0:
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                c002103b.A0K();
                while (c002103b.A0Q()) {
                    arrayListA0j.add(A02(c002103b));
                }
                c002103b.A0M();
                return arrayListA0j;
            case 1:
            case 3:
            case 4:
            default:
                throw AnonymousClass000.A0I();
            case 2:
                AnonymousClass058 anonymousClass058 = new AnonymousClass058();
                c002103b.A0L();
                while (c002103b.A0Q()) {
                    anonymousClass058.put(c002103b.A0H(), A02(c002103b));
                }
                c002103b.A0N();
                return anonymousClass058;
            case 5:
                return c002103b.A0I();
            case 6:
                return Double.valueOf(c002103b.A0B());
            case 7:
                return Boolean.valueOf(c002103b.A0R());
            case 8:
                c002103b.A0O();
                return null;
        }
    }
}
