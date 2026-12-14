package kotlin;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1kt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07941kt {
    public static volatile C07941kt A02;

    @Nullable
    public final C07931ks A00;

    @Nullable
    public final String A01;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.A01;
        String str2 = ((C07941kt) obj).A01;
        return str == null ? str2 == null : str.equals(str2);
    }

    public static C07941kt A00() {
        C07941kt c07941kt = A02;
        if (c07941kt == null) {
            c07941kt = A01(C0NB.A00().getProcessName());
            A02 = c07941kt;
            if (TextUtils.isEmpty(c07941kt.A01)) {
                Pair A00 = C0OF.A00();
                if (TextUtils.isEmpty((CharSequence) A00.first) || (c07941kt = A01((String) A00.first)) == null) {
                    return A02;
                }
                A02 = c07941kt;
            }
        }
        return c07941kt;
    }

    public static C07941kt A01(@Nullable String str) {
        String str2;
        if (str == null) {
            return new C07941kt(null, null);
        }
        String[] split = str.split(":");
        if (split.length > 1) {
            str2 = split[1];
            if (str2 == null) {
                throw AnonymousClass001.A0M("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new C07941kt("".equals(str2) ? C07931ks.A01 : new C07931ks(str2), str);
    }

    public final int hashCode() {
        return C1Gc.A09(this.A01);
    }

    public final String toString() {
        String str = this.A01;
        return str == null ? "<unknown>" : str;
    }

    public C07941kt(@Nullable C07931ks c07931ks, @Nullable String str) {
        this.A01 = str;
        this.A00 = c07931ks;
    }

    public C07941kt() {
        this(null, null);
    }
}
