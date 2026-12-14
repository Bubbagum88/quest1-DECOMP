package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Xv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09532Xv implements InterfaceC09522Xu {
    public final Set<InterfaceC09522Xu> A00 = AnonymousClass001.A0q();

    @Override // kotlin.InterfaceC09522Xu
    public final boolean A9D(@Nullable Map<String, String> map) {
        Iterator<InterfaceC09522Xu> it = this.A00.iterator();
        boolean z = true;
        while (it.hasNext()) {
            z &= it.next().A9D(map);
        }
        return z;
    }
}
