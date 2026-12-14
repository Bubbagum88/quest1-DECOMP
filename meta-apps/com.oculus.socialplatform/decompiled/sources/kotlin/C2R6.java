package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000%\n\u0000\n\u0002\u0010(\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0013\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001J\b\u0010\u0017\u001a\u00020\u0018H\u0002J\t\u0010\u0019\u001a\u00020\u001aH\u0096\u0002J\t\u0010\u001b\u001a\u00020\u0002H\u0096\u0002R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\bR\u001a\u0010\t\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u0006\"\u0004\b\u000b\u0010\bR\u001c\u0010\f\u001a\u0004\u0018\u00010\u0002X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0012\u0010\u0006\"\u0004\b\u0013\u0010\bR\u001a\u0010\u0014\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0006\"\u0004\b\u0016\u0010\b¨\u0006\u001c"}, d2 = {"kotlin/text/DelimitedRangesSequence$iterator$1", "", "Lkotlin/ranges/IntRange;", "counter", "", "getCounter", "()I", "setCounter", "(I)V", "currentStartIndex", "getCurrentStartIndex", "setCurrentStartIndex", "nextItem", "getNextItem", "()Lkotlin/ranges/IntRange;", "setNextItem", "(Lkotlin/ranges/IntRange;)V", "nextSearchIndex", "getNextSearchIndex", "setNextSearchIndex", "nextState", "getNextState", "setNextState", "calcNext", "", "hasNext", "", "next", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2R6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2R6 implements Iterator<C08992Qv>, C10g {
    public int A00 = -1;

    @Nullable
    public C08992Qv A01;
    public int A02;
    public int A03;
    public final /* synthetic */ C2R5 A04;

    public C2R6(C2R5 c2r5) {
        this.A04 = c2r5;
        int length = c2r5.A00.length();
        if (0 <= length) {
            this.A02 = 0;
            this.A03 = 0;
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Cannot coerce value to an empty range: maximum ");
        A0j.append(length);
        A0j.append(" is less than minimum ");
        A0j.append(0);
        A0j.append('.');
        throw AnonymousClass001.A0M(A0j.toString());
    }

    private final void A00() {
        Pair<Integer, Integer> invoke;
        int i = this.A03;
        if (i < 0) {
            this.A00 = 0;
            this.A01 = null;
            return;
        }
        C2R5 c2r5 = this.A04;
        int i2 = -1;
        CharSequence charSequence = c2r5.A00;
        if (i > charSequence.length() || (invoke = c2r5.A01.invoke(charSequence, Integer.valueOf(this.A03))) == null) {
            this.A01 = new C08992Qv(this.A02, charSequence.length() - 1);
        } else {
            int A03 = C1Gf.A03(invoke.first);
            int A032 = C1Gf.A03(invoke.second);
            this.A01 = A03 <= Integer.MIN_VALUE ? C08992Qv.A00 : new C08992Qv(this.A02, A03 - 1);
            int i3 = A03 + A032;
            this.A02 = i3;
            i2 = i3 + (A032 == 0 ? 1 : 0);
        }
        this.A03 = i2;
        this.A00 = 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return C1Gc.A1W(this.A00);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C08992Qv next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        C08992Qv c08992Qv = this.A01;
        C2PO.A0S(c08992Qv, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.A01 = null;
        this.A00 = -1;
        return c08992Qv;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw C1Gc.A10();
    }
}
