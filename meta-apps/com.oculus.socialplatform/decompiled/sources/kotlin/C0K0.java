package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.0K0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K0 {
    public final C09N<List<Throwable>> A00;
    public final C0Jz A01;
    public final List<C02160Jy<?, ?>> A02;
    public final Set<C02160Jy<?, ?>> A03;
    public static final C0Jz A05 = new Object() { // from class: X.0Jz
    };
    public static final InterfaceC02120Jt<Object, Object> A04 = new InterfaceC02120Jt<Object, Object>() { // from class: X.0t7
        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;IILX/0ua;)LX/0Js<Ljava/lang/Object;>; */
        @Override // kotlin.InterfaceC02120Jt
        @Nullable
        public final C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
            return null;
        }

        @Override // kotlin.InterfaceC02120Jt
        public final boolean A4n(@NonNull Object obj) {
            return false;
        }
    };

    @NonNull
    public final synchronized <Model, Data> InterfaceC02120Jt<Model, Data> A00(@NonNull Class<Model> cls, @NonNull Class<Data> cls2) {
        InterfaceC02120Jt<Model, Data> interfaceC02120Jt;
        try {
            final ArrayList A0m = AnonymousClass001.A0m();
            boolean z = false;
            for (C02160Jy<?, ?> c02160Jy : this.A02) {
                Set<C02160Jy<?, ?>> set = this.A03;
                if (set.contains(c02160Jy)) {
                    z = true;
                } else if (c02160Jy.A02.isAssignableFrom(cls) && c02160Jy.A01.isAssignableFrom(cls2)) {
                    set.add(c02160Jy);
                    InterfaceC02120Jt<? extends Object, ? extends Object> A1U = c02160Jy.A00.A1U(this);
                    C0LR.A01(A1U);
                    A0m.add(A1U);
                    set.remove(c02160Jy);
                }
            }
            if (A0m.size() > 1) {
                final C09N<List<Throwable>> c09n = this.A00;
                interfaceC02120Jt = new InterfaceC02120Jt<Model, Data>(c09n, A0m) { // from class: X.0t8
                    public final C09N<List<Throwable>> A00;
                    public final List<InterfaceC02120Jt<Model, Data>> A01;

                    /* JADX WARN: Incorrect types in method signature: (TModel;IILX/0ua;)LX/0Js<TData;>; */
                    @Override // kotlin.InterfaceC02120Jt
                    public final C02110Js A1X(@NonNull C06160ua c06160ua, Object obj, int i, @NonNull int i2) {
                        C02110Js A1X;
                        List<InterfaceC02120Jt<Model, Data>> list = this.A01;
                        int size = list.size();
                        ArrayList A0n = AnonymousClass001.A0n(size);
                        C0IV c0iv = null;
                        for (int i3 = 0; i3 < size; i3++) {
                            InterfaceC02120Jt<Model, Data> interfaceC02120Jt2 = list.get(i3);
                            if (interfaceC02120Jt2.A4n(obj) && (A1X = interfaceC02120Jt2.A1X(c06160ua, obj, i, i2)) != null) {
                                c0iv = A1X.A00;
                                A0n.add(A1X.A01);
                            }
                        }
                        if (A0n.isEmpty() || c0iv == null) {
                            return null;
                        }
                        return new C02110Js(c0iv, new C0t9(this.A00, A0n));
                    }

                    @Override // kotlin.InterfaceC02120Jt
                    public final boolean A4n(@NonNull Model model) {
                        Iterator<InterfaceC02120Jt<Model, Data>> it = this.A01.iterator();
                        while (it.hasNext()) {
                            if (it.next().A4n(model)) {
                                return true;
                            }
                        }
                        return false;
                    }

                    public final String toString() {
                        return C03K.A06("MultiModelLoader{modelLoaders=", Arrays.toString(this.A01.toArray()), '}');
                    }

                    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0Jt<TModel;TData;>;>;LX/09N<Ljava/util/List<Ljava/lang/Throwable;>;>;)V */
                    {
                        this.A01 = A0m;
                        this.A00 = c09n;
                    }
                };
            } else if (A0m.size() == 1) {
                interfaceC02120Jt = (InterfaceC02120Jt) A0m.get(0);
            } else {
                if (!z) {
                    throw new C06280un((Class<?>) cls, (Class<?>) cls2);
                }
                interfaceC02120Jt = (InterfaceC02120Jt<Model, Data>) A04;
            }
        } catch (Throwable th) {
            this.A03.clear();
            throw th;
        }
        return interfaceC02120Jt;
    }

    public C0K0(@NonNull C09N<List<Throwable>> c09n) {
        C0Jz c0Jz = A05;
        this.A02 = AnonymousClass001.A0m();
        this.A03 = AnonymousClass001.A0q();
        this.A00 = c09n;
        this.A01 = c0Jz;
    }
}
