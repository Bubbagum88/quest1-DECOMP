package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C06431dw {
    public final int A00;
    public final long A01;
    public final String A02;
    public final boolean A03;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C06431dw c06431dw = (C06431dw) obj;
            if (this.A00 == c06431dw.A00 && this.A01 == c06431dw.A01 && this.A03 == c06431dw.A03) {
                String str = this.A02;
                String str2 = c06431dw.A02;
                return str != null ? str.equals(str2) : str2 == null;
            }
        }
        return false;
    }

    public final int hashCode() {
        return C04780kz.A00(((C04790l0.A03(this.A02) * 31) + this.A00) * 31, this.A01) + (this.A03 ? 1 : 0);
    }

    public C06431dw(String str, int i, long j, boolean z) {
        this.A01 = j;
        this.A02 = str;
        this.A00 = i;
        this.A03 = z;
    }
}
