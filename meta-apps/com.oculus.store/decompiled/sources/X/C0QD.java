package X;

import android.text.TextUtils;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0QD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QD implements C0SC {
    public final String A00;
    public final String A01;
    public final List<C04B> A02;

    public C0QD(String str, String str2, List<C04B> list) {
        this.A00 = str;
        this.A01 = str2;
        this.A02 = Collections.unmodifiableList(AnonymousClass000.A0v(list));
    }

    @Override // X.C0SC
    public final /* synthetic */ byte[] AAb() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ C0SU AAc() {
        return null;
    }

    @Override // X.C0SC
    public final /* synthetic */ void AIg(C2UB c2ub) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0QD c0qd = (C0QD) obj;
                if (!TextUtils.equals(this.A00, c0qd.A00) || !TextUtils.equals(this.A01, c0qd.A01) || !this.A02.equals(c0qd.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0G = AnonymousClass002.A0G(this.A00) * 31;
        String str = this.A01;
        return ((iA0G + (str != null ? str.hashCode() : 0)) * 31) + this.A02.hashCode();
    }

    public final String toString() {
        String str = this.A00;
        return AbstractC10410d4.A0G("HlsTrackMetadataEntry", str != null ? AbstractC10410d4.A0Y(" [", str, ", ", this.A01, "]") : "");
    }
}
