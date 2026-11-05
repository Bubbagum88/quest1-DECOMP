package kotlin;

import android.os.Bundle;

/* renamed from: X.0jQ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0jQ implements C0MK, C0ML<Bundle> {
    public final Bundle A00;

    @Override // kotlin.C0MK
    public final int A30(String str, int i) {
        return this.A00.getInt(str, i);
    }

    @Override // kotlin.C0MK
    public final String A3f(String str, String str2) {
        String string = this.A00.getString(str);
        return string == null ? str2 : string;
    }

    @Override // kotlin.C0ML
    public final void A6Y(String str, int i) {
        this.A00.putInt(str, i);
    }

    @Override // kotlin.C0ML
    public final void A6d(String str, String str2) {
        this.A00.putString(str, str2);
    }

    public C0jQ(Bundle bundle) {
        this.A00 = bundle;
    }

    @Override // kotlin.C0ML
    public final /* bridge */ /* synthetic */ Bundle A8K() {
        return this.A00;
    }
}
