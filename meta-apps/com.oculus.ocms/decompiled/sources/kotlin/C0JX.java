package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.appmanager.info.ApkUpdateStorage;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0JX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JX {
    public static final C0JX A01 = new C0JX("");
    public final String A00;

    public final boolean equals(@Nullable Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C0JX) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C0JX(String str) {
        if (str == null || str.contains(ApkUpdateStorage.LIST_DELIMITER)) {
            throw AnonymousClass000.A0G("Invalid name");
        }
        this.A00 = str;
    }

    public final String toString() {
        return this.A00;
    }
}
