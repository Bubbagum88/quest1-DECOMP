package X;

import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;

/* renamed from: X.0Uq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C07420Uq {
    public static final C07420Uq A0V;

    @Deprecated
    public static final C07420Uq A0W;
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final int A0D;
    public final int A0E;
    public final int A0F;
    public final C0WO A0G;
    public final ImmutableList<String> A0H;
    public final ImmutableList<String> A0I;
    public final ImmutableList<String> A0J;
    public final ImmutableList<String> A0K;
    public final ImmutableList<String> A0L;
    public final ImmutableMap A0M;
    public final ImmutableSet<Integer> A0N;
    public final boolean A0O;
    public final boolean A0P;
    public final boolean A0Q;
    public final boolean A0R;
    public final boolean A0S;
    public final boolean A0T;
    public final boolean A0U;

    static {
        C07420Uq c07420Uq = new C07420Uq(new C07410Up());
        A0V = c07420Uq;
        A0W = c07420Uq;
    }

    public C07420Uq(C07410Up c07410Up) {
        this.A06 = c07410Up.A06;
        this.A05 = c07410Up.A05;
        this.A04 = c07410Up.A04;
        this.A03 = c07410Up.A03;
        this.A0A = c07410Up.A0A;
        this.A09 = c07410Up.A09;
        this.A08 = c07410Up.A08;
        this.A07 = c07410Up.A07;
        this.A0F = c07410Up.A0F;
        this.A0E = c07410Up.A0E;
        this.A0R = c07410Up.A0R;
        this.A0U = c07410Up.A0U;
        this.A0L = c07410Up.A0L;
        this.A0K = c07410Up.A0K;
        this.A0D = c07410Up.A0D;
        this.A0H = c07410Up.A0H;
        this.A0B = c07410Up.A0B;
        this.A02 = c07410Up.A02;
        this.A01 = c07410Up.A01;
        this.A0I = c07410Up.A0I;
        this.A0G = c07410Up.A0G;
        this.A0J = c07410Up.A0J;
        this.A0C = c07410Up.A0C;
        this.A0T = c07410Up.A0T;
        this.A00 = c07410Up.A00;
        this.A0S = c07410Up.A0S;
        this.A0Q = c07410Up.A0Q;
        this.A0P = c07410Up.A0P;
        this.A0O = c07410Up.A0O;
        this.A0M = ImmutableMap.A00(c07410Up.A0M);
        this.A0N = ImmutableSet.A01(c07410Up.A0N);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C07420Uq c07420Uq = (C07420Uq) obj;
                if (this.A06 != c07420Uq.A06 || this.A05 != c07420Uq.A05 || this.A04 != c07420Uq.A04 || this.A03 != c07420Uq.A03 || this.A0A != c07420Uq.A0A || this.A09 != c07420Uq.A09 || this.A08 != c07420Uq.A08 || this.A07 != c07420Uq.A07 || this.A0U != c07420Uq.A0U || this.A0F != c07420Uq.A0F || this.A0E != c07420Uq.A0E || this.A0R != c07420Uq.A0R || !this.A0L.equals(c07420Uq.A0L) || !this.A0K.equals(c07420Uq.A0K) || this.A0D != c07420Uq.A0D || !this.A0H.equals(c07420Uq.A0H) || this.A0B != c07420Uq.A0B || this.A02 != c07420Uq.A02 || this.A01 != c07420Uq.A01 || !this.A0I.equals(c07420Uq.A0I) || !this.A0G.equals(c07420Uq.A0G) || !this.A0J.equals(c07420Uq.A0J) || this.A0C != c07420Uq.A0C || this.A0T != c07420Uq.A0T || this.A00 != c07420Uq.A00 || this.A0S != c07420Uq.A0S || this.A0Q != c07420Uq.A0Q || this.A0P != c07420Uq.A0P || this.A0O != c07420Uq.A0O || !this.A0M.equals(c07420Uq.A0M) || !this.A0N.equals(c07420Uq.A0N)) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return AnonymousClass000.A06(this.A0N, AnonymousClass001.A0C(this.A0M, (((((((((((((AnonymousClass001.A0C(this.A0J, AnonymousClass001.A0C(this.A0G, AnonymousClass001.A0C(this.A0I, (((((AnonymousClass001.A0C(this.A0H, (AnonymousClass001.A0C(this.A0K, AnonymousClass001.A0C(this.A0L, (((((((((((((((((((((((this.A06 + 31) * 31) + this.A05) * 31) + this.A04) * 31) + this.A03) * 31) + this.A0A) * 31) + this.A09) * 31) + this.A08) * 31) + this.A07) * 31) + (this.A0U ? 1 : 0)) * 31) + this.A0F) * 31) + this.A0E) * 31) + (this.A0R ? 1 : 0)) * 31)) + this.A0D) * 31) + this.A0B) * 31) + this.A02) * 31) + this.A01) * 31))) + this.A0C) * 31) + (this.A0T ? 1 : 0)) * 31) + this.A00) * 31) + (this.A0S ? 1 : 0)) * 31) + (this.A0Q ? 1 : 0)) * 31) + (this.A0P ? 1 : 0)) * 31) + (this.A0O ? 1 : 0)) * 31));
    }
}
