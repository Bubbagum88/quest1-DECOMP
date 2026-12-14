package X;

import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.13p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C146213p {
    public static final C146213p A03 = new C146213p(Integer.MAX_VALUE, true, true);
    public int A00;
    public boolean A01;
    public boolean A02;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C146213p)) {
            return false;
        }
        C146213p c146213p = (C146213p) obj;
        return this.A00 == c146213p.A00 && this.A02 == c146213p.A02 && this.A01 == c146213p.A01;
    }

    public final int hashCode() {
        return (this.A00 ^ (this.A02 ? 4194304 : 0)) ^ (this.A01 ? ApkUpdateInfoContract.UPDATE_TYPE_STORE : 0);
    }

    public C146213p(int i, boolean z, boolean z2) {
        this.A00 = i;
        this.A02 = z;
        this.A01 = z2;
    }
}
