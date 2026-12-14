package X;

import com.google.common.base.MoreObjects$ToStringHelper;
import com.google.common.base.Objects;
import java.util.Arrays;

/* renamed from: X.0p5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09310p5 {
    public C09230ox A00;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C09310p5) {
            return Objects.equal(this.A00, ((C09310p5) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00});
    }

    public C09310p5(C09230ox c09230ox) {
        this.A00 = c09230ox;
    }

    public final String toString() {
        MoreObjects$ToStringHelper moreObjects$ToStringHelper = new MoreObjects$ToStringHelper(C0S9.A0f(this));
        moreObjects$ToStringHelper.add("builder", this.A00);
        return moreObjects$ToStringHelper.toString();
    }
}
