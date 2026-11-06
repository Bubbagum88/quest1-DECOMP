package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1Xu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05451Xu {
    public final boolean A00;
    public final String A01;
    public static final C05451Xu A03 = new C05451Xu(true, "emergency");
    public static final C05451Xu A0B = new C05451Xu(false, "zero power mode");
    public static final C05451Xu A09 = new C05451Xu(false, "network unavailable");
    public static final C05451Xu A06 = new C05451Xu(false, "high accuracy request with all wifi signals blocklisted");
    public static final C05451Xu A02 = new C05451Xu(false, "all signals blocklisted");
    public static final C05451Xu A07 = new C05451Xu(true, "high accuracy and wifi index empty");
    public static final C05451Xu A08 = new C05451Xu(true, "local index empty");
    public static final C05451Xu A05 = new C05451Xu(false, "global throttle pending");
    public static final C05451Xu A04 = new C05451Xu(false, "entry throttle pending");
    public static final C05451Xu A0A = new C05451Xu(true, "throttle elapsed");

    public final String toString() {
        return AnonymousClass008.A0C(this.A00 ? "allow" : "deny", " - ", this.A01);
    }

    public C05451Xu(boolean z, String str) {
        this.A00 = z;
        this.A01 = str;
    }
}
