package kotlin;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Pl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02350Pl {
    public static volatile C02350Pl A02;

    @Nullable
    public final C02340Pk A00;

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
        String str2 = ((C02350Pl) obj).A01;
        return str == null ? str2 == null : str.equals(str2);
    }

    public static C02350Pl A00() {
        C02350Pl c02350PlA01 = A02;
        if (c02350PlA01 == null) {
            c02350PlA01 = A01(C0O9.A00().getProcessName());
            A02 = c02350PlA01;
            if (TextUtils.isEmpty(c02350PlA01.A01)) {
                String[] strArr = {null};
                Pair pair = new Pair(strArr[0], Integer.valueOf(C0Pp.A00.A6s("/proc/self/cmdline", null, C0Pp.A01, null, strArr)));
                if (TextUtils.isEmpty((CharSequence) pair.first) || (c02350PlA01 = A01((String) pair.first)) == null) {
                    return A02;
                }
                A02 = c02350PlA01;
            }
        }
        return c02350PlA01;
    }

    public static C02350Pl A01(@Nullable String str) {
        String str2;
        if (str == null) {
            return new C02350Pl(null, null);
        }
        String[] strArrSplit = str.split(":");
        if (strArrSplit.length > 1) {
            str2 = strArrSplit[1];
            if (str2 == null) {
                throw AnonymousClass000.A0H("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new C02350Pl("".equals(str2) ? C02340Pk.A01 : new C02340Pk(str2), str);
    }

    public final int hashCode() {
        String str = this.A01;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public final String toString() {
        String str = this.A01;
        return str == null ? "<unknown>" : str;
    }

    public C02350Pl(@Nullable C02340Pk c02340Pk, @Nullable String str) {
        this.A01 = str;
        this.A00 = c02340Pk;
    }

    public C02350Pl() {
        this(null, null);
    }
}
