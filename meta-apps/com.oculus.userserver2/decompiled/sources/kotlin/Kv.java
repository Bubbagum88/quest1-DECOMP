package kotlin;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Kv {
    public static volatile Kv A02;

    @Nullable
    public final String A00;

    @Nullable
    public final C0101Ku A01;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.A00;
        String str2 = ((Kv) obj).A00;
        return str == null ? str2 == null : str.equals(str2);
    }

    public static Kv A00() {
        Kv kv = A02;
        if (kv == null) {
            kv = A01(JZ.A00().getProcessName());
            A02 = kv;
            if (TextUtils.isEmpty(kv.A00)) {
                String[] strArr = {null};
                Pair pair = new Pair(strArr[0], Integer.valueOf(C0105Kz.A00.A2Q("/proc/self/cmdline", null, C0105Kz.A01, null, strArr)));
                if (TextUtils.isEmpty((CharSequence) pair.first) || (kv = A01((String) pair.first)) == null) {
                    return A02;
                }
                A02 = kv;
            }
        }
        return kv;
    }

    public static Kv A01(@Nullable String str) {
        String str2;
        if (str == null) {
            return new Kv(null, null);
        }
        String[] split = str.split(":");
        if (split.length > 1) {
            str2 = split[1];
            if (str2 == null) {
                throw AnonymousClass00.A08("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new Kv("".equals(str2) ? C0101Ku.A01 : new C0101Ku(str2), str);
    }

    public final int hashCode() {
        String str = this.A00;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public final String toString() {
        String str = this.A00;
        return str == null ? "<unknown>" : str;
    }

    public Kv(@Nullable C0101Ku c0101Ku, @Nullable String str) {
        this.A00 = str;
        this.A01 = c0101Ku;
    }

    public Kv() {
        this(null, null);
    }
}
