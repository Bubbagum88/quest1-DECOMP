package X;

import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.1O7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O7 {
    public int A00;
    public C148715a A01;
    public C148715a A02;
    public C1PJ A03;
    public Set A04;
    public UUID A05;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o != null && getClass() == o.getClass()) {
            C1O7 c1o7 = (C1O7) o;
            if (this.A00 == c1o7.A00 && this.A05.equals(c1o7.A05) && this.A03 == c1o7.A03 && this.A01.equals(c1o7.A01) && this.A04.equals(c1o7.A04)) {
                return this.A02.equals(c1o7.A02);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C06910gm.A0A(this.A02, (C06910gm.A0A(this.A01, C06910gm.A0A(this.A03, this.A05.hashCode() * 31)) + this.A04.hashCode()) * 31) + this.A00;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("WorkInfo{mId='");
        A0h.append(this.A05);
        A0h.append('\'');
        A0h.append(", mState=");
        A0h.append(this.A03);
        A0h.append(", mOutputData=");
        A0h.append(this.A01);
        A0h.append(", mTags=");
        A0h.append(this.A04);
        A0h.append(", mProgress=");
        A0h.append(this.A02);
        return C06910gm.A0o(A0h, '}');
    }

    public C1O7(C148715a id, C148715a state, C1PJ outputData, List tags, UUID progress, int runAttemptCount) {
        this.A05 = progress;
        this.A03 = outputData;
        this.A01 = id;
        this.A04 = new HashSet(tags);
        this.A02 = state;
        this.A00 = runAttemptCount;
    }
}
