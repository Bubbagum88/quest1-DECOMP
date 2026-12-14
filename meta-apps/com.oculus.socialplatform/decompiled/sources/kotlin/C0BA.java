package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Arrays;

/* renamed from: X.0BA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BA {

    @NonNull
    public static final C0BE A01 = new C0B8().A00.A00().A00.A04().A00.A05().A00.A06();
    public final C0BE A00;

    @Nullable
    public C09j A03() {
        return null;
    }

    public void A08(@NonNull View view) {
    }

    public void A09(C004906a c004906a) {
    }

    public void A0A(@Nullable C0BE c0be) {
    }

    public void A0B(C004906a[] c004906aArr) {
    }

    public boolean A0C() {
        return false;
    }

    public boolean A0D() {
        return false;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C0BA)) {
            return false;
        }
        C0BA c0ba = (C0BA) obj;
        return A0C() == c0ba.A0C() && A0D() == c0ba.A0D() && C06Y.A00(A02(), c0ba.A02()) && C06Y.A00(A00(), c0ba.A00()) && C06Y.A00(A03(), c0ba.A03());
    }

    public C0BA(@NonNull C0BE c0be) {
        this.A00 = c0be;
    }

    @NonNull
    public C004906a A00() {
        return C004906a.A04;
    }

    @NonNull
    public C004906a A01() {
        return A02();
    }

    @NonNull
    public C004906a A02() {
        return C004906a.A04;
    }

    @NonNull
    public C0BE A04() {
        return this.A00;
    }

    @NonNull
    public C0BE A05() {
        return this.A00;
    }

    @NonNull
    public C0BE A06() {
        return this.A00;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Boolean.valueOf(A0C()), Boolean.valueOf(A0D()), A02(), A00(), A03()});
    }

    @NonNull
    public C0BE A07(int i, int i2, int i3, int i4) {
        return A01;
    }
}
