package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.8u, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8u extends SecurityException {
    public C8u(String str, String str2) {
        super(C0Z.A05("Package name mismatch: expected=", str, ", was=", str2));
    }

    public C8u() {
    }
}
