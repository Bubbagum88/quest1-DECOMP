package kotlin;

import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.2Kr, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Kr {
    public final int A00;
    public final String A01;
    public final String A02;
    public final Throwable A03;
    public final boolean A04;

    public C2Kr(String str, String str2, Throwable th, int i) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = th;
        this.A04 = false;
        this.A00 = i;
    }

    public final boolean equals(@Nullable Object obj) {
        String str;
        String str2;
        Throwable th;
        Throwable th2;
        String str3;
        String str4;
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C2Kr c2Kr = (C2Kr) obj;
                if (this.A04 != c2Kr.A04 || this.A00 != c2Kr.A00 || (((str = this.A01) != (str2 = c2Kr.A01) && (str == null || !str.equals(str2))) || (((th = this.A03) != (th2 = c2Kr.A03) && (th == null || !th.equals(th2))) || ((str3 = this.A02) != (str4 = c2Kr.A02) && (str3 == null || !str3.equals(str4)))))) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, Boolean.valueOf(this.A04), Integer.valueOf(this.A00)});
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("SoftError{mCategory='");
        A0j.append(this.A01);
        A0j.append('\'');
        A0j.append(", mMessage='");
        A0j.append(this.A02);
        A0j.append('\'');
        A0j.append(", mCause=");
        A0j.append(this.A03);
        A0j.append(", mFailHarder=");
        A0j.append(this.A04);
        A0j.append(", mSamplingFrequency=");
        A0j.append(this.A00);
        A0j.append(", mOnlyIfEmployeeOrBetaBuild=");
        A0j.append(false);
        return AnonymousClass001.A0c(A0j);
    }

    public C2Kr(C2Kv c2Kv) {
        this.A01 = c2Kv.A01;
        this.A02 = c2Kv.A02;
        this.A03 = c2Kv.A03;
        this.A04 = c2Kv.A04;
        this.A00 = c2Kv.A00;
    }
}
