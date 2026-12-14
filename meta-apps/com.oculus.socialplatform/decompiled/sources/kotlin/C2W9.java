package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2W9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2W9 extends IOException {
    public C2WA mDNSResolveStatus;

    public C2W9(C2WA c2wa) {
        super(AnonymousClass001.A0Y("Status: ", c2wa));
        this.mDNSResolveStatus = c2wa;
    }
}
