package X;

import android.net.Uri;

/* renamed from: X.0C0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C0 extends C0C1 {
    public final int A00;
    public final int A01;
    public final String A02;

    public C0C0(Uri uri, String str, int i, int i2) {
        super(uri);
        this.A00 = i;
        this.A01 = i2;
        this.A02 = str;
    }

    @Override // X.C0C1
    public final String toString() {
        String str = this.A02;
        return str != null ? AbstractC10410d4.A0O(str, ", ", super.toString()) : super.toString();
    }
}
