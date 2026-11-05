package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000%\n\u0000\n\u0002\u0010(\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0013\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001J\b\u0010\u0017\u001a\u00020\u0018H\u0002J\t\u0010\u0019\u001a\u00020\u001aH\u0096\u0002J\t\u0010\u001b\u001a\u00020\u0002H\u0096\u0002R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\bR\u001a\u0010\t\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u0006\"\u0004\b\u000b\u0010\bR\u001c\u0010\f\u001a\u0004\u0018\u00010\u0002X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u001a\u0010\u0011\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0012\u0010\u0006\"\u0004\b\u0013\u0010\bR\u001a\u0010\u0014\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0006\"\u0004\b\u0016\u0010\b¨\u0006\u001c"}, d2 = {"kotlin/text/DelimitedRangesSequence$iterator$1", "", "Lkotlin/ranges/IntRange;", "counter", "", "getCounter", "()I", "setCounter", "(I)V", "currentStartIndex", "getCurrentStartIndex", "setCurrentStartIndex", "nextItem", "getNextItem", "()Lkotlin/ranges/IntRange;", "setNextItem", "(Lkotlin/ranges/IntRange;)V", "nextSearchIndex", "getNextSearchIndex", "setNextSearchIndex", "nextState", "getNextState", "setNextState", "calcNext", "", "hasNext", "", "next", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0Bf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01180Bf implements Iterator<C06d>, InterfaceC03970dd {
    public int A00 = -1;

    @Nullable
    public C06d A01;
    public int A02;
    public int A03;
    public final /* synthetic */ C01170Be A04;

    public C01180Bf(C01170Be c01170Be) {
        this.A04 = c01170Be;
        int length = c01170Be.A00.length();
        if (0 <= length) {
            this.A02 = 0;
            this.A03 = 0;
        } else {
            StringBuilder sbA0f = AnonymousClass000.A0f("Cannot coerce value to an empty range: maximum ");
            sbA0f.append(length);
            sbA0f.append(" is less than minimum ");
            sbA0f.append(0);
            throw AnonymousClass000.A0H(AnonymousClass000.A0Y(sbA0f, '.'));
        }
    }

    private final void A00() {
        Pair<Integer, Integer> pairA4C;
        int i = this.A03;
        if (i < 0) {
            this.A00 = 0;
            this.A01 = null;
            return;
        }
        C01170Be c01170Be = this.A04;
        int i2 = -1;
        CharSequence charSequence = c01170Be.A00;
        if (i > charSequence.length() || (pairA4C = c01170Be.A01.A4C(charSequence, Integer.valueOf(this.A03))) == null) {
            this.A01 = new C06d(this.A02, charSequence.length() - 1);
        } else {
            int iIntValue = pairA4C.first.intValue();
            int iIntValue2 = pairA4C.second.intValue();
            this.A01 = iIntValue <= Integer.MIN_VALUE ? C06d.A00 : new C06d(this.A02, iIntValue - 1);
            int i3 = iIntValue + iIntValue2;
            this.A02 = i3;
            i2 = i3 + (iIntValue2 == 0 ? 1 : 0);
        }
        this.A03 = i2;
        this.A00 = 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return this.A00 == 1;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C06d next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw AnonymousClass001.A04();
        }
        C06d c06d = this.A01;
        C03900dT.A08(c06d, "null cannot be cast to non-null type kotlin.ranges.IntRange");
        this.A01 = null;
        this.A00 = -1;
        return c06d;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0g();
    }
}
