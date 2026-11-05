package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07240oB {
    public final int A00;
    public final String A01;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("topic:");
        sbA0f.append(this.A01);
        sbA0f.append(" messageId:");
        sbA0f.append(this.A00);
        return sbA0f.toString();
    }

    public C07240oB(String str, int i) {
        this.A01 = str;
        this.A00 = i;
    }
}
