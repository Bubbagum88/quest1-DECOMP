package kotlin;

import android.os.PersistableBundle;

/* renamed from: X.0jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05570jl implements C0MK, C0ML<PersistableBundle> {
    public final PersistableBundle A00;

    @Override // kotlin.C0MK
    public final int A30(String str, int i) {
        return this.A00.getInt(str, i);
    }

    @Override // kotlin.C0MK
    public final String A3f(String str, String str2) {
        return this.A00.getString(str, str2);
    }

    @Override // kotlin.C0ML
    public final void A6Y(String str, int i) {
        this.A00.putInt(str, i);
    }

    @Override // kotlin.C0ML
    public final void A6d(String str, String str2) {
        this.A00.putString(str, str2);
    }

    public C05570jl(PersistableBundle persistableBundle) {
        this.A00 = persistableBundle;
    }

    @Override // kotlin.C0ML
    public final /* bridge */ /* synthetic */ PersistableBundle A8K() {
        return this.A00;
    }
}
