package X;

import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.0Up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07410Up {
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A06 = Integer.MAX_VALUE;
    public int A05 = Integer.MAX_VALUE;
    public int A04 = Integer.MAX_VALUE;
    public int A03 = Integer.MAX_VALUE;
    public int A0F = Integer.MAX_VALUE;
    public int A0E = Integer.MAX_VALUE;
    public boolean A0R = true;
    public boolean A0U = true;
    public ImmutableList<String> A0L = ImmutableList.of();
    public ImmutableList<String> A0K = ImmutableList.of();
    public int A0D = 0;
    public ImmutableList<String> A0H = ImmutableList.of();
    public int A0B = 0;
    public int A02 = Integer.MAX_VALUE;
    public int A01 = Integer.MAX_VALUE;
    public ImmutableList<String> A0I = ImmutableList.of();
    public C0WO A0G = C0WO.A00;
    public ImmutableList<String> A0J = ImmutableList.of();
    public int A0C = 0;
    public boolean A0T = true;
    public int A00 = 0;
    public boolean A0S = false;
    public boolean A0Q = false;
    public boolean A0P = false;
    public boolean A0O = false;
    public HashMap A0M = new HashMap();
    public HashSet<Integer> A0N = new HashSet<>();

    public static ImmutableList<String> A00(String[] strArr) {
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        strArr.getClass();
        for (String str : strArr) {
            str.getClass();
            builderA00.add((ImmutableList.Builder) Util.A0L(str));
        }
        return builderA00.build();
    }

    public static void A01(C07410Up c07410Up, C07420Uq c07420Uq) {
        c07410Up.A06 = c07420Uq.A06;
        c07410Up.A05 = c07420Uq.A05;
        c07410Up.A04 = c07420Uq.A04;
        c07410Up.A03 = c07420Uq.A03;
        c07410Up.A0A = c07420Uq.A0A;
        c07410Up.A09 = c07420Uq.A09;
        c07410Up.A08 = c07420Uq.A08;
        c07410Up.A07 = c07420Uq.A07;
        c07410Up.A0F = c07420Uq.A0F;
        c07410Up.A0E = c07420Uq.A0E;
        c07410Up.A0R = c07420Uq.A0R;
        c07410Up.A0U = c07420Uq.A0U;
        c07410Up.A0L = c07420Uq.A0L;
        c07410Up.A0K = c07420Uq.A0K;
        c07410Up.A0D = c07420Uq.A0D;
        c07410Up.A0H = c07420Uq.A0H;
        c07410Up.A0B = c07420Uq.A0B;
        c07410Up.A02 = c07420Uq.A02;
        c07410Up.A01 = c07420Uq.A01;
        c07410Up.A0I = c07420Uq.A0I;
        c07410Up.A0G = c07420Uq.A0G;
        c07410Up.A0J = c07420Uq.A0J;
        c07410Up.A0C = c07420Uq.A0C;
        c07410Up.A0T = c07420Uq.A0T;
        c07410Up.A00 = c07420Uq.A00;
        c07410Up.A0S = c07420Uq.A0S;
        c07410Up.A0Q = c07420Uq.A0Q;
        c07410Up.A0P = c07420Uq.A0P;
        c07410Up.A0O = c07420Uq.A0O;
        c07410Up.A0N = new HashSet<>(c07420Uq.A0N);
        c07410Up.A0M = new HashMap(c07420Uq.A0M);
    }

    public void A02(int i, boolean z) {
        HashSet<Integer> hashSet = this.A0N;
        Integer numValueOf = Integer.valueOf(i);
        if (z) {
            hashSet.add(numValueOf);
        } else {
            hashSet.remove(numValueOf);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Set<Ljava/lang/Integer;>;)LX/0Up; */
    public void A03(Set set) {
        HashSet<Integer> hashSet = this.A0N;
        hashSet.clear();
        hashSet.addAll(set);
    }

    public void A04(boolean z) {
        this.A0R = true;
        this.A0U = z;
        this.A0E = Integer.MAX_VALUE;
        this.A0F = Integer.MAX_VALUE;
    }

    public void A05(String... strArr) {
        this.A0H = A00(strArr);
    }

    public void A06(String... strArr) {
        this.A0J = A00(strArr);
        this.A0T = false;
    }
}
