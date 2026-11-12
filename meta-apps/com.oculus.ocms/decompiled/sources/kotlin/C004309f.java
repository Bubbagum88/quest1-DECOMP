package kotlin;

import android.view.DisplayCutout;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.util.Objects;

@RequiresApi(28)
/* renamed from: X.09f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C004309f extends C0G3 {
    @Override // kotlin.C0W0, kotlin.C00520Ae
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C004309f)) {
            return false;
        }
        C0W0 c0w0 = (C0W0) obj;
        return Objects.equals(this.A04, c0w0.A04) && Objects.equals(((C0W0) this).A00, c0w0.A00);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.09G] */
    @Override // kotlin.C00520Ae
    @Nullable
    public final C09G A02() {
        final DisplayCutout displayCutout = this.A04.getDisplayCutout();
        if (displayCutout == null) {
            return null;
        }
        return new Object(displayCutout) { // from class: X.09G
            public final Object A00;

            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (obj == null || getClass() != obj.getClass()) {
                    return false;
                }
                return Objects.equals(this.A00, ((C09G) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("DisplayCutoutCompat{");
                sbA0Y.append(this.A00);
                return AnonymousClass000.A0Q("}", sbA0Y);
            }

            {
                this.A00 = displayCutout;
            }
        };
    }

    @Override // kotlin.C00520Ae
    @NonNull
    public final C00540Ai A03() {
        WindowInsets windowInsetsConsumeDisplayCutout = this.A04.consumeDisplayCutout();
        if (windowInsetsConsumeDisplayCutout != null) {
            return new C00540Ai(windowInsetsConsumeDisplayCutout);
        }
        throw null;
    }

    @Override // kotlin.C00520Ae
    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C004309f(@NonNull C00540Ai c00540Ai, @NonNull WindowInsets windowInsets) {
        super(c00540Ai, windowInsets);
    }
}
