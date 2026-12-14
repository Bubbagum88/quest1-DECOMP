package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24p, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24p {
    public Context A00;
    public final List<Context> A01 = AnonymousClass001.A0m();
    public final List<AnonymousClass255> A02 = AnonymousClass001.A0m();

    public final Context A00() {
        List<Context> list = this.A01;
        return list.isEmpty() ? this.A00 : list.get(C1Gd.A08(list));
    }

    @Nullable
    public final C24m A01() {
        List<AnonymousClass255> list = this.A02;
        if (list.isEmpty()) {
            return null;
        }
        return (C24m) list.get(C1Gd.A08(list));
    }

    public final void A02() {
        List<AnonymousClass255> list = this.A02;
        Preconditions.checkState(!list.isEmpty());
        list.remove(C1Gd.A08(list));
    }

    public C24p(Context context) {
        this.A00 = context;
    }
}
