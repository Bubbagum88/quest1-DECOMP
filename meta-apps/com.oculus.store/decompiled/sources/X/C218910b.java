package X;

import java.util.Arrays;

/* renamed from: X.10b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C218910b {
    public final C10Z<Throwable> A00;
    public final String A01;
    public final String A02;
    public final int A03;

    public C218910b(final C219110e c219110e) {
        this.A01 = c219110e.A01;
        this.A02 = c219110e.A02;
        this.A03 = c219110e.A00;
        final C10Z c10z = new C10Z() { // from class: X.10f
            @Override // X.C10Z
            public final Object get() {
                Throwable th = c219110e.A03;
                if (th != null) {
                    return th;
                }
                return null;
            }
        };
        this.A00 = new C10Z<T>(c10z) { // from class: X.10d
            public T A00;
            public boolean A01 = false;
            public final C10Z<T> A02;

            {
                this.A02 = c10z;
            }

            @Override // X.C10Z
            public final T get() {
                if (!this.A01) {
                    this.A00 = this.A02.get();
                    this.A01 = true;
                }
                return this.A00;
            }
        };
    }

    public final boolean equals(Object obj) {
        String str;
        String str2;
        Throwable th;
        Throwable th2;
        String str3;
        String str4;
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C218910b c218910b = (C218910b) obj;
                if (this.A03 != c218910b.A03 || (((str = this.A01) != (str2 = c218910b.A01) && (str == null || !str.equals(str2))) || (((th = this.A00.get()) != (th2 = c218910b.A00.get()) && (th == null || !th.equals(th2))) || ((str3 = this.A02) != (str4 = c218910b.A02) && (str3 == null || !str3.equals(str4)))))) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A01, this.A02, AnonymousClass001.A0T(), Integer.valueOf(this.A03)});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("SoftError{mCategory='");
        sbA0o.append(this.A01);
        sbA0o.append("', mMessage='");
        sbA0o.append(this.A02);
        sbA0o.append("', mCause=");
        sbA0o.append(this.A00.get());
        sbA0o.append(", mFailHarder=");
        sbA0o.append(false);
        sbA0o.append(", mSamplingFrequency=");
        sbA0o.append(this.A03);
        sbA0o.append(", mOnlyIfEmployeeOrBetaBuild=");
        sbA0o.append(false);
        return AnonymousClass002.A0q(sbA0o);
    }
}
