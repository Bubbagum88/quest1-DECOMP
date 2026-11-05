package kotlin;

import android.view.DisplayCutout;
import android.view.WindowInsets;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import java.util.Objects;

@RequiresApi(28)
/* renamed from: X.06K, reason: invalid class name */
/* loaded from: classes.dex */
public class C06K extends C09e {
    @Override // kotlin.C07110nh, kotlin.C0Am
    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C06K)) {
            return false;
        }
        C07110nh c07110nh = (C07110nh) obj;
        return Objects.equals(this.A04, c07110nh.A04) && Objects.equals(((C07110nh) this).A00, c07110nh.A00);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.09I] */
    @Override // kotlin.C0Am
    @Nullable
    public final C09I A02() {
        final DisplayCutout displayCutout = this.A04.getDisplayCutout();
        if (displayCutout == null) {
            return null;
        }
        return new Object(displayCutout) { // from class: X.09I
            public final Object A00;

            public final boolean equals(Object obj) {
                if (this == obj) {
                    return true;
                }
                if (obj == null || getClass() != obj.getClass()) {
                    return false;
                }
                return Objects.equals(this.A00, ((C09I) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                StringBuilder sbA0f = AnonymousClass000.A0f("DisplayCutoutCompat{");
                sbA0f.append(this.A00);
                return AnonymousClass000.A0U("}", sbA0f);
            }

            {
                this.A00 = displayCutout;
            }
        };
    }

    @Override // kotlin.C0Am
    @NonNull
    public final C01080Aq A03() {
        return C01080Aq.A00(null, this.A04.consumeDisplayCutout());
    }

    @Override // kotlin.C0Am
    public final int hashCode() {
        return this.A04.hashCode();
    }

    public C06K(@NonNull C01080Aq c01080Aq, @NonNull WindowInsets windowInsets) {
        super(c01080Aq, windowInsets);
    }
}
