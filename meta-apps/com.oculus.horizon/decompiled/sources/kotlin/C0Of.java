package kotlin;

import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.0Of, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Of {
    public final int A00;
    public final String A01;
    public final String A02;
    public final Throwable A03;
    public final boolean A04;

    public C0Of(String str, String str2, Throwable th, int i, boolean z) {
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
                C0Of c0Of = (C0Of) obj;
                if (this.A04 != c0Of.A04 || this.A00 != c0Of.A00 || (((str = this.A01) != (str2 = c0Of.A01) && (str == null || !str.equals(str2))) || (((th = this.A03) != (th2 = c0Of.A03) && (th == null || !th.equals(th2))) || ((str3 = this.A02) != (str4 = c0Of.A02) && (str3 == null || !str3.equals(str4)))))) {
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
        StringBuilder sbA0f = AnonymousClass000.A0f("SoftError{mCategory='");
        sbA0f.append(this.A01);
        sbA0f.append('\'');
        sbA0f.append(", mMessage='");
        sbA0f.append(this.A02);
        sbA0f.append('\'');
        sbA0f.append(", mCause=");
        sbA0f.append(this.A03);
        sbA0f.append(", mFailHarder=");
        sbA0f.append(this.A04);
        sbA0f.append(", mSamplingFrequency=");
        sbA0f.append(this.A00);
        sbA0f.append(", mOnlyIfEmployeeOrBetaBuild=");
        sbA0f.append(false);
        return AnonymousClass000.A0X(sbA0f);
    }
}
