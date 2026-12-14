package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2a3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2a3 {
    public final int A00;
    public final String A01;

    public C2a3(String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }

    public final String toString() {
        return C03K.A0D("topic:", this.A01, " messageId:", this.A00);
    }
}
