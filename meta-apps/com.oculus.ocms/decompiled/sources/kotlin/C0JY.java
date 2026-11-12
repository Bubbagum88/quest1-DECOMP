package kotlin;

import android.text.TextUtils;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateStorage;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0JY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JY {
    public static volatile C0JY A02;

    @Nullable
    public final String A00;

    @Nullable
    public final C0JX A01;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.A00;
        String str2 = ((C0JY) obj).A00;
        return str == null ? str2 == null : str.equals(str2);
    }

    public static C0JY A00() {
        C0JY c0jyA01 = A02;
        if (c0jyA01 == null) {
            c0jyA01 = A01(C0IO.A00().getProcessName());
            A02 = c0jyA01;
            if (TextUtils.isEmpty(c0jyA01.A00)) {
                Pair pairA00 = C01450Jc.A00();
                if (TextUtils.isEmpty((CharSequence) pairA00.first) || (c0jyA01 = A01((String) pairA00.first)) == null) {
                    return A02;
                }
                A02 = c0jyA01;
            }
        }
        return c0jyA01;
    }

    public static C0JY A01(@Nullable String str) {
        String str2;
        if (str == null) {
            return new C0JY(null, null);
        }
        String[] strArrSplit = str.split(ApkUpdateStorage.LIST_DELIMITER);
        if (strArrSplit.length > 1) {
            str2 = strArrSplit[1];
            if (str2 == null) {
                throw AnonymousClass000.A0G("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new C0JY("".equals(str2) ? C0JX.A01 : new C0JX(str2), str);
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

    public C0JY(@Nullable C0JX c0jx, @Nullable String str) {
        this.A00 = str;
        this.A01 = c0jx;
    }

    public C0JY() {
        this(null, null);
    }
}
