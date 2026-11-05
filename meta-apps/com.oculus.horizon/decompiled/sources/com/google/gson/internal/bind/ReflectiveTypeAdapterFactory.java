package com.google.gson.internal.bind;

import com.google.gson.ExclusionStrategy;
import com.google.gson.internal.Excluder;
import java.io.IOException;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AbstractC002803i;
import kotlin.AbstractC003503z;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass004;
import kotlin.AnonymousClass057;
import kotlin.C002103b;
import kotlin.C005806c;
import kotlin.C01900Hl;
import kotlin.C03Y;
import kotlin.C08j;
import kotlin.C0A0;
import kotlin.C0GW;
import kotlin.InterfaceC008408b;

/* loaded from: classes.dex */
public final class ReflectiveTypeAdapterFactory implements InterfaceC008408b {
    public final C0A0 A00;
    public final C005806c A01;
    public final AbstractC002803i A02 = AbstractC002803i.A00;
    public final Excluder A03;
    public final JsonAdapterAnnotationTypeAdapterFactory A04;

    public static final class Adapter<T> extends C08j<T> {
        public final AnonymousClass057<T> A00;
        public final Map<String, AbstractC003503z> A01;

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.C08j
        public final void A03(C03Y c03y, T t) throws IllegalAccessException, IOException, IllegalArgumentException {
            if (t == null) {
                c03y.A09();
                return;
            }
            c03y.A06();
            try {
                for (AbstractC003503z abstractC003503z : this.A01.values()) {
                    C0GW c0gw = (C0GW) abstractC003503z;
                    if (((AbstractC003503z) c0gw).A02) {
                        Field field = c0gw.A04;
                        if (field.get(t) != t) {
                            c03y.A0D(abstractC003503z.A01);
                            (c0gw.A06 ? c0gw.A02 : new TypeAdapterRuntimeTypeWrapper(c0gw.A01, c0gw.A02, c0gw.A03.type)).A03(c03y, field.get(t));
                        }
                    }
                }
                c03y.A08();
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0G(e);
            }
        }

        public Adapter(AnonymousClass057<T> anonymousClass057, Map<String, AbstractC003503z> map) {
            this.A00 = anonymousClass057;
            this.A01 = map;
        }

        @Override // kotlin.C08j
        public final T A02(C002103b c002103b) throws IllegalAccessException, IOException, IllegalArgumentException {
            if (c002103b.A0F() == AnonymousClass004.A0D) {
                c002103b.A0O();
                return null;
            }
            T tA1n = this.A00.A1n();
            try {
                c002103b.A0L();
                while (c002103b.A0Q()) {
                    AbstractC003503z abstractC003503z = this.A01.get(c002103b.A0H());
                    if (abstractC003503z == null || !abstractC003503z.A00) {
                        c002103b.A0P();
                    } else {
                        C0GW c0gw = (C0GW) abstractC003503z;
                        Object objA02 = c0gw.A02.A02(c002103b);
                        if (objA02 != null || !c0gw.A05) {
                            c0gw.A04.set(tA1n, objA02);
                        }
                    }
                }
                c002103b.A0N();
                return tA1n;
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0G(e);
            } catch (IllegalStateException e2) {
                throw new C01900Hl(e2);
            }
        }
    }

    private final boolean A00(Field field, boolean z) {
        String str;
        Excluder excluder = this.A03;
        Class<?> type = field.getType();
        if (!Enum.class.isAssignableFrom(type) && (type.isAnonymousClass() || type.isLocalClass())) {
            return false;
        }
        Iterator<ExclusionStrategy> it = (z ? excluder.A01 : excluder.A00).iterator();
        if (it.hasNext()) {
            it.next();
            str = "shouldSkipClass";
        } else {
            if ((136 & field.getModifiers()) != 0 || field.isSynthetic()) {
                return false;
            }
            Class<?> type2 = field.getType();
            if (!Enum.class.isAssignableFrom(type2) && (type2.isAnonymousClass() || type2.isLocalClass())) {
                return false;
            }
            List<ExclusionStrategy> list = z ? excluder.A01 : excluder.A00;
            if (list.isEmpty()) {
                return true;
            }
            Iterator<ExclusionStrategy> it2 = list.iterator();
            if (!it2.hasNext()) {
                return true;
            }
            it2.next();
            str = "shouldSkipField";
        }
        throw AnonymousClass000.A0K(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00eb A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0046 A[SYNTHETIC] */
    @Override // kotlin.InterfaceC008408b
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final <T> kotlin.C08j<T> A1u(kotlin.C09x r34, kotlin.C002303d<T> r35) throws java.lang.NoSuchMethodException, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 291
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.A1u(X.09x, X.03d):X.08j");
    }

    public ReflectiveTypeAdapterFactory(C0A0 c0a0, C005806c c005806c, Excluder excluder, JsonAdapterAnnotationTypeAdapterFactory jsonAdapterAnnotationTypeAdapterFactory) {
        this.A01 = c005806c;
        this.A00 = c0a0;
        this.A03 = excluder;
        this.A04 = jsonAdapterAnnotationTypeAdapterFactory;
    }
}
