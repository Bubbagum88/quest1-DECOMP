package kotlin;

import java.util.Queue;

/* renamed from: X.0tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06120tt implements C0JP {
    public int A00;
    public Class<?> A01;
    public final C06110ts A02;

    @Override // kotlin.C0JP
    public final void A5k() {
        Queue<T> queue = this.A02.A00;
        if (queue.size() < 20) {
            queue.offer(this);
        }
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C06120tt)) {
            return false;
        }
        C06120tt c06120tt = (C06120tt) obj;
        return this.A00 == c06120tt.A00 && this.A01 == c06120tt.A01;
    }

    public final int hashCode() {
        return (this.A00 * 31) + AnonymousClass001.A04(this.A01);
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Key{size=");
        A0j.append(this.A00);
        A0j.append("array=");
        return AnonymousClass001.A0X(this.A01, A0j);
    }

    public C06120tt(C06110ts c06110ts) {
        this.A02 = c06110ts;
    }
}
