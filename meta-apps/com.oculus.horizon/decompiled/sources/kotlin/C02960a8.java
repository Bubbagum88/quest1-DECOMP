package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0a8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02960a8 implements InterfaceC06580m2 {

    @Nullable
    public C0Nj A00;

    @Override // kotlin.InterfaceC06580m2
    public final void report(String str) {
        this.A00 = new C0Nj(str);
    }

    @Override // kotlin.InterfaceC06580m2
    public final void report(String str, String str2, @Nullable Throwable th) {
        C0Nj c0Nj;
        if (th != null) {
            c0Nj = new C0Nj(str2, th);
        } else {
            c0Nj = new C0Nj(str2);
        }
        this.A00 = c0Nj;
    }
}
