package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class NR extends SecurityException {
    public NR(String str, String str2) {
        super(AnonymousClass08.A06("Package name mismatch: expected=", str, ", was=", str2));
    }

    public NR() {
    }
}
