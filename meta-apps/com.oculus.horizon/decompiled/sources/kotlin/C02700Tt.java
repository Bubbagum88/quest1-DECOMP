package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Tt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02700Tt {
    public Context A00;
    public final List<Context> A01 = AnonymousClass000.A0j();
    public final List<InterfaceC04240eO> A02 = AnonymousClass000.A0j();

    public final Context A00() {
        List<Context> list = this.A01;
        return list.isEmpty() ? this.A00 : (Context) AnonymousClass000.A0N(list);
    }

    public final void A01() {
        List<InterfaceC04240eO> list = this.A02;
        if (!(!list.isEmpty())) {
            throw AnonymousClass000.A0I();
        }
        list.remove(list.size() - 1);
    }

    public C02700Tt(Context context) {
        this.A00 = context;
    }
}
