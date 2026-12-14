package kotlin;

import com.facebook.msys.mca.Mailbox;
import java.util.Map;
import javax.annotation.Nullable;

/* renamed from: X.1MC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1MC implements C1QH {
    public final /* synthetic */ Mailbox A00;
    public final /* synthetic */ C1RK A01;

    public C1MC(Mailbox mailbox, C1RK c1rk) {
        this.A00 = mailbox;
        this.A01 = c1rk;
    }

    @Override // kotlin.C1QH
    public final void onResult(@Nullable Map<Object, Object> map) {
        this.A01.A04(null);
    }
}
