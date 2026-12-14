package kotlin;

import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public final class K7 {
    public final int A00;
    public final String A01;
    public final String A02;
    public final Throwable A03;

    public K7(String str, String str2, Throwable th, int i) {
        this.A01 = str;
        this.A02 = str2;
        this.A03 = th;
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
                K7 k7 = (K7) obj;
                if (this.A00 != k7.A00 || (((str = this.A01) != (str2 = k7.A01) && (str == null || !str.equals(str2))) || (((th = this.A03) != (th2 = k7.A03) && (th == null || !th.equals(th2))) || ((str3 = this.A02) != (str4 = k7.A02) && (str3 == null || !str3.equals(str4)))))) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, false, Integer.valueOf(this.A00)});
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("SoftError{mCategory='");
        A0N.append(this.A01);
        A0N.append('\'');
        A0N.append(", mMessage='");
        A0N.append(this.A02);
        A0N.append('\'');
        A0N.append(", mCause=");
        A0N.append(this.A03);
        A0N.append(", mFailHarder=");
        A0N.append(false);
        A0N.append(", mSamplingFrequency=");
        A0N.append(this.A00);
        A0N.append(", mOnlyIfEmployeeOrBetaBuild=");
        A0N.append(false);
        return AnonymousClass00.A0H(A0N);
    }
}
