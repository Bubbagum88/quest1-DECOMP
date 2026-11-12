package kotlin;

import android.content.IntentFilter;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.0tQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C04950tQ extends AbstractC04940tP {
    public final C03K<String, InterfaceC04880pk> mActionMap;

    @Nullable
    public Collection<String> mActionRemoved;

    @Nullable
    public IntentFilter mCachedIntentFilter;

    public C04950tQ(InterfaceC04880pk interfaceC04880pk, String str) {
        C03K<String, InterfaceC04880pk> c03k = new C03K<>(1);
        this.mActionMap = c03k;
        if (interfaceC04880pk == null) {
            throw AnonymousClass000.A0I("Object is null!");
        }
        c03k.put(str, interfaceC04880pk);
    }
}
