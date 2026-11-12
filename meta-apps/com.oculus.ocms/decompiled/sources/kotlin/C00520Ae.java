package kotlin;

import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Objects;

/* renamed from: X.0Ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00520Ae {

    @NonNull
    public static final C00540Ai A01 = new C0Ac().A00.A00().A00.A03().A00.A04().A00.A05();
    public final C00540Ai A00;

    @Nullable
    public C09G A02() {
        return null;
    }

    public void A06(@NonNull View view) {
    }

    public void A07(AnonymousClass069 anonymousClass069) {
    }

    public void A08(@Nullable C00540Ai c00540Ai) {
    }

    public void A09(AnonymousClass069[] anonymousClass069Arr) {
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
        if (!(obj instanceof C00520Ae)) {
            return false;
        }
        C00520Ae c00520Ae = (C00520Ae) obj;
        return A0A() == c00520Ae.A0A() && A0B() == c00520Ae.A0B() && Objects.equals(A00(), c00520Ae.A00()) && Objects.equals(A01(), c00520Ae.A01()) && Objects.equals(A02(), c00520Ae.A02());
    }

    public int hashCode() {
        return Objects.hash(Boolean.valueOf(A0A()), Boolean.valueOf(A0B()), A00(), A01(), A02());
    }

    public C00520Ae(@NonNull C00540Ai c00540Ai) {
        this.A00 = c00540Ai;
    }

    @NonNull
    public AnonymousClass069 A00() {
        return AnonymousClass069.A04;
    }

    @NonNull
    public AnonymousClass069 A01() {
        return AnonymousClass069.A04;
    }

    @NonNull
    public C00540Ai A03() {
        return this.A00;
    }

    @NonNull
    public C00540Ai A04() {
        return this.A00;
    }

    @NonNull
    public C00540Ai A05() {
        return this.A00;
    }
}
