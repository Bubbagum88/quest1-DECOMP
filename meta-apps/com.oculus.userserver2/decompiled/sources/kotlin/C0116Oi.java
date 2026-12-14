package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.Oi, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0116Oi {
    public Context A00;
    public final List<Context> A01 = AnonymousClass00.A0P();
    public final List<GL> A02 = AnonymousClass00.A0P();

    public final Context A00() {
        List<Context> list = this.A01;
        return list.isEmpty() ? this.A00 : list.get(list.size() - 1);
    }

    @Nullable
    public final AnonymousClass95 A01() {
        List<GL> list = this.A02;
        if (list.isEmpty()) {
            return null;
        }
        return (AnonymousClass95) list.get(list.size() - 1);
    }

    public final void A02() {
        List<GL> list = this.A02;
        if (!(!list.isEmpty())) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
    }

    public C0116Oi(Context context) {
        this.A00 = context;
    }
}
