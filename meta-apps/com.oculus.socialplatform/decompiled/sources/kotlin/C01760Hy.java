package kotlin;

import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0Hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01760Hy {
    public final C09N<List<Throwable>> A00;
    public final C01820If A01;
    public final C02150Jx A02;
    public final C0KX A03;
    public final C02270Kk A04;
    public final C02280Kl A05;
    public final C02320Kp A08;
    public final C02340Kr A09;
    public final C02300Kn A07 = new C02300Kn();
    public final C02290Km A06 = new C02290Km();

    @NonNull
    public final List<C0IR> A00() {
        List<C0IR> list;
        C02280Kl c02280Kl = this.A05;
        synchronized (c02280Kl) {
            list = c02280Kl.A00;
        }
        if (list.isEmpty()) {
            throw new C01750Hx() { // from class: X.0uo
            };
        }
        return list;
    }

    @NonNull
    public final <Model> List<InterfaceC02120Jt<Model, ?>> A01(@NonNull Model model) {
        List<InterfaceC02120Jt<?, ?>> list;
        ArrayList A0m;
        C02150Jx c02150Jx = this.A02;
        Class<?> cls = model.getClass();
        synchronized (c02150Jx) {
            Map<Class<?>, C02140Jv<?>> map = c02150Jx.A00.A00;
            C02140Jv<?> c02140Jv = map.get(cls);
            list = c02140Jv == null ? null : c02140Jv.A00;
            if (list == null) {
                C0K0 c0k0 = c02150Jx.A01;
                synchronized (c0k0) {
                    try {
                        A0m = AnonymousClass001.A0m();
                        for (C02160Jy<?, ?> c02160Jy : c0k0.A02) {
                            Set<C02160Jy<?, ?>> set = c0k0.A03;
                            if (!set.contains(c02160Jy) && c02160Jy.A02.isAssignableFrom(cls)) {
                                set.add(c02160Jy);
                                InterfaceC02120Jt<? extends Object, ? extends Object> A1U = c02160Jy.A00.A1U(c0k0);
                                C0LR.A01(A1U);
                                A0m.add(A1U);
                                set.remove(c02160Jy);
                            }
                        }
                    } catch (Throwable th) {
                        try {
                            c0k0.A03.clear();
                            throw th;
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                }
                list = Collections.unmodifiableList(A0m);
                if (map.put(cls, new C02140Jv<>(list)) != null) {
                    throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Already cached loaders for model: ", cls));
                }
            }
        }
        if (list.isEmpty()) {
            throw new C06280un(model);
        }
        int size = list.size();
        List<InterfaceC02120Jt<Model, ?>> emptyList = Collections.emptyList();
        boolean z = true;
        for (int i = 0; i < size; i++) {
            InterfaceC02120Jt<?, ?> interfaceC02120Jt = list.get(i);
            if (interfaceC02120Jt.A4n(model)) {
                if (z) {
                    emptyList = AnonymousClass001.A0n(size - i);
                    z = false;
                }
                emptyList.add(interfaceC02120Jt);
            }
        }
        if (emptyList.isEmpty()) {
            throw new C06280un(model, (List<InterfaceC02120Jt<Model, ?>>) list);
        }
        return emptyList;
    }

    /* JADX WARN: Incorrect return type in method signature: <Data:Ljava/lang/Object;TResource:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/Class<TData;>;Ljava/lang/Class<TTResource;>;LX/0IZ<TData;TTResource;>;)LX/0Hy; */
    @NonNull
    public final void A02(@NonNull C0IZ c0iz, @NonNull Class cls, @NonNull Class cls2, @NonNull String str) {
        C02320Kp c02320Kp = this.A08;
        synchronized (c02320Kp) {
            List<String> list = c02320Kp.A00;
            if (!list.contains(str)) {
                list.add(str);
            }
            Map<String, List<C02310Ko<?, ?>>> map = c02320Kp.A01;
            List<C02310Ko<?, ?>> A0u = AnonymousClass001.A0u(str, map);
            if (A0u == null) {
                A0u = AnonymousClass001.A0m();
                map.put(str, A0u);
            }
            A0u.add(new C02310Ko<>(c0iz, cls, cls2));
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <TResource:Ljava/lang/Object;>(Ljava/lang/Class<TTResource;>;LX/0uZ<TTResource;>;)LX/0Hy; */
    @NonNull
    public final void A03(@NonNull C0uZ c0uZ, @NonNull Class cls) {
        C02340Kr c02340Kr = this.A09;
        synchronized (c02340Kr) {
            c02340Kr.A00.add(new C02330Kq<>(c0uZ, cls));
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0Id<*>;)LX/0Hy; */
    @NonNull
    public final void A04(@NonNull InterfaceC01800Id interfaceC01800Id) {
        C01820If c01820If = this.A01;
        synchronized (c01820If) {
            c01820If.A00.put(interfaceC01800Id.A37(), interfaceC01800Id);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <Model:Ljava/lang/Object;Data:Ljava/lang/Object;>(Ljava/lang/Class<TModel;>;Ljava/lang/Class<TData;>;LX/0Ju<TModel;TData;>;)LX/0Hy; */
    @NonNull
    public final void A05(@NonNull InterfaceC02130Ju interfaceC02130Ju, @NonNull Class cls, @NonNull Class cls2) {
        C02150Jx c02150Jx = this.A02;
        synchronized (c02150Jx) {
            C0K0 c0k0 = c02150Jx.A01;
            synchronized (c0k0) {
                C02160Jy<?, ?> c02160Jy = new C02160Jy<>(interfaceC02130Ju, cls, cls2);
                List<C02160Jy<?, ?>> list = c0k0.A02;
                list.add(list.size(), c02160Jy);
            }
            c02150Jx.A00.A00.clear();
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <TResource:Ljava/lang/Object;Transcode:Ljava/lang/Object;>(Ljava/lang/Class<TTResource;>;Ljava/lang/Class<TTranscode;>;LX/0KV<TTResource;TTranscode;>;)LX/0Hy; */
    @NonNull
    public final void A06(@NonNull C0KV c0kv, @NonNull Class cls, @NonNull Class cls2) {
        C0KX c0kx = this.A03;
        synchronized (c0kx) {
            c0kx.A00.add(new C0KW<>(c0kv, cls, cls2));
        }
    }

    public C01760Hy() {
        C0rQ c0rQ = new C0rQ(new C0PD(20), new C0LV<List<T>>() { // from class: X.0rS
            @Override // kotlin.C0LV
            @NonNull
            public final /* bridge */ /* synthetic */ Object A29() {
                return AnonymousClass001.A0m();
            }
        }, new C0LX<List<T>>() { // from class: X.0rR
            @Override // kotlin.C0LX
            public final /* bridge */ /* synthetic */ void A87(@NonNull Object obj) {
                ((List) obj).clear();
            }
        });
        this.A00 = c0rQ;
        this.A02 = new C02150Jx(c0rQ);
        this.A04 = new C02270Kk();
        this.A08 = new C02320Kp();
        this.A09 = new C02340Kr();
        this.A01 = new C01820If();
        this.A03 = new C0KX();
        this.A05 = new C02280Kl();
        List asList = Arrays.asList("Gif", "Bitmap", "BitmapDrawable");
        ArrayList A0o = AnonymousClass001.A0o(asList);
        A0o.addAll(asList);
        A0o.add(0, "legacy_prepend_all");
        A0o.add("legacy_append");
        C02320Kp c02320Kp = this.A08;
        synchronized (c02320Kp) {
            List<String> list = c02320Kp.A00;
            ArrayList A07 = AnonymousClass002.A07(list);
            list.clear();
            Iterator it = A0o.iterator();
            while (it.hasNext()) {
                list.add(AnonymousClass001.A0d(it));
            }
            Iterator it2 = A07.iterator();
            while (it2.hasNext()) {
                String A0d = AnonymousClass001.A0d(it2);
                if (!A0o.contains(A0d)) {
                    list.add(A0d);
                }
            }
        }
    }
}
