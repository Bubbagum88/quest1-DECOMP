package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Objects;

/* renamed from: X.Aj, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0039Aj {

    @NonNull
    public static final An A01 = new Ah().A00.A00().A00.A03().A00.A04().A00.A05();
    public final An A00;

    @Nullable
    public C9H A02() {
        return null;
    }

    public void A06(@NonNull View view) {
    }

    public void A07(C6B c6b) {
    }

    public void A08(@Nullable An an) {
    }

    public void A09(C6B[] c6bArr) {
    }

    public boolean A0A() {
        return false;
    }

    public boolean A0B() {
        return false;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C0039Aj)) {
            return false;
        }
        C0039Aj c0039Aj = (C0039Aj) obj;
        return A0A() == c0039Aj.A0A() && A0B() == c0039Aj.A0B() && Objects.equals(A00(), c0039Aj.A00()) && Objects.equals(A01(), c0039Aj.A01()) && Objects.equals(A02(), c0039Aj.A02());
    }

    public C0039Aj(@NonNull An an) {
        this.A00 = an;
    }

    @NonNull
    public C6B A00() {
        return C6B.A04;
    }

    @NonNull
    public C6B A01() {
        return C6B.A04;
    }

    @NonNull
    public An A03() {
        return this.A00;
    }

    @NonNull
    public An A04() {
        return this.A00;
    }

    @NonNull
    public An A05() {
        return this.A00;
    }

    public int hashCode() {
        return Objects.hash(Boolean.valueOf(A0A()), Boolean.valueOf(A0B()), A00(), A01(), A02());
    }
}
