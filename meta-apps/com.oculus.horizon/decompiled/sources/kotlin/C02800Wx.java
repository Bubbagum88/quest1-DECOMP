package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Wx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02800Wx implements InterfaceC08310qE {
    public final Set<InterfaceC08310qE> A00 = AnonymousClass001.A03();

    @Override // kotlin.InterfaceC08310qE
    public final boolean A7v(@Nullable Map<String, String> map) {
        Iterator<InterfaceC08310qE> it = this.A00.iterator();
        boolean zA7v = true;
        while (it.hasNext()) {
            zA7v &= it.next().A7v(map);
        }
        return zA7v;
    }
}
