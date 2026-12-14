package kotlin;

import android.view.DisplayCutout;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.util.Objects;

@RequiresApi(C0228fR.A0P)
/* renamed from: X.7N, reason: invalid class name */
/* loaded from: classes.dex */
public class C7N extends C00349s {
    @Override // kotlin.LQ, kotlin.C0039Aj
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C7N)) {
            return false;
        }
        LQ lq = (LQ) obj;
        return Objects.equals(this.A04, lq.A04) && Objects.equals(((LQ) this).A00, lq.A00);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.9H] */
    @Override // kotlin.C0039Aj
    @Nullable
    public final C9H A02() {
        final DisplayCutout displayCutout = this.A04.getDisplayCutout();
        if (displayCutout == null) {
            return null;
        }
        return new Object(displayCutout) { // from class: X.9H
            public final Object A00;

            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (obj == null || getClass() != obj.getClass()) {
                    return false;
                }
                return Objects.equals(this.A00, ((C9H) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                StringBuilder A0N = AnonymousClass00.A0N("DisplayCutoutCompat{");
                A0N.append(this.A00);
                return AnonymousClass00.A0G("}", A0N);
            }

            {
                this.A00 = displayCutout;
            }
        };
    }

    @Override // kotlin.C0039Aj
    @NonNull
    public final An A03() {
        WindowInsets consumeDisplayCutout = this.A04.consumeDisplayCutout();
        if (consumeDisplayCutout != null) {
            return new An(consumeDisplayCutout);
        }
        throw null;
    }

    @Override // kotlin.C0039Aj
    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C7N(@NonNull An an, @NonNull WindowInsets windowInsets) {
        super(an, windowInsets);
    }
}
