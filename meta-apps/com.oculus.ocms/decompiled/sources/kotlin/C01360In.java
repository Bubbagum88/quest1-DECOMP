package kotlin;

import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.0In, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01360In {
    public final int A00;
    public final String A01;
    public final String A02;
    public final Throwable A03;
    public final boolean A04;

    public C01360In(String str, String str2, Throwable th, int i, boolean z) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = th;
        this.A04 = z;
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
                C01360In c01360In = (C01360In) obj;
                if (this.A04 != c01360In.A04 || this.A00 != c01360In.A00 || (((str = this.A01) != (str2 = c01360In.A01) && (str == null || !str.equals(str2))) || (((th = this.A03) != (th2 = c01360In.A03) && (th == null || !th.equals(th2))) || ((str3 = this.A02) != (str4 = c01360In.A02) && (str3 == null || !str3.equals(str4)))))) {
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
        StringBuilder sbA0Y = AnonymousClass000.A0Y("SoftError{mCategory='");
        sbA0Y.append(this.A01);
        sbA0Y.append('\'');
        sbA0Y.append(", mMessage='");
        sbA0Y.append(this.A02);
        sbA0Y.append('\'');
        sbA0Y.append(", mCause=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", mFailHarder=");
        sbA0Y.append(this.A04);
        sbA0Y.append(", mSamplingFrequency=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", mOnlyIfEmployeeOrBetaBuild=");
        sbA0Y.append(false);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }
}
