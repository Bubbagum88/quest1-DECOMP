package kotlin;

import androidx.annotation.VisibleForTesting;
import java.util.Map;
import java.util.NavigableMap;

/* renamed from: X.0tr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06100tr {
    public int A00;
    public final int A01;
    public final C0JO<C06120tt, Object> A02;
    public final C06110ts A03;
    public final Map<Class<?>, NavigableMap<Integer, Integer>> A04;
    public final Map<Class<?>, C0JK<?>> A05;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILjava/lang/Class<TT;>;)TT; */
    public final synchronized Object A04(Class cls, int i) {
        Integer num;
        int i2;
        num = (Integer) AnonymousClass001.A0x(cls, this.A04).ceilingKey(Integer.valueOf(i));
        return A01(num != null && ((i2 = this.A00) == 0 || this.A01 / i2 >= 2 || num.intValue() <= (i << 3)) ? this.A03.A01(cls, num.intValue()) : this.A03.A01(cls, i), this, cls);
    }

    public final synchronized <T> void A05(T t) {
        Class<?> cls = t.getClass();
        C0JK<T> A00 = A00(cls);
        int A2u = A00.A2u(t);
        int A3H = A00.A3H() * A2u;
        int i = this.A01;
        if (A3H <= (i >> 1)) {
            C06120tt A01 = this.A03.A01(cls, A2u);
            this.A02.A02(A01, t);
            NavigableMap A0x = AnonymousClass001.A0x(cls, this.A04);
            Integer num = (Integer) A0x.get(Integer.valueOf(A01.A00));
            A0x.put(Integer.valueOf(A01.A00), Integer.valueOf(num != null ? 1 + num.intValue() : 1));
            this.A00 += A3H;
            A02(this, i);
        }
    }

    private <T> C0JK<T> A00(Class<T> cls) {
        Map<Class<?>, C0JK<?>> map = this.A05;
        C0JK<byte[]> c0jk = (C0JK<T>) map.get(cls);
        if (c0jk == null) {
            if (cls.equals(int[].class)) {
                c0jk = (C0JK<T>) new C0JK<int[]>() { // from class: X.0tu
                    @Override // kotlin.C0JK
                    public final int A3H() {
                        return 4;
                    }

                    @Override // kotlin.C0JK
                    public final /* bridge */ /* synthetic */ int A2u(int[] iArr) {
                        return iArr.length;
                    }

                    @Override // kotlin.C0JK
                    public final /* bridge */ /* synthetic */ int[] A5d(int i) {
                        return new int[i];
                    }
                };
            } else {
                if (!cls.equals(byte[].class)) {
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(cls.getSimpleName(), AnonymousClass001.A0i("No array pool found for: ")));
                }
                c0jk = new C0JK<byte[]>() { // from class: X.0tv
                    @Override // kotlin.C0JK
                    public final int A3H() {
                        return 1;
                    }

                    @Override // kotlin.C0JK
                    public final /* bridge */ /* synthetic */ int A2u(byte[] bArr) {
                        return bArr.length;
                    }

                    @Override // kotlin.C0JK
                    public final /* bridge */ /* synthetic */ byte[] A5d(int i) {
                        return new byte[i];
                    }
                };
            }
            map.put(cls, c0jk);
        }
        return (C0JK<T>) c0jk;
    }

    public static void A02(C06100tr c06100tr, int i) {
        while (c06100tr.A00 > i) {
            Object A00 = c06100tr.A02.A00();
            C0LR.A01(A00);
            Class<?> cls = A00.getClass();
            C0JK A002 = c06100tr.A00(cls);
            int i2 = c06100tr.A00;
            int A2u = A002.A2u(A00);
            c06100tr.A00 = i2 - (A002.A3H() * A2u);
            c06100tr.A03(cls, A2u);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/Class<*>;)V */
    private void A03(Class cls, int i) {
        NavigableMap A0x = AnonymousClass001.A0x(cls, this.A04);
        Integer valueOf = Integer.valueOf(i);
        Integer num = (Integer) A0x.get(valueOf);
        if (num == null) {
            StringBuilder A0j = AnonymousClass001.A0j("Tried to decrement empty size, size: ");
            A0j.append(i);
            throw AnonymousClass001.A0O(AnonymousClass001.A0V(this, ", this: ", A0j));
        }
        int intValue = num.intValue();
        if (intValue == 1) {
            A0x.remove(valueOf);
        } else {
            A0x.put(valueOf, Integer.valueOf(intValue - 1));
        }
    }

    public C06100tr(int i) {
        this.A02 = new C0JO<>();
        this.A03 = new C06110ts();
        this.A04 = AnonymousClass001.A0p();
        this.A05 = AnonymousClass001.A0p();
        this.A01 = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Object A01(C06120tt c06120tt, C06100tr c06100tr, Class cls) {
        C0JK A00 = c06100tr.A00(cls);
        Object A01 = c06100tr.A02.A01(c06120tt);
        if (A01 == null) {
            return A00.A5d(c06120tt.A00);
        }
        int i = c06100tr.A00;
        int A2u = A00.A2u(A01);
        c06100tr.A00 = i - (A00.A3H() * A2u);
        c06100tr.A03(cls, A2u);
        return A01;
    }

    @VisibleForTesting
    public C06100tr() {
        this.A02 = new C0JO<>();
        this.A03 = new C06110ts();
        this.A04 = AnonymousClass001.A0p();
        this.A05 = AnonymousClass001.A0p();
        this.A01 = 4194304;
    }
}
