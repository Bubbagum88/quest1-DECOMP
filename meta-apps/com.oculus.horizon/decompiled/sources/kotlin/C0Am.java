package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Objects;

/* renamed from: X.0Am, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Am {

    @NonNull
    public static final C01080Aq A01 = new C01050Ak().A00.A00().A00.A03().A00.A04().A00.A05();
    public final C01080Aq A00;

    @Nullable
    public C09I A02() {
        return null;
    }

    public void A06(@NonNull View view) {
    }

    public void A07(C06G c06g) {
    }

    public void A08(@Nullable C01080Aq c01080Aq) {
    }

    public void A09(C06G[] c06gArr) {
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
        if (!(obj instanceof C0Am)) {
            return false;
        }
        C0Am c0Am = (C0Am) obj;
        return A0A() == c0Am.A0A() && A0B() == c0Am.A0B() && Objects.equals(A01(), c0Am.A01()) && Objects.equals(A00(), c0Am.A00()) && Objects.equals(A02(), c0Am.A02());
    }

    public int hashCode() {
        return Objects.hash(Boolean.valueOf(A0A()), Boolean.valueOf(A0B()), A01(), A00(), A02());
    }

    public C0Am(@NonNull C01080Aq c01080Aq) {
        this.A00 = c01080Aq;
    }

    @NonNull
    public C06G A00() {
        return C06G.A04;
    }

    @NonNull
    public C06G A01() {
        return C06G.A04;
    }

    @NonNull
    public C01080Aq A03() {
        return this.A00;
    }

    @NonNull
    public C01080Aq A04() {
        return this.A00;
    }

    @NonNull
    public C01080Aq A05() {
        return this.A00;
    }
}
